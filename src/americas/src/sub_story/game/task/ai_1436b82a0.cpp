#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b82a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t class_1464a6000::vf50(void *a2)
{
    struct s_1436b82a0_32 *v1;
    uint32_t v2, v6, v7, v10, v14;
    struct s_1453d8250_0 *v3;
    struct s_1436b82a0_33 *v4;
    void *v5;
    struct s_1436b82a0_34 *v8, *v12;
    uint64_t v9, v11, v13, v18;
    struct s_1436b82a0_35 *v15;
    struct s_1412eb360_1 *v16;
    struct s_140739750_2 *v17;
    uint8_t local_58[16];

    this->f0xc50_32 = 1;
    v1 = (struct s_1436b82a0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 61;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1453d8250_0 *)sub_144eda820(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1453d8250(v3, 1, 0, 0) != 0) {
            return 61;
        }
    }
    v4 = (struct s_1436b82a0_33 *)sub_144fa1860(v2);
    if (v4 == NULL) {
        return 61;
    }
    if ((v4->f0x162d_8 & 0x10) == 0) {
        return 61;
    }
    v5 = ((char *)((void *)this)) + 48;
    if ((uint32_t)sub_144dc06c0(this->f0xc58_32) < 250) {
        v6 = this->f0xc54_32;
    } else {
        v7 = (uint32_t)sub_142ff53f0(((struct s_140102410_32 *)(this->f0x980_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v5)), 4);
        this->f0xc54_32 = v7;
        this->f0xc58_32 = *(uint32_u *)&g_14abbef40;
        v6 = v7;
    }
    v8 = (struct s_1436b82a0_34 *)this->f0x980_64;
    if (v6 != 1) {
        v9 = sub_142ff6570(v6, v8);
        v10 = (uint32_t)sub_142ffa420(v6);
        if ((uint8_t)v9 == 0) {
            return v10;
        }
        this->f0xc50_32 = v10;
    }
    v11 = sub_142ff6aa0(v8, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v5)), 4, 0);
    v12 = (struct s_1436b82a0_34 *)this->f0x980_64;
    if ((uint32_t)v11 != 1) {
        v13 = sub_142ff6570((uint32_t)v11, v12);
        v14 = (uint32_t)sub_142ffa420((uint32_t)v11);
        if ((uint8_t)v13 == 0) {
            return v14;
        }
        this->f0xc50_32 = v14;
    }
    v15 = ((struct s_14191feb0_41 *)(*(ptr_u *)&g_14ab7f650));
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    *(uint128_u *)local_58 = 0;
    v17 = (struct s_140739750_2 *)sub_144fa46c0(((struct s_144fa46c0_0 *)(v15)), v12, v16, v1, *(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
    v18 = sub_140739750(((struct s_1400262f0_0 *)(v15->f0x280_64)), v15->f0x288_16, v17);
    if (v18 != 0) {
        this->f0xab1_8 = 0;
        if ((uint8_t)sub_1440c2cc0(((struct s_14003d210_0 *)(((char *)((void *)this)) + 2448)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v5)), 4, v18, (uint8_t)((*(uint32_u *)(this->f0x980_64 + 144) >> 25) & 1)) == 0) {
            return 121;
        }
    }
    return 1;
}
