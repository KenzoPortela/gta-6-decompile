#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e28650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/streaming/streaming_142019c90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

uint64_t sub_140e28650(struct s_140e28650_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    struct s_140e28650_33 *v2;
    void *v4, *v5, *v8, *v11;
    struct s_140e28650_35 *v6;
    uint64_t v9, v10;
    struct s_140e28650_36 *v12;
    struct class_14647d5e0 *v13;
    struct class_14647d560 *v14;
    struct class_14647d560 *v15;
    struct s_140e28650_37 *v16;
    struct s_140e28650_38 *v17;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140e28650_33 *)sub_144e72530(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140e28650_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140e28650_33 *)v2->f0x6e70_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 20);
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)(((char *)((void *)v2)) + 24);
    local_4c = a3;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    local_48 = (uint64_t)v5;
    v2 = (struct s_140e28650_33 *)v5;
    do {
        v6 = ((struct s_140e28650_35 *)(*(ptr_u *)v4));
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b11;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(((char *)(v8)) + v10);
                if (v11 == NULL) goto continue_b10;
                v2 = (struct s_140e28650_33 *)VCALL(v11, 0)(v11, 0x74593e97);
                if ((uint8_t)(uint64_t)v2 == 0) goto continue_b10;
                v12 = (struct s_140e28650_36 *)sub_144f97130(48);
                if (v12 != NULL) {
                    sub_140805b00(v12);
                }
                v12->f0x1c_32 = 0xadd23fff;
                v12->f0xc_8 = 1;
                v13 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v13 != NULL) {
                    ((struct class_14647d5e0 *)(v13))->ctor();
                }
                v12->f0x28_64 = (uint64_t)v13;
                v13->f0x8_8 = 0;
                v14 = (struct class_14647d560 *)sub_144f97130(16);
                if (v14 != NULL) {
                    v14->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v14->f0x8_16 = 1;
                }
                v13->f0x28_64 = (uint64_t)v14;
                v15 = (struct class_14647d560 *)sub_144f97130(16);
                if (v15 != NULL) {
                    v15->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v15->f0x8_16 = 1;
                }
                v13->f0x20_64 = (uint64_t)v15;
                v13->f0xc_32 = a2;
                v13->f0x10_32 = a3;
                v16 = (struct s_140e28650_37 *)sub_1454c5750(a1);
                if (v16 != NULL && (v16->f0x34_8 & 1) != 0) {
                    v13->f0x3c_8 = 0;
                }
                v13->f0x31_8 = 1;
                v13->f0x38_32 = (uint32_t)sub_1406151a0(a1);
                a1->f0xb78_8 = a1->f0xb78_8 | 8;
                a1->f0xb50_32 = *(uint32_u *)&g_14abbef40;
                sub_1403c7d20(v11, v12, 2, 0);
                v17 = (struct s_140e28650_38 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v17 != NULL) {
                    v17->f0x14_8 = v17->f0x14_8 | 8;
                }
                v2 = (struct s_140e28650_33 *)sub_142019c90(a1);
                a1->f0xb78_8 = a1->f0xb78_8 & 0xfb;
                return (uint64_t)v2;
            continue_b10:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b11:
            v6 = (struct s_140e28650_35 *)v6->f0x28_64;
        } while (v6 != NULL);
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return (uint64_t)v2;
}
