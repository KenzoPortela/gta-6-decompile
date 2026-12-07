#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bcd90.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"

int8_t sub_1428bcd90(struct s_1428bcd90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = a1->f0x34_32;
    if (v1 > 3) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = sub_1428d4ad0(a1->f0x10_32, a1->f0x18_64);
        if ((uint8_t)v2 != 0) {
            a1->f0x34_32 = 1;
            return 0;
        }
        break;
    case 1:
        local_9 = 0;
        if ((uint8_t)sub_1428d4af0(a1->f0x10_32, &local_9) == 0) {
            return 0;
        }
        sub_1428d4b10(a1->f0x10_32);
        v2 = sub_142894140();
        if ((uint8_t)v2 == 0) {
            v2 = sub_145a635d0(a1->f0x10_32);
            if ((uint32_t)v2 != 1 && local_9 == 1) {
                a1->f0x34_32 = 2;
                return 0;
            }
        }
        break;
    case 2:
        if ((uint8_t)sub_1428d4950(a1->f0x10_32, a1->f0x18_64, a1->f0x20_64, a1->f0x28_32) != 0) {
            a1->f0x34_32 = 3;
            return 0;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1428d4990)(a1->f0x10_32,   &v2);
        break;
    case 3:
        if ((uint8_t)sub_1428d4970(a1->f0x10_32, &local_a, (void *)a1 + 48) == 0) {
            return 0;
        }
        sub_1428d4990(a1->f0x10_32);
        if (local_a != 0) {
            v2 = 0;
        } else {
            sub_1428bb350(a1->f0x2c_8);
            v2 = 2;
        }
        a1->f0x8_32 = v2;
        return 1;
    default:
        __unreachable();
    }
    a1->f0x8_32 = 2;
    return 1;
}
