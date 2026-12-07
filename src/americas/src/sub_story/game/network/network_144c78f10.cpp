#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c78f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1419d0f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/network/network_142559c00.h"
#include "americas/src/sub_story/game/network/network_144c791a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void class_1467034b0::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    void *v1, *v7, *v13, *v19;
    uint8_t v2, v8, v20, v21;
    struct s_144c78f10_33 *v3, *v4, *v5, *v6;
    uint32_t v9, v15, v17, v18, v22, v24;
    uint64_t v10;
    struct s_144c78f10_34 *v11;
    int32_t v12;
    struct s_144c78f10_35 *v14;
    struct s_144c78f10_36 *v16;
    struct s_144c78f10_37 *v23;
    uint8_t local_80[32];
    uint8_t local_60[33];

    if (a3 != 1 || a2->f0x43c_32 == 8) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if (sub_145228e00(((struct s_1403805c0_0 *)(v1))) == 0) {
        return;
    }
    v2 = *(uint8_t *)(sub_145228e00(((struct s_1403805c0_0 *)(v1))) + 48);
    v3 = (struct s_144c78f10_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != 3) {
        if (v3->f0x30_8 != 4) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = (struct s_144c78f10_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            v5 = (struct s_144c78f10_33 *)sub_14523f870(v4->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
            v3 = v5;
        }
        v6 = v3;
        v7 = ((char *)((void *)this)) + 8;
        v8 = 0;
        v3 = v4;
    } else {
        v9 = v3->f0x9c_32;
        if (sub_144f3a1d0(v9) == 0) {
            return;
        }
        v10 = ((uint64_t)(sub_1450e1520(v9)));
        if (v10 == 0) {
            return;
        }
        v11 = (struct s_144c78f10_34 *)this->f0x8_64;
        v12 = v11->f0x70_32;
        if (v12 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v12 & 0x3f)) & 1) == 0) {
            v13 = (void *)&g_14ab6c948;
        } else {
            v13 = (void *)(v10 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v12 << 2)) * 40 + 136);
        }
        v14 = ((struct s_140003730_35 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x18_32;
        if (v15 == 0x1ffff) {
            return;
        }
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            return;
        }
        if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            return;
        }
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) {
            return;
        }
        v4 = ((struct s_1400b3550_1 *)(((char *)(v19)) + v17 * v16->f0x8_32));
        v5 = (struct s_144c78f10_33 *)sub_14523f870(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if ((v11->f0x39_8 & 2) != 0) {
            v6 = v5;
            v7 = ((char *)((void *)this)) + 8;
            v8 = 0;
        } else {
            v6 = (struct s_144c78f10_33 *)sub_142559c00(v9);
            v7 = ((char *)((void *)this)) + 8;
            v8 = (uint8_t)(uint64_t)v6;
        }
    }
    if ((int32_t)v5->f0x11a0_32 >= 1) {
        v20 = v5->f0x11cb_8;
        v21 = v20;
        if ((v20 & 2) == 0) goto L_b27;
        v22 = v5->f0x338_32;
        if (*(int32_u *)((v22 < v5->f0x330_16 ? (uint64_t)v22 * 20 + v5->f0x328_64 : 0) + 12) < 1) goto L_b27;
    }
    v23 = ((struct s_1400f9c40_32 *)(*(ptr_u *)v7));
    if ((v23->f0x38_8 & 0x20) != 0) {
        v21 = v5->f0x11cb_8;
    L_b27:
        if ((v21 & 2) != 0) {
            v24 = *(uint32_u *)(v5->f0x328_64 + (uint64_t)v5->f0x338_32 * 20 + 16);
        } else {
            v24 = (int16_t)v5->f0x31a_16;
        }
        sub_140dfb290(v5, v24 + 1, 0xffffffff);
        sub_1412e1f80(((struct s_1401eadd0_0 *)(v5)), 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
    }
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_144c791a0;
    *(ptr_u *)local_60 = v4;
    *(ptr_u *)&local_60[8] = v3;
    *(ptr_u *)&local_60[16] = this;
    *(ptr_u *)&local_60[24] = v5;
    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_60[32] = v8;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_140242550(local_80);
    return;
}
