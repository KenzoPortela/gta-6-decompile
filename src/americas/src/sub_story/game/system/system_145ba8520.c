#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba8520.h"
#include "americas/src/sub_story/game/camera/camera_142f1dc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ba8520(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        v4 = *(uint16_u *)(v3 + 26);
        if (v4 != 0) {
            sub_142f1dc50(*(uint64_u *)(v3 + 16), v4);
        }
        v2 = v2 + 32;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
