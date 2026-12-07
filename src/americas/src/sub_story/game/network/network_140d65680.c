#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/network/network_140d65780.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

float sub_140d65680(struct s_140d65680_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    void *v3;
    struct s_140d65680_32 *v4;
    uint32_t local_2c;

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (void *)sub_144f3a1d0(v2);
        v4 = (struct s_140d65680_32 *)sub_144d9f7c0(v2);
        if (v3 == NULL || v4 == NULL) {
            v1 = 0xbf800000;
        } else {
            sub_140d65780(&local_2c, a1, v3, v4->f0x1eb0_64, 1, 0, 0);
            v5 = local_2c;
            local_2c = v5 != 0 ? v5 : 0x315d8bf4;
            v1 = sub_140d65730(a1->f0x5c_32, a1->f0x9c_32, &local_2c);
        }
    }
    return as_f32((uint32_t)v1);
}

float sub_140d65730(uint128_t a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    struct s_140d65730_32 *v2;
    uint32_t v3;

    v1 = sub_140a8a680(a1, a2);
    v2 = (struct s_140d65730_32 *)sub_140e67cb0(*(uint32_u *)a3);
    if (v2 == NULL) {
        v3 = 0xbf800000;
    } else {
        v3 = as_u32(f32_fma(as_f32((uint32_t)v1), v2->f0x8_f32, f32_max_x86(as_f32((uint32_t)v1) * v2->f0x4_f32, 0.0f)));
    }
    return as_f32(v3);
}
