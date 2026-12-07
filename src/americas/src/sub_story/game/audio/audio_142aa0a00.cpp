#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa09c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f630::vf4(struct s_140188290_32 *a2, struct s_142aa0a00_2 *a3)
{
    void *v1;
    struct s_140a60be0_0 *v2;
    uint8_t v3, v7;
    struct s_140e810f0_0 *v4;
    struct s_142aa0a00_32 *v5;
    uint32_t v6, v9;
    struct s_142aa0a00_33 *v8;
    struct s_140e12630_0 *v10;
    uint64_t v11, v12;
    uint8_t local_208[228];
    uint8_t local_e8[184];

    v1 = (void *)a3->f0x18_64;
    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, v1) == 0) {
        return 0;
    }
    v2 = (struct s_140a60be0_0 *)sub_1416cf710(a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, v2, v1, v2 != v1, 0);
    if ((int32_t)this->f0x20_32 < 0) {
        if ((uint64_t)v2 == a3->f0x18_64) {
            return 0;
        }
        this->f0x10_32 = 14;
        this->f0x1c_32 = 0x44bb8000;
        v3 = 1;
    } else {
        this->f0x10_32 = 14;
        this->f0x1c_32 = 0x44bb8000;
        v3 = (uint64_t)v2 != a3->f0x18_64;
    }
    this->f0x28_8 = v3;
    this->f0x29_8 = v3 ^ 1;
    this->f0x2a_8 = 0;
    v4 = (struct s_140e810f0_0 *)sub_140a60af0(v2, 0);
    if (v4 == NULL) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_208)));
    v5 = (struct s_142aa0a00_32 *)a3->f0x10_64;
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[56] = v6;
    sub_140223f80(v4, ((char *)((void *)a3)) + 32, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_208)));
    v10 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v10 != NULL) {
        if ((uint32_t)sub_1403da470(v10) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] != 0) {
                v11 = *(uint64_u *)&local_208[216];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v12 = *(uint64_u *)&local_208[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return 0;
}
