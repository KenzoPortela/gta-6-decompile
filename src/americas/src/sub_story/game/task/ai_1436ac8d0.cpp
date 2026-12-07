#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/streaming/streaming_143696f50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t class_1464be1d0::vf55(void *a2)
{
    uint32_t v1, v4;
    struct s_14034d770_0 *v2;
    uint8_t v3;

    v1 = this->f0x984_32;
    if (v1 != 0) {
        v2 = (struct s_14034d770_0 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        v3 = (*(uint32_u *)&g_14abbef40 <= v1) & (v2 != NULL);
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
        if (v3 == 1) {
            if ((uint8_t)sub_1436ac9d0(v2) != 0) {
                return 0;
            }
        }
        this->f0x984_32 = 0;
        return v4;
    }
    return 0;
}

int32_t class_1464be1d0::vf56(void *a2)
{
    struct s_1436ac930_33 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1436ac930_33 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 77;
    } else {
        if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) == 0) {
            if ((uint8_t)sub_140da9700(v1, 1) == 0) {
                return 79;
            }
        }
        v3 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_1436ac9d0(v1) == 0) {
            this->f0x980_32 = v3;
            v2 = 1;
        } else if (v3 - this->f0x980_32 < 201) {
            v2 = 79;
        } else {
            this->f0x984_32 = v3 + 1000;
            v2 = 79;
        }
    }
    return v2;
}

int8_t sub_1436ac9d0(struct s_14034d770_0 *a1)
{
    if ((uint8_t)sub_144eada80(a1, 1) == 0) {
        return sub_14034d770(a1, 1);
    }
    return 1;
}
