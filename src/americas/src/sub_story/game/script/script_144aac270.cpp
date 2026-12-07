#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aac270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb440.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1455bdc10.h"

int8_t sub_144aac270(uint32_t a1, void *a2)
{
    struct s_144aac270_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v28, v31;
    void *v3, *v4, *v10, *v11, *v27;
    uint64_t v5, v6, v12, v13, v20, v21, v22, v23, v24, v29;
    struct s_144aac270_33 *v8;
    int32_t v9;
    struct s_144aac270_34 *v17, *v19, *v26;
    struct s_144aac270_37 *v25;
    float v30;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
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
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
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
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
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
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_118();
    if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_60))) == 0) {
        return 0;
    }
    v17 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
    if (v17 == NULL) {
        v18 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_60[32]))))) + 4);
        v19 = (struct s_144aac270_34 *)sub_140aeb590(0, v18, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a2 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= (uint64_t)v19) & (v20 <= (uint64_t)v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a2 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a2 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v17);
    }
    v23 = 0;
    for (;;) {
        v24 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_60[32]))))) + 4);
        if (v23 >= v24) break;
        v25 = (struct s_144aac270_37 *)sub_1432eb440(((void *)(*(uint64_u *)&local_60[32])));
        v26 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
        v27 = (void *)v25->f0x8_64;
        v28 = v26->f0x8_32;
        if (v28 != v26->f0xc_32) goto continue_b32;
        if (v28 < 32) {
            v29 = 32;
        } else {
            v30 = (float)(int64_t)(uint64_t)v28;
            v31 = f32_to_i64_trunc(v30 + v30);
            v29 = (v28 == v31) + v31;
        }
        v26 = (struct s_144aac270_34 *)sub_140aeb590(v28, v29, ((struct s_1408f6da0_32 *)(v26->f0x20_64)));
        sub_1410752f0(v26, ((struct s_1406b19e0_16 *)(*(uint64_u *)a2)));
    continue_b32:
        local_64 = *(uint32_u *)(((char *)(v27)) + (v23 << 2));
        sub_140e5eee0(v26, &local_64);
        sub_1414a2360(a2, ((uint64_t)(v26)));
        v23 = v23 + 1;
    }
    return 1;
}
