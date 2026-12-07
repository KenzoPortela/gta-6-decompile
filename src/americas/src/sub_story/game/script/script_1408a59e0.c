#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/audio/audio_1433998f0.h"
#include "americas/src/sub_story/game/audio/audio_143399cb0.h"
#include "americas/src/sub_story/game/audio/audio_143399f80.h"
#include "americas/src/sub_story/game/audio/audio_14339a320.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

int32_t sub_1408a59e0(struct s_1408a59e0_0 *a1)
{
    struct s_1408a59e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_1408a59e0_33 *v6;
    struct s_1408a59e0_34 *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v20, v21, v22, v23, v25;
    bool v24;
    uint32_t v26;

    v1 = (struct s_1408a59e0_32 *)a1->f0x8_64;
    v2 = sub_1408a6300(v1->f0x0_32);
    v3 = sub_1408a5bc0(v1->f0x8_32);
    v4 = sub_1408a6310(v1->f0xc_32);
    v5 = sub_1408a5bd0(v1->f0x10_32);
    v6 = (struct s_1408a59e0_33 *)sub_1408a62f0(v1->f0x4_32);
    if (v2 == 0 || v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    v7 = (struct s_1408a59e0_34 *)a1->f0x10_64;
    v8 = a1->f0x18_f32;
    v9 = a1->f0x1c_f32;
    v10 = v6->f0x60_f32;
    v11 = v7->f0x58_f32;
    v12 = v7->f0x0_f32;
    v13 = v7->f0x54_f32;
    if (sub_144db7a10(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return 1;
    }
    v14 = v6->f0x48_f32;
    if (v8 > v14 * v14) {
        return 1;
    }
    v15 = v6->f0x44_f32;
    if (!(v15 * v15 >= v8)) {
        v16 = v12 * f32_fma(v10, -2.0f, 1.0f);
        v17 = v11 - v16;
        v18 = v13 - v16;
        v19 = v12 + v11;
        v20 = v9 > v17;
        v21 = v18 > v9;
        v22 = v9 > v18;
        v23 = (v17 > v9) & v22;
        v24 = !(v9 > v19);
        v25 = v22 & v20 & v24;
        if ((v20 & v21) == 0 && v23 == 0 && !(v9 > v19) && v25 == 0) {
            return 1;
        }
        if (v9 > v17) {
            if (((v21 | a1->f0x30_8) & 1) != 0) {
                sub_1433998f0(a1);
                return 1;
            }
        }
        if (v23 == 0) {
            if (v25 == 0) {
                if (v24) {
                    v26 = 1;
                } else {
                    sub_14339a320(a1);
                    v26 = 1;
                }
            } else {
                sub_143399f80(a1);
                v26 = 1;
            }
        } else {
            sub_143399cb0(a1);
            v26 = 1;
        }
    } else {
        v26 = 0;
    }
    return v26;
}
