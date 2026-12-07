#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab5510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_144ab5510(uint64_t a1, void *a2)
{
    struct s_144ab5510_32 *v1;
    uint32_t v2, v7, v14, v15, v25, v28;
    void *v3, *v4, *v10, *v11, *v23;
    uint64_t v5, v6, v12, v13, v16, v20, v21, v22, v26;
    struct s_144ab5510_33 *v8;
    int32_t v9;
    struct s_144ab5510_34 *v17;
    struct s_144ab5510_35 *v18, *v19, *v24;
    float v27;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = (struct s_144ab5510_34 *)sub_1401ec9a0(v8->f0x10_64);
    v18 = *(ptr_u *)a2;
    if (v18 == NULL) {
        v19 = (struct s_144ab5510_35 *)sub_140aeb590(0, v17->f0x4_32, &g_14abc4288);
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
        sub_143de0440(v18);
    }
    if (v17->f0x4_32 == 0) {
        return;
    }
    v23 = (void *)v17->f0x8_64;
    do {
        v24 = *(ptr_u *)a2;
        v25 = v24->f0x8_32;
        if (v25 != v24->f0xc_32) goto continue_b29;
        if (v25 < 32) {
            v26 = 32;
        } else {
            v27 = (float)(int64_t)(uint64_t)v25;
            v28 = f32_to_i64_trunc(v27 + v27);
            v26 = (v25 == v28) + v28;
        }
        v24 = (struct s_144ab5510_35 *)sub_140aeb590(v25, v26, v24->f0x20_64);
        sub_1410752f0(v24, *(uint64_u *)a2);
    continue_b29:
        local_2c = *(uint32_u *)v23;
        sub_140e5eee0(v24, &local_2c);
        sub_1414a2360(a2, v24);
        v23 = v23 + 4;
    } while ((uint64_t)v23 != ((uint64_t)v17->f0x4_32 << 2) + v17->f0x8_64);
    return;
}
