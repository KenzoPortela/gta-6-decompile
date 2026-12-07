#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436b0680.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int32_t class_1464b8990__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1436b0680_33 *v2;
    int32_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436b0680_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 77;
    } else {
        if ((v2->f0x3c2_8 & 1) != 0) {
            v4 = v2->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v5 << 2) + 850) << 16 == 0x100000) break;
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) goto L_b9;
                }
                if (sub_144f3ea40(v2->f0x650_64, 16) != 0) {
                    return 1;
                }
            }
        }
    L_b9:
        if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
            v3 = 65;
        } else {
            v3 = 1;
        }
    }
    return v3;
}
