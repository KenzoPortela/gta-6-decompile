#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

void sub_14062f890(struct class_1463fc300 *a1)
{
    struct s_14062f890_32 *v1;
    struct s_14062f890_33 *v2;
    uint32_t v3, v5, v8, v9, v11, v12, v13, v14, v17;
    struct s_14062f890_34 *v4;
    struct class_1465b2600 *v6;
    uint8_t v7, v10, v23, v26;
    bool v15;
    struct s_14062f890_35 *v16;
    struct s_140392f60_0 *v18;
    v256_t v19, v25;
    int64_t v20;
    uint64_t v21;
    void *v22;
    struct s_14062f890_36 *v24;
    uint8_t local_7c[4];
    uint8_t local_78[52];

    v1 = (struct s_14062f890_32 *)a1->f0x10_64;
    v2 = (struct s_14062f890_33 *)a1->f0x4c8_64;
    v3 = a1->f0x5b0_32;
    v4 = (struct s_14062f890_34 *)sub_1454c5750(a1);
    if (v4 == NULL) {
        v5 = a1->f0xd0_32;
        v6 = (struct class_1465b2600 *)a1->f0x748_64;
        if ((uint8_t)sub_14534e130(v5, v6, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
            v7 = 0;
            v8 = 1;
            v9 = 0;
            v10 = 0;
            goto L_b3;
        }
        v11 = v5;
        v10 = 0;
        v7 = 0;
    } else {
        v12 = a1->f0xd0_32;
        v6 = (struct class_1465b2600 *)a1->f0x748_64;
        v13 = v4->f0x38_32;
        v7 = (v13 >> 29) & 1;
        v10 = (uint8_t)v13 & 1;
        if ((uint8_t)sub_14534e130(v12, v6, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
            v8 = 1;
            v9 = 0;
            goto L_b3;
        }
        v11 = v12;
    }
    v14 = (uint64_t)(uint8_t)sub_140e21f70(v11, v6) * 3 + 1;
    v8 = v10 != 0 ? v14 : 1;
    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
L_b3:
    v15 = v2 == NULL;
    if (v15 || v7 != 0) {
        v16 = NULL;
    } else if (v3 >= v2->f0x10_16) {
        v16 = NULL;
    } else {
        v16 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3));
    }
    v17 = v1->f0x9c_32;
    *(uint32_u *)local_7c = v9;
    v18 = (struct s_140392f60_0 *)sub_144f664d0(v17);
    if (v18 == NULL) {
        return;
    }
    if (v7 != 0 || (!v15 && v16 == NULL && v2->f0x10_16 != 0)) {
        v19 = *(v256_u *)((void *)v18 + 36);
        *(v256_u *)&local_78[20] = *(v256_u *)((void *)v18 + 56);
        *(v256_u *)local_78 = v19;
        sub_14062fc50(local_78, 0, 0);
        v20 = 4;
        v21 = (uint64_t)local_78;
    } else {
        v22 = (void *)sub_144dd30b0(v17);
        v23 = 1;
        if (v22 != NULL) {
            v24 = (struct s_14062f890_36 *)sub_144dd9c70(VCALL(v22, 44)(v22), 0xe5191663);
            if (v24 != NULL) {
                v23 = v24->f0x68_64 == 0;
            }
        }
        v25 = *(v256_u *)((void *)v18 + 36);
        *(v256_u *)&local_78[20] = *(v256_u *)((void *)v18 + 56);
        *(v256_u *)local_78 = v25;
        sub_14062fb70(local_78, v1);
        if (v16 == NULL || (int8_t)v16->f0x8_8 >= 0) {
            if (v10 != 0) {
                *(uint32_u *)&local_78[24] = 0x2f5f6b66;
                *(uint8_t *)&local_78[28] = 1;
                *(uint32_u *)&local_78[32] = 0x3f800000;
                *(uint8_t *)&local_78[36] = 1;
                v20 = 4;
            } else {
                v20 = 1;
            }
        } else {
            *(uint32_u *)&local_78[24] = 0x10d3f312;
            v26 = *(uint8_t *)local_7c;
            *(uint8_t *)&local_78[28] = 1;
            *(uint32_u *)&local_78[32] = 0;
            *(uint8_t *)&local_78[36] = 1;
            v20 = v26 != 0 ? (v23 != 0 ? 1 : v8) : 4;
        }
        v21 = (uint64_t)local_78;
    }
    sub_14062fb00(v18, 0, v20, v21);
    return;
}
