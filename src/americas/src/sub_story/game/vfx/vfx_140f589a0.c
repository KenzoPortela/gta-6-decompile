#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f589a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/physics/physics_1408f5ee0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8740.h"

int32_t sub_140f589a0(struct s_140f589a0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v2;
    uint32_t v3, v12, v18, v20, v22, v23, v24;
    struct s_140f589a0_32 *v4;
    struct s_140f589a0_33 *v5;
    struct s_140f589a0_34 *v6;
    struct s_14067cd10_0 *v7;
    uint8_t v8, v10, v11, v13, v16, v19, v21;
    uint64_t v9, v15, v17;
    struct s_140f589a0_35 *v14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140f589a0_32 *)sub_145299740(v3);
    v5 = (struct s_140f589a0_33 *)sub_144dd1230(v3);
    v6 = (struct s_140f589a0_34 *)sub_144fe39f0(v3);
    v7 = (struct s_14067cd10_0 *)sub_144edc640(v3);
    v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1);
    v9 = sub_1454d8740(a1->f0x9c_32);
    if (v4 == NULL) {
        v10 = 0;
        v11 = a2;
    } else {
        v12 = v4->f0x10_32;
        v10 = (v12 & 0x600) != 0;
        v11 = (((uint8_t)v12 & 2) == 0) & (uint8_t)a2;
    }
    if (v6 == NULL) {
        v13 = 0;
    } else {
        v14 = (struct s_140f589a0_35 *)sub_1451a56d0(v6->f0x78_64);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v13 = v14->f0x143_8 & 1;
        }
    }
    v15 = sub_14528e7f0(*(uint32_u *)v2);
    if (v7 == NULL) {
        v16 = 1;
    } else {
        v17 = sub_14067cd10(v7, 0.1f, 0, 0, 0);
        v16 = (uint8_t)v17 ^ 1;
    }
    v18 = a1->f0x14_32;
    v19 = (uint8_t)v15 & v8;
    if (((uint8_t)v18 & 4) == 0) {
        v20 = a1->f0x10_32;
        if (((v18 & 8) | (v20 & 0x400)) == 0) {
            v21 = ((uint8_t)v20 & 4) == 0;
            if (((v11 | (v19 | v10 | (a3 | v5->f0x10_8))) & 1) != 0) {
                v22 = 1;
            } else {
                v23 = ((uint32_t)(((uint8_t)v9 & ((uint8_t)a2 | v8)) ^ 1) << 1) | 1;
                v24 = v13 != 0 ? v23 : (v21 != 0 ? v23 : 1);
                v22 = v16 != 0 ? v24 : (v8 == 0 ? v24 : 1);
            }
            return v22;
        }
    }
    v21 = 0;
    if (((v11 | (v19 | v10 | (a3 | v5->f0x10_8))) & 1) != 0) {
        v22 = 1;
    } else {
        v23 = ((uint32_t)(((uint8_t)v9 & ((uint8_t)a2 | v8)) ^ 1) << 1) | 1;
        v24 = v13 != 0 ? v23 : (v21 != 0 ? v23 : 1);
        v22 = v16 != 0 ? v24 : (v8 == 0 ? v24 : 1);
    }
    return v22;
}
