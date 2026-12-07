#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaca30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_144aaca30(uint32_t a1, void *a2)
{
    struct s_144aaca30_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v25, v28, v29;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v17, v20, v21, v22, v23, v26;
    struct s_144aaca30_33 *v8;
    int32_t v9;
    struct s_144aaca30_34 *v18, *v19, *v24;
    float v27;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14a922f20;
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
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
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
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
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
    v17 = sub_142a60f90(v8->f0x10_64);
    v18 = *(ptr_u *)a2;
    if (v18 == NULL) {
        v19 = (struct s_144aaca30_34 *)sub_140aeb590(0, 44, &g_14abc4288);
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
    local_24 = 0;
    v23 = 0;
    for (;;) {
        if (!(((uint32_t)*(uint8_t *)(v17 + ((uint32_t)v23 >> 3)) >> ((uint32_t)v23 & 7)) & 1)) goto continue_b30;
        v24 = *(ptr_u *)a2;
        v25 = v24->f0x8_32;
        if (v25 == v24->f0xc_32) {
            if (v25 < 32) {
                v26 = 32;
            } else {
                v27 = (float)(int64_t)(uint64_t)v25;
                v28 = f32_to_i64_trunc(v27 + v27);
                v26 = (v25 == v28) + v28;
            }
            v24 = (struct s_144aaca30_34 *)sub_140aeb590(v25, v26, v24->f0x20_64);
            sub_1410752f0(v24, *(uint64_u *)a2);
        }
        sub_140e5eee0(v24, &local_24);
        sub_1414a2360(a2, v24);
        v23 = local_24;
    continue_b30:
        v29 = v23 + 1;
        local_24 = v29;
        if ((int32_t)v23 < 43) {
            v23 = v29;
        } else {
            break;
        }
    }
    return;
}
