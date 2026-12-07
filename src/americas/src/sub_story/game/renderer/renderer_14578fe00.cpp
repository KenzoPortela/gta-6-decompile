#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/task/ai_143476220.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14578fe00(struct class_14640dfd0 *a1)
{
    uint64_t v1;
    struct s_1403e6060_0 *v2;
    struct s_14578fe00_32 *v3;
    struct s_14578fe00_33 *v4;
    struct s_14578fe00_34 *v5;
    struct s_14578fe00_35 *v6;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)((struct class_14640dfd0 *)(a1))->vf148() != 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x68_32 == 0) {
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1403e6060_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_14578fe00_32 *)a1->f0x10_64;
    if (a1->f0x260_32 == 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 944);
        if ((uint8_t)sub_1414ca610(((struct class_14640da50 *)(a1)), -1.0f, 0, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x2be_8, 1, ((uint64_t)(&local_28))) != 0) {
            v1 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v2 = (struct s_1403e6060_0 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1403e6060(v2) != 0) {
        if ((*(uint8_t *)(((char *)(sub_1416082c0(a1))) + 1216) & 0x20) != 0) {
            v1 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v1 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_14578fe00_33 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        ((struct class_14640da50 *)(a1))->sub_1414c6610(v3);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_14578fe00_34 *)v4->f0x13b0_64;
    if (v5 != NULL) {
        v6 = (struct s_14578fe00_35 *)sub_1416082c0(a1);
        if (v6 != NULL && (v6->f0x4c0_8 & 1) != 0) {
            v5->f0x2031_8 = v5->f0x2031_8 | 0x40;
        }
    }
    ((struct class_14640da50 *)(a1))->sub_1414c6610(v3);
    sub_144ecf9b0(); return;
}
