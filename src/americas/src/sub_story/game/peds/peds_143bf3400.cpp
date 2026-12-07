#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf3400.h"
#include "americas/src/sub_story/game/peds/peds_142bea610.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_14633f220::vf3(void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    uint8_t v6;
    uint128_t local_58;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = this->f0x8_32;
    local_58 = 0;
    v2 = sub_142f6a2b0(&local_3c, local_28, 10.0f, v1, __unset(stack_28), __unset(stack_30));
    v3 = local_3c;
    if (v3 == 0) {
        return v2;
    }
    v2 = sub_142f69460(v3);
    if ((uint32_t)v2 != this->f0xc_32 || (uint32_t)v2 > 12) {
        return v2;
    }
    switch ((uint64_t)(uint32_t)v2) {
    case 0:
        v4 = this->f0x10_32;
        break;
    case 1:
        v4 = this->f0x14_32;
        break;
    case 2:
        v4 = this->f0x1c_32;
        break;
    case 3:
        v4 = this->f0x28_32;
        break;
    case 4:
        v4 = this->f0x18_32;
        break;
    case 5:
        v4 = this->f0x2c_32;
        break;
    case 6:
        v4 = this->f0x34_32;
        break;
    case 7:
        v4 = this->f0x30_32;
        break;
    case 8:
        v4 = this->f0x38_32;
        break;
    case 9:
        v4 = this->f0x20_32;
        break;
    case 10:
        v4 = this->f0x24_32;
        break;
    case 11:
        v4 = this->f0x3c_32;
        break;
    case 12:
        v5 = this->f0x40_32;
        if (((uint8_t)v5 & 7) == 0) {
            v4 = v5;
        } else {
            v6 = (uint8_t)sub_142f6be10(v3, 7) ^ 1;
            sub_143336050(v6);
            v4 = v5;
        }
        break;
    default:
        __unreachable();
    }
    return ((uint64_t)(sub_142f6bd70(v3, v4)));
}
