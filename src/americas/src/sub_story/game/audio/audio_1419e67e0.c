#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/camera/camera_140746ec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/animation/animation_145f28440.h"

void sub_1419e67e0(struct s_1419e67e0_0 *a1, uint32_t a2)
{
    uint64_t r11;
    struct s_1419e67e0_32 *v1;
    struct s_1419e67e0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v19;
    uint8_t v8, v12, v13, v14, v15, v16;
    struct s_1419e67e0_34 *v17;
    struct s_1419e67e0_35 *v18;
    uint64_t v20;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    *(uint128_u *)&a1->f0x18_32 = 0;
    v1 = (struct s_1419e67e0_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419e67e0_33 *)v1->f0x2680_64;
    if (v2 != NULL) {
        v3 = v2->f0x44_32;
        a1->f0x0_32 = v3;
        v4 = v2->f0x48_32;
        a1->f0x4_32 = v4;
        v5 = v2->f0x4c_32;
        a1->f0x8_32 = v5;
        v6 = v2->f0x50_32;
        a1->f0xc_32 = v6;
        v7 = v2->f0x54_32;
        a1->f0x10_32 = v7;
        v8 = v2->f0x58_8;
        a1->f0x14_8 = v8;
        *(uint32_u *)local_4c = (r11 & 0xffffffffffffff00) | v8;
        a1->f0x18_32 = v2->f0x5c_32;
        v9 = v2->f0x60_32;
        a1->f0x1c_32 = v9;
        v10 = v2->f0x64_32;
        local_4f = v9 == 0;
        a1->f0x20_32 = v10;
        v11 = v2->f0x68_32;
        local_4e = v10 == 0;
        a1->f0x24_32 = v11;
        local_4d = v11 == 0;
        v12 = v3 == 0;
        v13 = v4 == 0;
        v14 = v5 == 0;
        v15 = v6 == 0;
        v16 = v7 == 0;
    } else {
        local_4d = 1;
        *(uint32_u *)local_4c = 0;
        local_4e = 1;
        local_4f = 1;
        v12 = 1;
        v13 = 1;
        v14 = 1;
        v15 = 1;
        v16 = 1;
    }
    sub_140117ee0((void *)v1 + 8144, &local_44);
    v17 = (struct s_1419e67e0_34 *)sub_1404f8bc0(local_44);
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_1419e67e0_35 *)v17->f0x58_64;
    if (v18 != NULL) {
        if (v12 != 0) {
            a1->f0x0_32 = v18->f0x44_32;
        }
        if (v13 != 0) {
            a1->f0x4_32 = v18->f0x48_32;
        }
        if (v14 != 0) {
            a1->f0x8_32 = v18->f0x4c_32;
        }
        if (v15 != 0) {
            a1->f0xc_32 = v18->f0x50_32;
        }
        if (v16 != 0) {
            a1->f0x10_32 = v18->f0x54_32;
        }
        if (*(uint8_t *)local_4c == 0) {
            a1->f0x14_8 = v18->f0x58_8;
            a1->f0x18_32 = v18->f0x5c_32;
        }
        if (local_4f != 0) {
            a1->f0x1c_32 = v18->f0x60_32;
        }
        if (local_4e != 0) {
            a1->f0x20_32 = v18->f0x64_32;
        }
        if (local_4d != 0) {
            a1->f0x24_32 = v18->f0x68_32;
        }
    }
    sub_140746ec0(*(uint32_u *)(v1->f0x1fd0_64 + 156), &local_48);
    v19 = local_48;
    if (v19 != 0) {
        v20 = sub_140424830(v17->f0x50_64, v19);
        if (v20 != 0) {
            sub_145f28440(a1, v20 + 68);
        }
    }
    return;
}
