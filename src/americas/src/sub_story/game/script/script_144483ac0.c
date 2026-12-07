#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483ac0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_144483ac0(void *a1, void *a2)
{
    void *v1;
    struct s_144483ac0_32 *v2;
    uint32_t v3, v6;
    struct s_1451a42f0_0 *v4;
    float v5;
    uint64_t v7;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x8_32;
    if (v3 == v2->f0xc_32) {
        v4 = (struct s_1451a42f0_0 *)v2->f0x20_64;
        if (v3 > 31) {
            v5 = (float)(int64_t)(uint64_t)v3;
            v6 = f32_to_i64_trunc(v5 + v5);
            v7 = (v3 == v6) + v6;
        } else {
            v7 = 32;
        }
        v2 = (struct s_144483ac0_32 *)sub_140aeb590(v3, v7, v4);
        sub_1410752f0(v2, *(uint64_u *)v1);
    }
    sub_140e5eee0(v2, a2);
    sub_1414a2360(v1, v2);
    return 1;
}
