#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ddd0c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da90.h"

int32_t class_1465ae260::vf11()
{
    uint32_t v1;
    struct s_140ddd0c0_32 *v2;
    uint128_t v3, v4, v7, v8;
    uint64_t v5, v6;

    v1 = this->f0x258_32;
    this->f0x304_32 = v1;
    if ((v1 & 0xfffffffd) != 0) {
        this->f0x258_32 = 3;
    }
    sub_140ddd230(this);
    if (*(uint8_t *)&g_1499fd464 != 1) {
        return 0;
    }
    sub_144169140(this);
    v2 = (struct s_140ddd0c0_32 *)this->f0x230_64;
    if (v2 == NULL) {
        if ((uint8_t)sub_1441678f0(this) == 0) {
            *(uint64_u *)(((char *)((void *)this)) + 688) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)this)) + 696) = 0x4880000046a8c000;
            *(uint64_u *)(((char *)((void *)this)) + 704) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
        } else {
            v3 = *(uint128_t *)(((char *)(sub_145073c10())) + 80);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)this)) + 688) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            *(uint128_t *)(((char *)((void *)this)) + 704) = *(uint128_t *)(((char *)(sub_145073c10())) + 48);
        }
    } else {
        v5 = (uint64_t)v2 + 208;
        v6 = (uint64_t)v2 + 32;
        v7 = *(uint128_t *)(((v2->f0x29c_8 & 2) == 0 ? v6 : v5) + 48);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 688) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        *(uint128_t *)(((char *)((void *)this)) + 704) = *(uint128_t *)(((v2->f0x29c_8 & 2) == 0 ? v6 : v5) + 16);
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)), ((struct class_1465ad8c0 *)((v2->f0x29c_8 & 2) == 0 ? v6 : v5)));
        this->f0x258_32 = 1;
        sub_144169530(this);
    }
    sub_144169590(this);
    this->f0x319_8 = this->f0x319_8 & 0x7f;
    this->f0x31a_8 = this->f0x31a_8 & 0xfe;
    sub_144169700(this);
    return 0;
}

void sub_140ddd230(struct class_1465ae260 *a1)
{
    struct s_140ddd230_32 *v1;
    uint8_t v2, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    struct s_140ddd230_33 *v3;
    struct s_140ddd230_34 *v5;
    struct s_140ddd230_35 *v8;

    v1 = (struct s_140ddd230_32 *)sub_144e74840();
    v2 = ~v1->f0x25e_8 & (v1->f0x258_32 != 3);
    v3 = (struct s_140ddd230_33 *)sub_144e74850();
    v4 = ~v3->f0x25e_8 & (v3->f0x258_32 != 3);
    v5 = (struct s_140ddd230_34 *)sub_144ee7630();
    v6 = ~v5->f0x25e_8 & (v5->f0x258_32 != 3);
    v7 = v4 | v2 | v6;
    v8 = (struct s_140ddd230_35 *)((void * (*)(FD_ANYARGS))sub_145073c10)(v6);
    v9 = v8->f0xbee_8;
    v10 = a1->f0x31b_8;
    v11 = v10;
    v12 = a1->f0x319_8;
    v13 = v10 & 0x30;
    if ((a1->f0x318_8 & 2) != 0 || (v12 & 0x20) != 0 || (v12 & 1) != 0) {
        v14 = (v12 & 4) == 0;
    } else {
        v14 = 0;
    }
    if ((v7 | ((v9 ^ 1) | v14 | (v13 != 32))) == 0) {
        sub_143ddc280(0, 1);
        v15 = a1->f0x31b_8 | 0x40;
        a1->f0x31b_8 = v15;
        v11 = v15;
    }
    if ((((v11 & 0x40) == 0) | v9) == 0) {
        sub_145b6da90(0);
        a1->f0x31b_8 = a1->f0x31b_8 & 0xbf;
    }
    return;
}
