#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_14169c140(struct s_14169c140_0 *a1)
{
    struct s_14169c140_32 *v1;
    uint32_t v2, v4, v7, v19, v20;
    struct s_14169c140_33 *v3;
    uint16_t v5;
    bool v6, v8;
    void *v9;
    uint64_t v10, v11, v13, v14, v17, v18;
    struct s_14169c140_35 *v12;
    struct s_14169c140_36 *v15;
    struct s_14169c140_37 *v16;
    uint64_t local_40;

    v1 = (struct s_14169c140_32 *)a1->f0x4c8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0xffffffff;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        return 0xffffffff;
    }
    v3 = ((struct s_140e3f740_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = a1->f0xd0_32;
    v5 = v3->f0xc8_16;
    v6 = (int32_t)(v4 << 7) < 33554432;
    v7 = v4 & 0x1fc0000;
    v8 = v7 == 0xc0000;
    if (v5 != 0) {
        v9 = (void *)v3->f0xc0_64;
        v10 = (uint64_t)v5 << 3;
        v11 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + v11) + 52) == 0) goto continue_14169c2ab;
            if (v7 != 0x140000) {
                return 0xffffffff;
            }
            v12 = (struct s_14169c140_35 *)a1->f0x10_64;
            v13 = (uint32_t)v5 << 3;
            v14 = 0;
            for (;;) {
                v15 = (struct s_14169c140_36 *)sub_14169c3e0(((struct s_140369600_34 *)(*(uint64_u *)(((char *)(v9)) + v14))), v12);
                if (v15 != NULL) break;
                v14 = v14 + 8;
                if (v13 == v14) {
                    return 0xffffffff;
                }
            }
            if (v15->f0x10_32 == -1) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_14169c380(v3, v15->f0x8_32) == 0) {
                return 0xffffffff;
            }
            v16 = (struct s_14169c140_37 *)sub_144f3e9a0(v12->f0x9c_32, 0, 0xffffffff);
            if (v16 == NULL) {
                return 0xffffffff;
            }
            sub_14169c300(((void *)(v16->f0x138_64)), v16->f0x140_16, &local_40);
            v17 = ((uint64_t)(sub_14169c340(((struct class_146628a10 *)(v16->f0x1e0_64)), v16->f0x3f0_64)));
            v18 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
            if ((uint8_t)sub_141229210(v15->f0x8_32, v12, ((void *)(v18)), v17, local_40) == 0) {
                return 0xffffffff;
            }
            return v15->f0x10_32;
        continue_14169c2ab:
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    if ((v3->f0xb_8 & 0x10) == 0 || ((v6 | v8) & ((int8_t)a1->f0xb70_8 > -1)) != 0) {
        v19 = 0xffffffff;
    } else {
        v20 = v3->f0x18c_32;
        if (v20 == -1) {
            v19 = 0xffffffff;
        } else {
            v19 = v20;
        }
    }
    return v19;
}

void sub_14169c300(void *a1, uint32_t a2, void *a3)
{
    struct s_140a09d40_0 *v1;

    v1 = (struct s_140a09d40_0 *)sub_140a09d30(a1, a2, 0);
    if (v1 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_140a09d40(v1, a3); return;
}

void *sub_14169c340(struct s_1452feca0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_145440e00(a1, ((void *)(a2)))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   != 0 ? v1 : 0);
    }
    return v2;
}

int8_t sub_14169c380(struct s_142d02950_0 *a1, uint32_t a2)
{
    uint8_t local_3d;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_3c = a2;
    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = &local_3d;
    local_3d = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142d02a60;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_142d02950(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_3d;
}
