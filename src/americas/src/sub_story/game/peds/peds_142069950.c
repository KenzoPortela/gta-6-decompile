#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/network/network_142559d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_142069950(struct s_142069950_0 *a1, struct s_142069950_1 *a2, struct s_1401ff510_0 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142069950_32 *v1;
    void *v2, *v3;
    uint128_t v4, v6;
    float v5, v10;
    struct s_142069950_33 *v7;
    uint64_t v8;
    int8_t v9;
    uint32_t v11;
    uint8_t local_78[16];

    v1 = (struct s_142069950_32 *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a7;
    if (0.0f > *(float_u *)v2) {
        v3 = (void *)a8;
        v4 = sub_140a8a680(a2->f0x5c_32, a2->f0x9c_32);
        sub_1450bd650(local_78, a2, a4, 0);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&local_78[12];
        *(float_u *)v2 = v5;
        if (0.0f > *(float_u *)v3) {
            *(float_u *)v3 = v5;
        }
    }
    v6 = sub_1401ff510(a3, 0x5f1f63a3);
    v7 = (struct s_142069950_33 *)sub_144d9f7c0(a2->f0x9c_32);
    v8 = sub_145126dc0(v7->f0x1b8_32, (uint8_t)v7->f0x1bc_32);
    v9 = v1->f0x35c14_8;
    if ((uint8_t)v8 != 0) {
        v1->f0x35c14_8 = v9 & 0x7f;
    } else {
        if (v9 >= 0) {
            if ((uint8_t)((a1->f0x2154_8 & 0x10) == 0) != a6) {
                return;
            }
            v1->f0x35b30_32 = v6;
            v1->f0x35b34_32 = *(uint32_u *)&g_14abbef40;
            v1->f0x35c14_8 = v9 | 0x80;
        }
        v10 = *(float_u *)v2;
        v11 = a1->f0x207c_32;
        *(uint32_u *)v2 = (uint32_t)sub_142559d10(v6, v10);
        if (1e-6f >= as_f32((uint32_t)(insert128(v6, as_u32(as_f32((uint32_t)v6) - v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) || a5 == 0 || v11 != a4) {
            v1->f0x35c14_8 = v1->f0x35c14_8 & 0x7f;
            v1->f0x35b30_64 = 0;
        }
    }
    return;
}
