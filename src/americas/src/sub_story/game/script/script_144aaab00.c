#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaab00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432db360.h"
#include "americas/src/sub_story/game/scene/scene_1432ebc70.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

int8_t sub_144aaab00(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_144aaab00_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v27, v30, v31;
    void *v3, *v4, *v10, *v11, *v26;
    uint64_t v5, v6, v12, v13, v21, v22, v23, v24, v28;
    struct s_144aaab00_33 *v8;
    int32_t v9;
    struct s_144aaab00_34 *v17;
    struct s_144aaab00_35 *v18;
    struct s_144aaab00_36 *v19, *v20, *v25;
    float v29;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14a922f48;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = (struct s_144aaab00_34 *)v8->f0x10_64;
    v18 = (struct s_144aaab00_35 *)sub_1432ebc70(v17->f0x14_32, v17->f0x18_64, a2);
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(ptr_u *)a3;
    if (v19 == NULL) {
        v20 = (struct s_144aaab00_36 *)sub_140aeb590(0, v18->f0x4_32, &g_14abc4288);
        *(ptr_u *)a3 = v20;
        v21 = *(uint64_u *)&g_14abce178;
        if (((v21 + 0x1fffff >= (uint64_t)v20) & (v21 <= (uint64_t)v20)) == 1) {
            v22 = *(uint64_u *)&g_14abce1e8;
            v23 = (uint64_t)a3 - v22;
            if (((v23 > 0xffffff) | ((uint64_t)a3 < v22)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v19);
    }
    if (v18->f0x4_32 == 0) {
        return 0;
    }
    v24 = 0;
    do {
        v25 = *(ptr_u *)a3;
        v26 = (void *)v18->f0x8_64;
        v27 = v25->f0x8_32;
        if (v27 != v25->f0xc_32) goto continue_b30;
        if (v27 < 32) {
            v28 = 32;
        } else {
            v29 = (float)(int64_t)(uint64_t)v27;
            v30 = f32_to_i64_trunc(v29 + v29);
            v28 = (v27 == v30) + v30;
        }
        v25 = (struct s_144aaab00_36 *)sub_140aeb590(v27, v28, v25->f0x20_64);
        sub_1410752f0(v25, *(uint64_u *)a3);
    continue_b30:
        local_34 = *(uint32_u *)(v26 + (v24 << 2));
        sub_140e5eee0(v25, &local_34);
        sub_1414a2360(a3, v25);
        v31 = v18->f0x4_32;
        v24 = v24 + 1;
    } while (v24 < v31);
    return v31 != 0;
}
