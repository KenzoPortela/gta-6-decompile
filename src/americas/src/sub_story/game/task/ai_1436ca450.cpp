#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ca450.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/scene/scene_1436927c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_146490500::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v15, v16, v17, v18, v19, v20;
    uint32_t v2, v10, v12, v13, v14;
    void *v6;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f0[32];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = sub_145047900();
    v2 = *(uint32_u *)(v1 + 240);
    sub_1436ca760(((struct s_140a9ef80_0 *)(local_f0)), v2 + 1);
    v3 = *(uint64_u *)&local_f0[24];
    v4 = *(uint64_u *)local_f0;
    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2432)), ((void *)(v3 > 15 ? v4 : (uint64_t)local_f0)));
    if (v3 >= 16) {
        if (v3 + 1 >= 4096) {
            v5 = v4 - 8;
            v4 = *(uint64_u *)v5;
            if (v5 - v4 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v4);
    }
    v6 = (void *)(v1 + 132);
    sub_1436ca760(((struct s_140a9ef80_0 *)(local_f0)), *(uint32_u *)v6);
    v7 = *(uint64_u *)&local_f0[24];
    v8 = *(uint64_u *)local_f0;
    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2448)), ((void *)(v7 > 15 ? v8 : (uint64_t)local_f0)));
    if (v7 >= 16) {
        if (v7 + 1 >= 4096) {
            v9 = v8 - 8;
            v8 = *(uint64_u *)v9;
            if (v9 - v8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v8);
    }
    v10 = *(uint32_u *)v6;
    if (v2 >= v10) {
        return v10;
    }
    v11 = (uint64_t)v2 << 2;
    if (*(uint32_u *)(v1 + v11 + 136) == 0) {
        return v10;
    }
    if (sub_overflow_s8(0, this->f0x98f_8)) {
        return v10;
    }
    if (this->f0x980_64 == 0) {
        return v10;
    }
    if (v10 < 2 || sub_overflow_s8(0, this->f0x99f_8) || this->f0x990_64 == 0) {
        return v10;
    }
    if (v2 > 3) {
        v12 = 0x34e827cc;
        v13 = 0x34e827cc;
        v14 = 0x34e827cc;
        v15 = 0x34e827cc;
    } else {
        v12 = *(uint32_u *)(g_1464ec7f8 + v11);
        v13 = *(uint32_u *)(g_1464ec808 + v11);
        v14 = *(uint32_u *)(g_1464ec7e8 + v11);
        v15 = *(uint32_u *)(g_1464ec7d8 + v11);
    }
    if (v10 == 4) {
        sub_14059ed00(((struct s_140026270_2 *)(local_a0)), v15);
        sub_14059ed00(((struct s_140026270_2 *)(local_b0)), v14);
        sub_14059ed00(((struct s_140026270_2 *)(local_c0)), v12);
        sub_14059ed00(((struct s_140026270_2 *)(local_d0)), v13);
        local_100 = (uint64_t)local_a0;
        local_108 = (uint64_t)local_b0;
        v16 = 0xc633f5a2;
        v17 = 4;
        v18 = (uint64_t)local_d0;
        v19 = (uint64_t)local_c0;
    } else if (v10 == 3) {
        sub_14059ed00(((struct s_140026270_2 *)(local_70)), v14);
        sub_14059ed00(((struct s_140026270_2 *)(local_80)), v12);
        sub_14059ed00(((struct s_140026270_2 *)(local_90)), v13);
        local_108 = (uint64_t)local_70;
        v16 = 0x25bfb294;
        v17 = 3;
        v18 = (uint64_t)local_90;
        v19 = (uint64_t)local_80;
    } else {
        if (v10 != 2) {
            return v10;
        }
        sub_14059ed00(((struct s_140026270_2 *)(local_50)), v12);
        sub_14059ed00(((struct s_140026270_2 *)(local_60)), v13);
        v16 = 0x99a752ff;
        v17 = 2;
        v18 = (uint64_t)local_60;
        v19 = (uint64_t)local_50;
    }
    v20 = ((uint64_t)(sub_14059ee90(v16, v17, v18, v19)));
    a2->f0xb8_64 = v20;
    return v20;
}

int32_t class_146490500__vf74(void)
{
    uint32_t v1;
    struct s_1436ca710_33 *v2;
    void *v3;

    if (*(uint32_u *)(sub_145047900() + 132) < 2) {
        v1 = 867;
    } else {
        v2 = (struct s_1436ca710_33 *)sub_144ea4d00();
        v3 = (void *)v2->f0x28_64;
        if (((v3 != NULL) & (v2->f0x20_64 != 0)) != 1) {
            v1 = 1;
        } else {
            v1 = *(uint8_t *)v3 != 0 ? (uint32_t)868 : 1;
        }
    }
    return v1;
}

void sub_1436ca760(struct s_1436ca760_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_13[3];

    v1 = (void *)sub_140a9efe0(local_13, a2);
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    sub_140a9f020(((struct s_140a9f020_0 *)(a1)), v1, local_13);
    return;
}
