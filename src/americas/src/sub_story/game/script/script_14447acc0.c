#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14447acc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_14447acc0(struct s_14447acc0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14447acc0_32 *v1;
    void *v2, *v20, *v27;
    uint8_t v3;
    struct s_14447acc0_33 *v4, *v21;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v23, v29;
    uint32_t v8, v12, v14, v16, v17, v18, v19, v22, v25, v26, v28;
    struct s_14447acc0_34 *v15;
    float v24;
    uint8_t local_50[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14447acc0_32 *)sub_1407ba8d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1 + 2304;
    sub_1453085a0(v2);
    v3 = v1->f0xb38_8;
    if (v3 != 0) {
        return (rsi & 0xffffffffffffff00) | (v3 ^ 1);
    }
    if (*(uint64_u *)a2 == 0) {
        v4 = (struct s_14447acc0_33 *)sub_140aeb590(0, v1->f0xb54_32, &g_14abc47d8);
        *(ptr_u *)a2 = v4;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)v4) & (v5 <= (uint64_t)v4)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a2 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a2 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
    }
    v8 = v1->f0xb54_32;
    if (v8 == 0) {
        v9 = __clobbered_r9;
    } else {
        v10 = 8;
        v11 = 0;
        v12 = v8;
        v9 = __clobbered_r9;
        do {
            v13 = v1->f0xb58_64 + v10;
            if (*(uint32_u *)v13 != 0) goto continue_b19;
            v14 = *(uint32_u *)(v13 - 8);
            if (v14 == 0x1ffff) goto continue_b19;
            v15 = *(ptr_u *)&g_14ab7f648;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((v14 ^ v17) > 0x1ffff) {
                v9 = v17;
                goto continue_b19;
            }
            v18 = v15->f0x30_32;
            v19 = v17 & v18;
            if (v19 != v18) {
                v9 = v19;
                goto continue_b19;
            }
            v20 = (void *)v15->f0x0_64;
            if (v20 == NULL) {
                v9 = v19;
                goto continue_b19;
            }
            sub_141b258c0(*(uint64_u *)(v20 + v16 * v15->f0x8_32 + 16), local_50);
            v21 = *(ptr_u *)a2;
            v22 = v21->f0x8_32;
            if (v22 == v21->f0xc_32) {
                if (v22 < 32) {
                    v23 = 32;
                } else {
                    v24 = (float)(int64_t)(uint64_t)v22;
                    v25 = f32_to_i64_trunc(v24 + v24);
                    v23 = (v22 == v25) + v25;
                }
                v21 = (struct s_14447acc0_33 *)sub_140aeb590(v22, v23, v21->f0x20_64);
                sub_1410752f0(v21, *(uint64_u *)a2);
            }
            sub_140e5eee0(v21, local_50);
            sub_1414a2360(a2, v21);
            v12 = v1->f0xb54_32;
            v9 = __clobbered_r9;
        continue_b19:
            v11 = v11 + 1;
            v10 = v10 + 12;
        } while (v11 < v12);
    }
    sub_140af4eb0(v2, __noarg, __noarg, v9);
    v1->f0xb54_32 = 0;
    v26 = *(uint32_u *)&g_14a9451f4;
    if (v1->f0xb50_32 >= v26) {
        return (rsi & 0xffffffffffffff00) | (v3 ^ 1);
    }
    v27 = (void *)sub_144d9c140(4, ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3));
    v28 = v1->f0xb54_32;
    if (v28 != 0) {
        memcpy(v27, v1->f0xb58_64, ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3));
    }
    v29 = v1->f0xb58_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v1->f0xb58_64 = (uint64_t)v27;
    v1->f0xb50_32 = v26;
    return (rsi & 0xffffffffffffff00) | (v3 ^ 1);
}
