#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

int32_t sub_144483500(struct s_144483500_0 *a1, void *a2)
{
    struct s_144483500_32 *v1, *v2, *v12;
    uint64_t v3, v4, v5, v10, v14;
    int32_t v6, v9, v17;
    struct s_144483500_33 *v7;
    struct s_144483500_34 *v8;
    uint32_t v11, v13, v16;
    float v15;
    uint128_t local_58;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = (struct s_144483500_32 *)sub_140aeb590(0, 8, &g_14abc47d8);
        *(ptr_u *)a2 = v2;
        v3 = *(uint64_u *)&g_14abce178;
        if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)a2 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            }
        }
        v6 = 128;
    } else {
        v6 = v1->f0x8_32;
    }
    if (a1 == NULL) {
        return 0;
    }
    v7 = (struct s_144483500_33 *)sub_144eb0080(a1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144483500_34 *)v7->f0x58_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x14_32;
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    v11 = 0;
    do {
        sub_141b258c0(*(uint64_u *)(*(uint64_u *)(v8->f0x18_64 + (v10 << 3)) + 16), &local_58);
        if (local_58 == 0) goto continue_b17;
        v12 = *(ptr_u *)a2;
        v13 = v12->f0x8_32;
        if (v13 == v12->f0xc_32) {
            if (v13 < 32) {
                v14 = 32;
            } else {
                v15 = (float)(int64_t)(uint64_t)v13;
                v16 = f32_to_i64_trunc(v15 + v15);
                v14 = (v13 == v16) + v16;
            }
            v12 = (struct s_144483500_32 *)sub_140aeb590(v13, v14, v12->f0x20_64);
            sub_1410752f0(v12, *(uint64_u *)a2);
        }
        sub_140e5eee0(v12, &local_58);
        sub_1414a2360(a2, v12);
        v17 = v11 + 1;
        if (v17 >= v6) {
            v11 = v17;
            break;
        }
        v11 = v17;
    continue_b17:
        v10 = v10 + 1;
    } while ((uint64_t)v9 != v10);
    return v11;
}
