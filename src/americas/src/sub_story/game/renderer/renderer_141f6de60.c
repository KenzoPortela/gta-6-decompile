#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6de60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f6de60(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141f6de60_32 *v4;

    v1 = (uint64_t)a2 << 4;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL || (v4->f0x6c_8 & 4) != 0) goto continue_b2;
        if (*(uint8_t *)(v3 + 12) != 1) {
            __trap("bp");
        }
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)v3 = 0;
    continue_b2:
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
