#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fabfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

uint64_t sub_140fabfb0(struct s_140fabfb0_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5, v6, v14, v16;
    uint64_t v3, v7;
    void *v4, *v10, *v11, *v12, *v13;
    float v8;
    uint8_t v9;
    struct s_140fac130_0 *v15;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_40;

    *(uint128_t *)local_58 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_58,   &v1);
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14ab4344c;
    v4 = (void *)a1 + 68;
    sub_145213ee0(v4, local_58);
    v5 = *(uint32_u *)local_58 - 1;
    if (v5 > 0xfffffffc) {
        return v5;
    }
    *(uint64_u *)local_58 = v3 | 0xffffffff00000000;
    sub_145213ee0(local_58, &local_40);
    v6 = local_40;
    v7 = sub_145213ee0(v4, &local_48);
    if (v6 == local_48) {
        return v7;
    }
    v8 = f32_sqrt(as_f32((uint32_t)v1));
    v9 = a1->f0xa0_32;
    if (*(float_u *)(g_14a9b33ec + ((uint64_t)*(uint8_t *)&g_14a9b33f8 << 2)) > v8) {
        *(uint32_u *)&g_14a9b33fc = v2;
        if ((v9 & 4) == 0) {
            if ((v9 & 2) != 0) {
                v10 = (void *)&g_14a9b3404;
                *(uint32_u *)v10 = v2;
            }
        } else {
            v11 = (void *)&g_14a9b3400;
            *(uint32_u *)v11 = v2;
        }
    }
    if (*(float_u *)(g_14a9b3408 + ((uint64_t)*(uint8_t *)&g_14a9b3414 << 2)) > v8) {
        *(uint32_u *)&g_14a9b3418 = v2;
        if ((v9 & 4) == 0) {
            if ((v9 & 2) != 0) {
                v12 = (void *)&g_14a9b3420;
                *(uint32_u *)v12 = v2;
            }
        } else {
            v13 = (void *)&g_14a9b341c;
            *(uint32_u *)v13 = v2;
        }
    }
    if ((v9 & 1) == 0) {
        sub_140fac130(&g_14a9b3430, a1);
        v14 = a1->f0xa0_32;
        if (((uint8_t)v14 & 4) == 0) {
            if (((uint8_t)v14 & 2) == 0) {
                return v14;
            }
            v15 = (struct s_140fac130_0 *)&g_14a9b3520;
        } else {
            v15 = (struct s_140fac130_0 *)&g_14a9b3610;
        }
        return sub_140fac130(v15, a1);
    }
    v16 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14a9b33e4 = v16;
    return v16;
}
