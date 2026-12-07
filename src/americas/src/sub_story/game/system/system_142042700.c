#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142042700.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142042700(struct s_142042700_0 *a1)
{
    void *v1, *v7;
    int32_t v2;
    int64_t v3, v8;
    uint64_t v4, v5;
    struct s_142042700_32 *v6;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0x7cb4_32 - 1;
    if (v2 <= -1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = ~(uint64_t)(uint32_t)v2 << 3;
    for (;;) {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(a1->f0x7cb8_64 + v5 - 8);
        if (v6 != NULL) {
            if ((uint8_t)sub_1436d1d30(v6) == 0) {
                if (v6->f0x94_8 == 0) {
                    sub_1436d2190(v6);
                }
            } else {
                sub_1436d2070(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 176);
                v7 = (void *)(a1->f0x7cb8_64 + v5);
                memmove(v7 - 8, v7, v4 + ((uint64_t)a1->f0x7cb4_32 << 3));
                a1->f0x7cb4_32 = a1->f0x7cb4_32 - 1;
            }
        }
        v4 = v4 + 8;
        v8 = v3 - 1;
        if (v3 < 2) break;
        v3 = v8;
    }
    sub_144d9dab0(v1); return;
}
