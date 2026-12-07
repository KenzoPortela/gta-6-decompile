#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab5890.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1402bc1c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"

int8_t class_1461dda40::vf1(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21;
    uint32_t v19, v20;
    struct s_141ab5890_32 *v22, *v23;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    this->f0x30_32 = a2;
    v1 = sub_141ab5c90(0x1ca189b9, 1);
    local_58 = v1;
    v2 = sub_141ab5c90(0x6d85721d, 8);
    local_4c = v2;
    v3 = sub_141ab5c90(0x8b17da03, 6);
    local_44 = v3;
    v4 = sub_141ab5c90(0xba89a689, 8);
    local_5c = v4;
    v5 = sub_141ab5c90(0x4213f5b9, 8);
    local_48 = v5;
    v6 = sub_141ab5c90(0xa1812f08, 8);
    local_64 = v6;
    v7 = sub_141ab5c90(0xf9055f35, 6);
    local_60 = v7;
    v8 = sub_141ab5c90(0x7d165243, 6);
    local_50 = v8;
    v9 = sub_141ab5c90(0xb3f20039, 8);
    v10 = sub_141ab5c90(0x7a5ff53f, 8);
    v11 = sub_141ab5c90(0x34fdded4, 5);
    local_68 = v11;
    v12 = sub_141ab5c90(0x4dce96ad, 8);
    local_54 = v12;
    v13 = sub_141ab5c90(0x29e70fc3, 2);
    v14 = sub_141ab5c90(0xbf3de67b, 2);
    v15 = sub_141ab5c90(0x334f4059, 5);
    v16 = sub_141ab5c90(0xc550b9c3, 4);
    v17 = sub_141ab5c90(0x976d6900, 12);
    local_6c = v17;
    v18 = sub_141ab5c90(0x40042175, 4);
    sub_141ab5c70(this, 0, (uint8_t)v1, 255);
    sub_141ab5c70(this, 3, (uint8_t)v4, 255);
    sub_141ab5c70(this, 8, (uint8_t)v6, 255);
    sub_141ab5c70(this, 10, (uint8_t)v7, 255);
    sub_141ab5c70(this, 13, (uint8_t)v9, 255);
    sub_141ab5c70(this, 9, (uint8_t)v10, 255);
    sub_141ab5c70(this, 12, (uint8_t)v11, 255);
    sub_141ab5c70(this, 7, (uint8_t)v13, 255);
    sub_141ab5c70(this, 16, (uint8_t)v14, 255);
    sub_141ab5c70(this, 15, (uint8_t)v15, 255);
    sub_141ab5c70(this, 17, (uint8_t)v16, 255);
    sub_141ab5c70(this, 18, (uint8_t)v17, 255);
    sub_141ab5c70(this, 1, (uint8_t)v2, (uint8_t)v2);
    sub_141ab5c70(this, 19, (uint8_t)v18, (uint8_t)v18);
    sub_141ab5c70(this, 11, (uint8_t)v8, (uint8_t)v8);
    sub_141ab5c70(this, 6, (uint8_t)v5, (uint8_t)v5);
    sub_141ab5c70(this, 2, (uint8_t)v3, (uint8_t)v3);
    sub_141ab5c70(this, 14, (uint8_t)v12, (uint8_t)v12);
    sub_141ab5c70(this, 15, (uint8_t)v15, (uint8_t)v15);
    if (this->f0x40_32 <= 19) {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), 20);
    }
    v19 = 20;
    do {
        v20 = this->f0x44_32;
        if (v20 == this->f0x40_32) {
            sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), (v20 > 1 ? v20 >> 1 : 1) + v20);
            v21 = this->f0x44_32;
        } else {
            v21 = v20;
        }
        v22 = (struct s_141ab5890_32 *)this->f0x48_64;
        this->f0x44_32 = v21 + 1;
        *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v21 << 2)) = 0x3f4ccccd;
        v19 = v19 - 1;
    } while (v19 != 0);
    v23 = (struct s_141ab5890_32 *)this->f0x48_64;
    v23->f0xc_32 = 0x3f800000;
    v23->f0x0_64 = 0x3e8000003f800000;
    v23->f0x20_32 = 0x3f800000;
    v23->f0x2c_32 = 0x3e800000;
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 80)), 0x1ef97b3);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 136)), 0xfd1bc0a5);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 192)), 0xee8dfc71);
    return sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 248)), 0xeaa5d238);
}

void *sub_141ab5c70(struct s_141ab5c70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 1;
    *(uint8_t *)(a1->f0x20_64 + v1) = a3;
    v2 = (void *)a1->f0x20_64;
    *(uint8_t *)(((char *)(v2)) + v1 + 1) = a4;
    return v2;
}

int32_t sub_141ab5c90(uint32_t a1, uint32_t a2)
{
    struct s_141ab5c90_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ab5c90_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), a1, 0);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v2 = v1->f0x8_32;
    }
    return v2;
}
