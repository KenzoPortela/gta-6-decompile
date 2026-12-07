#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414406c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414406c0(uint64_t a1, struct s_1414406d0_0 *a2)
{
    sub_1414406d0(a2); return;
}

void sub_1414406d0(struct s_1414406d0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
