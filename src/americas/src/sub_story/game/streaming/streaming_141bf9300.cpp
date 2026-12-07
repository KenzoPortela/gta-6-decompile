#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9300.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1458e1e60.h"

uint64_t class_1461a5950::vf1(void *a2, int32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_2078[50];
    uint16_t local_2046;
    uint32_t local_2044;
    uint32_t local_2040;
    uint8_t local_203a[2];
    uint8_t local_2038[8200];

    __chkstk();
    if (((a4 == NULL) | a5 | (*(uint16_u *)a2 != 126)) == 0) {
        local_2040 = 0xffffffff;
        local_2044 = 0xffffffff;
        v1 = a3 < 4095 ? a3 : 4095;
        wcsncpy(local_2038, a2, v1);
        *(uint16_u *)(local_2078 + (v1 << 1) + 64) = 0;
        if ((uint32_t)sub_1458e1e60(local_2038, __noarg, local_203a, &local_2040, &local_2046, &local_2044)   != 3 || local_2046 != 126) {
            v2 = 0;
        } else {
            v3 = local_2040;
            if ((int32_t)v3 < 0 || v3 >= this->f0x1c_32) {
                v2 = 0;
            } else {
                v2 = *(uint64_u *)(this->f0x20_64 + ((int64_t)(int32_t)v3 << 3));
                *(uint64_u *)a4 = (int32_t)local_2044;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}
