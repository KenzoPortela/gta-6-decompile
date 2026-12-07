#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444702b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int32_t sub_1444702b0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1444702b0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4, v6, v8, v9;
    uint128_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        do {
            if (*(uint32_u *)(v3 + (v4 << 2)) == a3) {
                return (uint64_t)v2;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v5 = a5;
    if (v5 == 0x41f8f66) {
        sub_142a0a5b0(sub_14546c500(), &local_58, a2);
        v6 = (uint64_t)&local_58;
        v7 = *(uint128_t *)v6;
    } else if (v5 != 0x34d90761) {
        v7 = 0;
    } else {
        sub_140aede00(sub_14546c500(), &local_58, a2);
        v8 = (uint64_t)&local_58;
        v7 = *(uint128_t *)v8;
    }
    local_58 = v7;
    sub_143cdae20(&local_58, 0x4c481189, 0);
    local_38 = v7;
    sub_143cdae20(&local_38, 0xb0d1eca3, 0);
    local_48 = v7;
    v9 = sub_143cdae20(&local_48, 0x4ae1a221, 0);
    return v9;
}
