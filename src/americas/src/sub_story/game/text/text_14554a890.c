#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14554a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f24030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14554a890(struct s_14554a890_0 *a1, struct s_14554a890_1 *a2)
{
    struct s_14554a890_33 *v1;
    uint8_t v2, v13;
    uint64_t v3, v5, v9, v11, v12;
    struct s_14554a890_37 *v4;
    struct s_14554a890_34 *v6;
    uint16_t v7;
    void *v8, *v10;
    struct s_14554a890_36 *v14;

    v1 = (struct s_14554a890_33 *)sub_144f24030(a2->f0x9c_32);
    v2 = v1->f0x40_8;
    if ((int8_t)v2 < 0) {
        return 0;
    }
    if ((void *)a2 != a1 && v2 <= 31) {
        if ((a2->f0xe9_8 & 0x10) != 0) {
            if (v1->f0x38_16 != 0) {
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(v1->f0x30_64 + (v3 << 3));
                    v5 = VCALL(v4, 17)(v4);
                    sub_140a295b0(v5, (v4->f0xe8_32 >> 7) & 1);
                    sub_144f23fa0(1);
                    v3 = v3 + 1;
                } while (v3 < v1->f0x38_16);
                v1->f0x38_16 = 0;
            }
        }
        v6 = (struct s_14554a890_34 *)sub_144f24030(a1->f0x9c_32);
        v7 = v6->f0x38_16;
        v8 = (void *)v6->f0x30_64;
        if (v7 == v6->f0x3a_16) {
            v9 = (uint64_t)v7 << 3;
            v10 = (void *)sub_144d9c140(8, v9 + 8);
            memcpy(v10, v8, v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v6->f0x3a_16 = v7 + 1;
            v6->f0x30_64 = (uint64_t)v10;
            v11 = v6->f0x38_16;
            v8 = v10;
        } else {
            v11 = v7;
        }
        v6->f0x38_16 = v11 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v11 << 3)) = a2;
        ((void (*)(FD_ANYARGS))sub_144f23d20)(  &v12);
        v13 = v1->f0x40_8;
        v1->f0x40_8 = (v13 & 0x80) | ((uint8_t)(((v12 & 0xffffffffffffff00) | v13) + 1) & 0x7f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v14->f0x1098_64 = 0;
        return 1;
    }
    v1->f0x40_8 = v2 | 0x80;
    return 0;
}
