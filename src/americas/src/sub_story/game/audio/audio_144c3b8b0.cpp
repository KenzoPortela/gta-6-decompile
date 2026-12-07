#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3b8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1448bcb50.h"
#include "americas/src/sub_story/game/physics/physics_1448bcbb0.h"
#include "americas/src/sub_story/game/audio/audio_144c3b760.h"
#include "americas/src/sub_story/game/audio/audio_144c3bd90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

int32_t class_146716910::vf15()
{
    uint8_t v1, v19, v20;
    struct s_144c3b8b0_33 *v2;
    struct s_144c3b8b0_34 *v3, *v7, *v9;
    struct s_144d9f880_0 *v4;
    void *v5, *v15;
    uint64_t v6, v11, v12, v14, v16;
    struct s_144d9f880_0 *v8;
    struct s_144c3b8b0_36 *v10;
    struct s_144c3b8b0_37 *v13;
    struct s_144c3b8b0_35 *v17;
    v256_t v18;
    uint32_t v21;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[64];
    uint8_t local_d8[146];

    if (*(uint64_u *)(this->f0x8_64 + 56) == 0) {
        return 5;
    }
    v1 = this->f0x98_8 - 1;
    if (v1 <= 2) {
        return (uint64_t)*(uint32_u *)(g_146719d6c + ((uint64_t)v1 << 2));
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_1a0);
    v2 = (struct s_144c3b8b0_33 *)local_1a0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 4) {
        return 5;
    }
    v3 = ((struct s_140086830_43 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
    v5 = *(ptr_u *)&g_146dd9eb8;
    v6 = sub_144d9f880(v4, v5);
    v7 = ((struct s_140086830_43 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if ((uint8_t)v6 == 0) {
        v8 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7, v5);
        if ((uint8_t)sub_144d9f880(v8, ((void *)(*(uint64_u *)&g_146dd9ed8))) == 0) {
            return 5;
        }
        v9 = ((struct s_140086830_43 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        v10 = (struct s_144c3b8b0_36 *)sub_1453d5d80(v2->f0x110_32);
        if (v10 == NULL) {
            v11 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
            if ((uint32_t)v11 != 0) {
                return v11;
            }
        }
        v12 = sub_144e8f2f0(v10, ((struct s_140001830_35 *)(&g_14ab45dd0)));
        if (v9->f0x8_8 == (uint8_t)v12) {
            return 5;
        }
        v13 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
        v14 = sub_1410bf490(((struct s_1400ff550_0 *)(v13->f0x370_64)), v13->f0x378_16, ((struct class_1463e5de0 *)(v10->f0x20_64)), 1);
        if (v14 == 0) {
            return 5;
        }
        v15 = (void *)(v14 + 176);
    } else {
        v15 = ((char *)((void *)v7)) + 8;
    }
    v16 = *(uint64_u *)v15;
    if (v16 == 0) {
        return 5;
    }
    v17 = (struct s_144c3b8b0_35 *)sub_1400bf810(v16, 0, 0);
    if (v17 == NULL) {
        sub_140e2a370(local_d8, v16);
        if ((~*(uint32_u *)local_d8 & 0x3fffff) == 0) {
            return 5;
        }
    } else if ((uint8_t)((v17->f0x99_8 & 7) - 5) <= 1) {
        return 5;
    }
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    sub_1407d01c0(v2, local_118);
    local_1a8 = (uint64_t)this;
    local_1b0 = (uint64_t)this;
    sub_14086e840(((struct s_14068de80_0 *)(local_d8)), v16, 7);
    v18 = *(v256_u *)&local_118[32];
    *(v256_u *)local_d8 = *(v256_u *)local_118;
    *(v256_u *)&local_d8[32] = v18;
    v19 = v2->f0x39f_8;
    v20 = *(uint8_t *)&local_d8[145];
    *(ptr_u *)local_138 = &local_1b0;
    *(ptr_u *)&local_138[8] = (void *)sub_144c3bd90;
    *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    *(ptr_u *)local_158 = &local_1a8;
    *(ptr_u *)&local_158[8] = (void *)sub_144c3bda0;
    *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    *(uint8_t *)&local_d8[145] = ((v19 << 1) | (v20 & 0xfc)) + 1;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    v21 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_d8)), local_158, local_138, local_198, ((uint64_t)(local_178)));
    this->f0x9c_32 = v21;
    if (v21 != -1) {
        this->f0x98_8 = 1;
        return 2;
    }
    return 5;
}
