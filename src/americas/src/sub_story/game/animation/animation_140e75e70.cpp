#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_140e76030.h"
#include "americas/src/sub_story/game/renderer/renderer_142975550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void class_14651fb48::dtor()
{
    uint16_t v1;
    struct s_140e75e70_32 *v2, *v5;
    uint32_t v3, v8, v10, v15;
    uint64_t v4, v6, v12, v13, v16, v17;
    void *v7;
    struct s_1409cca50_0 *v9;
    struct s_14501e9e0_0 *v11;
    struct s_144d9c190_0 *v14;

    this->vt = ((struct class_14651fb48_vtbl *)((void *)&g_14651fb48));
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 != 0) {
        v2 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
        v3 = this->f0x8_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_140e75e70_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
            v9 = (struct s_1409cca50_0 *)v5->f0x8_64;
            if (v9 != NULL && (this->f0xc_8 & 0x20) != 0) {
                sub_142975550(v9);
            }
        }
    }
    this->f0xc_8 = this->f0xc_8 & 0xdf;
    sub_140e76030(this);
    v10 = this->f0xac_32;
    if (v10 != 0) {
        v11 = ((struct s_140324ed0_0 *)(((char *)((void *)this)) + 176));
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            sub_14501e9e0(v11);
            v11 = ((struct s_140324ed0_0 *)(((char *)((void *)v11)) + 16));
            v13 = v12 - 16;
            if (v12 == 16) break;
            v12 = v13;
        }
    }
    this->f0xa8_64 = 8;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 120)));
    v14 = (struct s_144d9c190_0 *)this->f0x90_64;
    v15 = this->f0x8c_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 4;
        do {
            sub_144d9c180(v14);
            v14 = ((struct s_140003c80_0 *)(((char *)((void *)v14)) + 16));
            v16 = v16 - 16;
        } while (v16 != 0);
        v14 = (struct s_144d9c190_0 *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v17 = this->f0x80_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 104)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 88)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 72)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 40)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24)));
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 16))); return;
}
