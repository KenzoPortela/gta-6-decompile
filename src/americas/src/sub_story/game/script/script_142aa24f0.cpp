#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa24f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1f50.h"
#include "americas/src/sub_story/game/script/script_142aa2140.h"
#include "americas/src/sub_story/game/script/script_142aa23a0.h"
#include "americas/src/sub_story/game/script/script_142aa24b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f270::vf4(struct s_140188290_32 *a2, struct s_142aa2140_2 *a3)
{
    struct s_142aa24f0_32 *v1;
    uint64_t v2, v4, v5, v17, v18;
    struct s_142aa24f0_33 *v3;
    void *v6;
    struct s_140e810f0_0 *v7;
    uint8_t v8, v9, v10, v13;
    struct s_142aa24f0_34 *v11;
    uint32_t v12, v15;
    struct s_142aa24f0_35 *v14;
    struct s_140e12630_0 *v16;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = (struct s_142aa24f0_32 *)a3->f0x10_64;
    v2 = sub_144eb3780(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142aa24f0_33 *)sub_144eb37f0(((void *)(v2 + 64)));
    }
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    if (0.5f > (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f) {
        v3 = (struct s_142aa24f0_33 *)sub_142aa1f50(((void *)(a2->f0x38_64)), a2->f0x40_16, v1);
    }
    v6 = (void *)sub_1416cf710(a2);
    if (((v3 == NULL) | (v6 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142aa23a0(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x10_64)), v6) == 0) {
        return 0;
    }
    v7 = (struct s_140e810f0_0 *)sub_140a60af0(v3, 0);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6 == v3;
    sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, v6, v3, v8, 0);
    v9 = (int32_t)this->f0x20_32 < 0;
    if ((v8 & v9) != 0) {
        return 0;
    }
    this->f0x10_32 = 2;
    this->f0x1c_32 = 0x44bb8000;
    v10 = (v6 != v3) & v9;
    this->f0x28_8 = v10;
    this->f0x29_8 = v10 ^ 1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_208)));
    v11 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&local_e8[16] = 0x3780e306;
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[56] = v12;
    sub_1403da4b0(v7, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_208)));
    v16 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v16 != NULL) {
        if ((uint32_t)sub_1403da470(v16) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] != 0) {
                v17 = *(uint64_u *)&local_208[216];
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v18 = *(uint64_u *)&local_208[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return 0;
}
