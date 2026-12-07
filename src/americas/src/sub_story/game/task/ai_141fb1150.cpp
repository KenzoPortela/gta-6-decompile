#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb1150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/task/ai_1438cfd20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"

int32_t sub_141fb1150(struct s_141fb1150_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_141fb1150_32 *v1;
    uint32_t v2, v7, v9, v10, v11;
    struct s_141fb1150_33 *v3;
    struct s_141fb1150_34 *v4;
    struct s_14014da20_0 *v5;
    struct s_141fb1150_35 *v6;
    struct s_141fb1150_36 *v8;
    void *v12, *v19;
    uint8_t v13;
    bool v14;
    uint64_t v15, v18, v20, v22, v23;
    struct s_141fb1150_37 *v16;
    struct class_1463fbe50 *v17;
    int32_t v21;
    struct s_1438cfd20_1 *v24;
    struct s_141fb1150_38 *v25;
    struct s_141fb1150_39 *v26;
    uint8_t local_178[48];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_141fb1150_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_14014da20_0 *)v3->f0x10e8_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_141fb1150_34 *)sub_14501bb00(v5, 0, 0);
        }
    }
    v6 = (struct s_141fb1150_35 *)a1->f0x50_64;
    if (v6 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x5afe62f9)   == 0) {
        return v2;
    }
    v7 = v6->f0x20_32;
    if (v7 == 0x1ffff) {
        return v2;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return v2;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return v2;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = v6->f0x2c_8;
    v14 = v4 == NULL;
    if (!v14) {
        v15 = v9 * v8->f0x8_32;
        v16 = (struct s_141fb1150_37 *)sub_144da10f0(v4->f0x9c_32);
        if (v16 == NULL) {
            return 0;
        }
        v17 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v16->f0x650_64)), 114);
        if (v17 == NULL) {
            return 0;
        }
        v18 = ((uint64_t)(((struct class_1463fbe50 *)(v17))->vf67(0)));
        *(uint64_u *)&local_178[40] = v18;
        if (v18 == 0) {
            return 0;
        }
        v19 = ((char *)(v12)) + v15;
        if (*(uint64_u *)&local_178[40] == (uint64_t)v19) {
            *(uint8_t *)a2 = v13;
            return v2;
        }
        if (sub_145416760(v19) == 0) {
            return 0;
        }
        local_148 = 0;
        sub_140bbff60(local_140);
        v20 = (rbp & 0xffffffffffff0000) | 255;
        *(uint16_u *)&local_140[4] = 255;
        *(uint8_t *)&local_140[1] = 1;
        *(uint64_u *)&local_140[8] = 0;
        sub_140bbff60(local_130);
        *(uint16_u *)&local_130[4] = 255;
        *(uint8_t *)&local_130[1] = 1;
        *(uint64_u *)&local_130[8] = 0;
        sub_140bbff60(local_120);
        *(uint16_u *)&local_120[4] = 255;
        *(uint8_t *)&local_120[1] = 1;
        *(uint64_u *)&local_120[8] = 0;
        sub_140bbff60(local_110);
        *(uint16_u *)&local_110[4] = 255;
        *(uint8_t *)&local_110[1] = 1;
        *(uint64_u *)&local_110[8] = 0;
        sub_140bbff60(local_100);
        *(uint16_u *)&local_100[4] = 255;
        *(uint8_t *)&local_100[1] = 1;
        *(uint64_u *)&local_100[8] = 0;
        sub_140bbff60(local_f0);
        *(uint16_u *)&local_f0[4] = 255;
        *(uint8_t *)&local_f0[1] = 1;
        *(uint64_u *)&local_f0[8] = 0;
        sub_140bbff60(local_e0);
        *(uint16_u *)&local_e0[4] = 255;
        *(uint8_t *)&local_e0[1] = 1;
        *(uint64_u *)&local_e0[8] = 0;
        sub_140bbff60(local_d0);
        *(uint16_u *)&local_d0[4] = 255;
        *(uint8_t *)&local_d0[1] = 1;
        *(uint64_u *)&local_d0[8] = 0;
        sub_140bbff60(local_c0);
        *(uint16_u *)&local_c0[4] = 255;
        *(uint8_t *)&local_c0[1] = 1;
        *(uint64_u *)&local_c0[8] = 0;
        sub_140bbff60(local_b0);
        *(uint16_u *)&local_b0[4] = 255;
        *(uint8_t *)&local_b0[1] = 1;
        *(uint64_u *)&local_b0[8] = 0;
        sub_140bbff60(local_a0);
        *(uint16_u *)&local_a0[4] = 255;
        *(uint8_t *)&local_a0[1] = 1;
        *(uint64_u *)&local_a0[8] = 0;
        sub_140bbff60(local_90);
        *(uint16_u *)&local_90[4] = 255;
        *(uint8_t *)&local_90[1] = 1;
        *(uint64_u *)&local_90[8] = 0;
        sub_140bbff60(local_80);
        *(uint16_u *)&local_80[4] = 255;
        *(uint8_t *)&local_80[1] = 1;
        *(uint64_u *)&local_80[8] = 0;
        sub_140bbff60(local_70);
        *(uint16_u *)&local_70[4] = 255;
        *(uint8_t *)&local_70[1] = 1;
        *(uint64_u *)&local_70[8] = 0;
        sub_140bbff60(local_60);
        *(uint16_u *)&local_60[4] = 255;
        *(uint8_t *)&local_60[1] = 1;
        *(uint64_u *)&local_60[8] = 0;
        sub_140bbff60(local_50);
        *(uint16_u *)&local_50[4] = 255;
        *(uint8_t *)&local_50[1] = 1;
        v21 = (uint32_t)sub_141dffd00(((struct s_140090fb0_0 *)(v19)), ((uint64_t)(&local_148)), 16, 2, 0xffffffff);
        if (v21 < 1) {
            return 0;
        }
        v22 = (uint64_t)(uint32_t)v21 << 4;
        v23 = 0;
        for (;;) {
            v24 = ((struct s_1402735c0_35 *)(*(ptr_u *)(local_178 + v23 + 48)));
            if ((uint64_t)v24 == *(uint64_u *)&local_178[40]) break;
            if (*(int8_t *)(((char *)(v19)) + 86) > -1) goto continue_b25;
            v25 = (struct s_141fb1150_38 *)sub_144e23c00(v4->f0x9c_32);
            if (v25 == NULL) goto continue_b25;
            v26 = (struct s_141fb1150_39 *)sub_1452efd90(v25->f0x48_32);
            if (v26 != NULL) {
                if ((uint8_t)sub_1428580d0(((struct class_1461f6560 *)(v26->f0x28_64)), ((struct s_14012eab0_0 *)(v26->f0x38_64)), v24) != 0) break;
            }
        continue_b25:
            v23 = v23 + 16;
            if (v22 == v23) {
                return 0;
            }
        }
        *(uint8_t *)a2 = v6->f0x2c_8;
        return (v20 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | ((v14 & v13) ^ 1);
}
