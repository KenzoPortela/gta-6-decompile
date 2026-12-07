#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_1412feba0.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_1440c80a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_1463f96a0__vf10(uint64_t a1, struct s_14333bcf0_1 *a2, struct s_1412feba0_1 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14333bcf0_32 *v3;
    struct s_14333bcf0_33 *v5;
    uint64_t v6;

    v1 = a3 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14333bcf0_32 *)sub_1450da490(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14333bcf0_33 *)sub_1412feba0(v3->f0x8_64, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return (uint64_t)v5;
        }
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_14333bcf0_33 *)sub_1450da490(v4);
    if (v5 != NULL) {
        v6 = sub_1412fece0(v5->f0x8_64);
        if ((uint8_t)v6 != 0) {
            return sub_1440c80a0(v5, a3);
        }
        v5 = (struct s_14333bcf0_33 *)v6;
    }
    return (uint64_t)v5;
}
