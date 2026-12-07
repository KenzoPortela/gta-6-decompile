#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d2c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449d2e30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"

uint64_t class_1466a8e70::vf138()
{
    uint64_t v1, v5, v10, v16;
    struct s_1402fe410_0 *v2;
    struct s_1449d2c50_32 *v3;
    uint32_t v4, v7, v8, v12, v15, v17;
    struct s_1449d2c50_33 *v6;
    void *v9;
    struct s_1449d2c50_34 *v11;
    int32_t v13;
    struct s_1449d2c50_35 *v14;
    struct s_141a7d940_0 *v18;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2088)));
    v2 = (struct s_1402fe410_0 *)this->f0x820_64;
    if (v2 != NULL) {
        v1 = sub_1402fe410(v2, 1);
    }
    v3 = (struct s_1449d2c50_32 *)this->f0x10_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = this->f0x1f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((uint64_t)(sub_144dc4490(v3->f0x9c_32)));
                    if (v10 != 0) {
                        sub_144dc4620(((struct s_140005030_32 *)(v10 + 0x3c04)), *(uint32_u *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    v11 = (struct s_1449d2c50_34 *)sub_144e24670(v3->f0x9c_32);
    if (v11 != NULL) {
        v12 = this->f0x8f8_32;
        if (v12 != 0) {
            v11->f0xe88_32 = v12;
        }
        v11->f0x134_32 = 0x3fffffff;
        v13 = v11->f0x14_32;
        if (v13 <= -1) {
            v11->f0x14_32 = (uint32_t)v13 & 0x7fffffff;
            if ((v11->f0x30_64 | v11->f0x20_64) != 0) {
                ((fn_t)v11->f0x38_64)(((char *)((void *)v11)) + 32, 63);
            }
        }
    }
    sub_141a7d3c0(this->f0x8ec_32, v3->f0x9c_32);
    v14 = (struct s_1449d2c50_35 *)sub_144fe39f0(v3->f0x9c_32);
    if (v14 != NULL) {
        v14->f0x60_32 = v14->f0x60_32 & 0xffffe7bf;
    }
    sub_14581a980(this, v3, this->f0x8f0_16, 53);
    v15 = v3->f0x9c_32;
    v16 = ((uint64_t)(sub_144ec2d10(v15)));
    if (v16 == 0) {
        v17 = v15;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v16 + 120)));
        v17 = v3->f0x9c_32;
    }
    v18 = (struct s_141a7d940_0 *)sub_144db7a10(v17);
    if (v18 != NULL) {
        sub_141a7d940(v18, 0.0f);
    }
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_50 = (uint64_t)this;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_1449d2e30;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)))));
    return v1;
}
