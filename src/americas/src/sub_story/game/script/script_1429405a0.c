#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429405a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429405a0(uint64_t a1, struct s_1429405a0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    sub_1429405c0(a2->f0x0_64, v1); return;
}

void sub_1429405c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 10) == 0) goto continue_b4;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b4:
        v3 = v3 + 48;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
