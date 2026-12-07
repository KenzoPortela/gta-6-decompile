#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da6470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"
#include "americas/src/sub_story/game/peds/peds_1416569d0.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee9c0.h"

void class_146696ce0::sub_141da6470()
{
    uint16_t v1;
    uint32_t v2, v7, v9, v14, v16, v21;
    void *v3, *v10, *v17;
    uint64_t v4, v5, v11, v12, v18, v19;
    struct s_141da6470_32 *v6;
    bool v8, v15;
    struct s_141da6470_33 *v13;
    struct s_141da6470_34 *v20;
    v256_t v22;
    uint8_t local_38[36];

    v1 = *(uint16_u *)&g_149febad0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149febac8;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL) {
                v7 = v6->f0x58_32;
                v2 = v2 <= v7 ? v7 : v2;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = *(uint8_t *)&g_149fee530 == 0;
    v9 = v8 ? (uint64_t)0 : 13;
    if (!v8) {
        v10 = *(ptr_u *)&g_149fee528;
        v11 = v9 << 3;
        v12 = 0;
        do {
            v13 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if (v13 != NULL) {
                v14 = v13->f0xc_32;
                v2 = v2 <= v14 ? v14 : v2;
            }
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v15 = *(uint8_t *)&g_149fee548 == 0;
    v16 = v15 ? (uint64_t)0 : 28;
    if (!v15) {
        v17 = *(ptr_u *)&g_149fee540;
        v18 = v16 << 3;
        v19 = 0;
        do {
            v20 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v17)) + v19)));
            if (v20 != NULL) {
                v21 = v20->f0x4_32;
                v2 = v2 <= v21 ? v21 : v2;
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    v22 = zext256_32(v2 > 624 ? v2 : 624);
    *(v256_u *)local_38 = v_lshrv32x8(v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_1461822e0);
    *(uint32_u *)&local_38[32] = v2 > 0x3b40 ? v2 : 0x3b40;
    sub_141b564a0(((struct s_141b564a0_0 *)(((char *)((void *)this)) + 56)), ((struct s_14003aff0_32 *)(local_38)), 0x8000, 64);
    sub_145beebf0(((struct s_145beebf0_0 *)(((char *)((void *)this)) + 112)), 0x28000, 1024); return;
}
