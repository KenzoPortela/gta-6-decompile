#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_1412feba0.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc400.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bc20.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"

int32_t class_1463f96a0::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t rdi;
    uint64_t v1, v3;
    struct s_14333bc50_32 *v2;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_14333bc50_32 *)sub_1450da490(a2->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x8_64;
    if ((uint8_t)sub_1412fece0(v3) == 0) {
        return v1;
    }
    if (this->f0x10_8 == 0) {
        if ((uint8_t)sub_1412feba0(v3, a3, 0) == 0) {
            return 0;
        }
        v3 = v2->f0x8_64;
        v1 = 0;
    }
    if ((uint8_t)sub_145de48d0(v3) != 0) {
        if ((uint8_t)sub_142ffc400(a3->f0x9c_32, a2) == 0) {
            return 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
