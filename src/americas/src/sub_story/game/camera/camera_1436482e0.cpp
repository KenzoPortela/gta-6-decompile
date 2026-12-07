#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436482e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/script/script_143648280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void class_14647d600::vf1(struct s_14002dec0_36 *a2, struct s_1406508e0_33 *a3, struct s_1402018a0_1 *a4)
{
    struct s_1436482e0_32 *v1;
    struct s_1436482e0_33 *v2;
    struct s_1436482e0_34 *v3;
    int32_t v4;
    uint64_t v5, v6, v7, v12, v13;
    void *v8;
    struct s_1403854c0_0 *v9;
    struct s_1436482e0_35 *v10;
    struct s_140210950_0 *v11;
    uint32_t v14;
    struct s_1453de340_3 *v15;
    uint128_t v16;
    uint64_t local_30;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = (struct s_1436482e0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436482e0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   == 0) {
        return;
    }
    v3 = (struct s_1436482e0_34 *)sub_1401bcff0(v2);
    v4 = v3->f0x194_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((int64_t)v4 << 2) + ((int64_t)v4 << 3);
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((char *)((void *)v3)) + v6;
        if (*(uint32_u *)(((char *)(v8)) + 360) == 0xe4df46d5) {
            v7 = *(uint32_u *)(((char *)(v8)) + 356);
        }
        v6 = v6 + 12;
    } while (v5 != v6);
    if ((uint32_t)v7 == 0) {
        return;
    }
    local_30 = 0;
    sub_140212360(&local_30, v7);
    v9 = (struct s_1403854c0_0 *)local_30;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1436482e0_35 *)sub_1403854c0(v9, ((char *)((void *)this)) + 12);
    if (v10 == NULL) {
        return;
    }
    if (this->f0x8_8 != 1) {
        v11 = (struct s_140210950_0 *)a4->f0x50_64;
        v12 = a3->f0x1c_32;
        v13 = 0xced0d645;
    } else {
        v14 = this->f0x14_32;
        if (v14 != 0) {
            v15 = (struct s_1453de340_3 *)sub_1402a23d0(v14, this->f0x18_32);
            if (v15 != NULL) {
                sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), a3->f0x1c_32, 0x4dbff0f6);
                sub_140b9df60(((struct class_14633aab0 *)(a4->f0x50_64)), 0x9ea3c634, v10);
                sub_14042fa70(((struct class_14633aab0 *)(a4->f0x50_64)), 0x7e68c088, this->f0x10_32);
                sub_140a0d870(((struct class_14633aab0 *)(a4->f0x50_64)), 0xc6380e97, v15);
                goto L_b19;
            }
        }
        v11 = (struct s_140210950_0 *)a4->f0x50_64;
        v12 = a3->f0x1c_32;
        v13 = 0x717ed7d3;
    }
    sub_140210950(v11, v12, v13);
    sub_140b9df60(((struct class_14633aab0 *)(a4->f0x50_64)), 0x9ea3c634, v10);
    sub_14042fa70(((struct class_14633aab0 *)(a4->f0x50_64)), 0x7e68c088, this->f0x10_32);
L_b19:
    v16 = VCALL(v10, 4)(v10);
    sub_14042fa70(((struct class_14633aab0 *)(a4->f0x50_64)), a3->f0x0_32, insert128(v16, as_u32(as_f32((uint32_t)v16) / this->f0x10_f32), 0, 32));
    return;
}
