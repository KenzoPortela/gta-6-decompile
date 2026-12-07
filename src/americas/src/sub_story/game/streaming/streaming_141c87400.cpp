#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c87400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/animation/animation_141adb650.h"
#include "americas/src/sub_story/game/physics/physics_141c87070.h"
#include "americas/src/sub_story/game/animation/animation_142147410.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abbc0.h"

void class_146707560::sub_141c87400(uint8_t a2, struct s_140321750_0 *a3, uint64_t a4)
{
    struct s_141c87400_32 *v1;
    struct s_1414d43f0_0 *v2;
    struct s_141c87400_33 *v3;
    uint64_t v4, v15, v24, v25, v28, v29;
    uint32_t v5, v9, v10, v11, v13, v18, v21, v22, v27;
    struct s_141c87400_34 *v6, *v16;
    struct s_1453588a0_0 *v7;
    void *v8, *v12, *v17, *v19, *v23, *v26, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45;
    uint16_t v14;
    uint8_t v20;
    uint8_t local_a9;
    uint32_t local_a8;
    uint8_t local_a4[28];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_141c87400_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    if ((this->f0xa1_8 & 0x18) == 0) {
        v2 = (struct s_1414d43f0_0 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14098c830(v2);
        }
    }
    sub_1416e2230(this, local_a4);
    v3 = (struct s_141c87400_33 *)this->f0xc8_64;
    if (v3 == NULL) {
        sub_141c87070(this, &local_a8);
    } else {
        local_a8 = v3->f0x2f0_32;
    }
    v4 = sub_142147410(this);
    sub_141a37ab0(this, local_88);
    v5 = *(uint32_u *)local_88;
    if (((uint8_t)v5 & 8) == 0 && (this->f0xa1_8 & 0x10) == 0) {
        *(uint8_t *)local_88 = 0;
        *(uint64_u *)&local_a4[4] = a4;
        v6 = (struct s_141c87400_34 *)this->f0x8_64;
        v7 = (struct s_1453588a0_0 *)this->f0x48_64;
        v8 = ((char *)((void *)v6)) + 176;
        *(uint32_u *)&local_a4[24] = v6->f0xa8_32;
        sub_1453588a0(v7, &local_78);
        v9 = *(uint32_u *)&local_a4[24];
        v10 = local_a8;
        v11 = *(uint32_u *)local_a4;
        *(ptr_u *)&local_a4[12] = a3;
        v12 = ((char *)((void *)this)) + 296;
        sub_144c56900(v12, v11, v10, ((void *)(local_78)), v9, ((uint64_t)(v8)), (uint8_t)v4);
        v13 = *(uint32_u *)local_a4;
        a3 = ((struct s_140321750_0 *)(*(ptr_u *)&local_a4[12]));
        *(v256_u *)local_68 = *(v256_u *)*(uint64_u *)&local_a4[4];
        sub_144c56e20(v1, v13, v10, ((struct s_141eb3ac0_33 *)(v12)), (uint8_t)v4, ((uint64_t)(local_88)), ((uint64_t)(local_68)));
        this->f0xa0_32 = (this->f0xa0_32 & 0xffffefff) | (-(uint32_t)*(uint8_t *)local_88 & 0x1000);
    }
    if (a2 != 0) {
        return;
    }
    if ((this->f0xa1_8 & 8) == 0) {
        if ((uint8_t)sub_1459abbc0(this->f0xa8_32) != 0) {
            this->f0xa1_8 = this->f0xa1_8 | 8;
        }
    }
    *(uint8_t *)&local_a4[12] = v4;
    if (a3 != NULL && (this->f0xa1_8 & 0x18) != 0) {
        a3->f0xb71_8 = a3->f0xb71_8 & 0xf7;
    }
    v14 = v5 & 8;
    local_a9 = 0;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_a4[4] = ((char *)((void *)this)) + 336;
    v15 = ((uint64_t)(sub_144f91750(this->f0xf0_32)));
    v16 = (struct s_141c87400_34 *)this->f0x8_64;
    v17 = ((char *)((void *)this)) + 296;
    v18 = v16->f0xa8_32;
    v19 = ((char *)((void *)v16)) + 176;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
    v20 = *(uint8_t *)&local_a4[12];
    sub_144c571f0(((uint64_t)(local_88)), v1, *(uint32_u *)local_a4, local_a8, (uint8_t)(v14 >> 3), local_70, v18, ((uint64_t)(v19)), ((uint64_t)(v17)), v20, v15, *(uint64_u *)&local_a4[4]);
    sub_144c57a70(v1, ((struct s_1400095e0_32 *)(local_88)), v20, &local_a9);
    v21 = this->f0xa0_32;
    if (local_a9 != 1) {
        if ((v21 & 0x1800) == 0) {
            this->sub_141adb840(0);
        }
    } else {
        this->f0xa0_32 = v21 | 0x2000;
        v22 = this->f0x154_32;
        if (v22 != 0) {
            v23 = (void *)this->f0x158_64;
            v24 = (uint64_t)v22 << 3;
            v25 = 0;
            do {
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)(((char *)(v23)) + v25))), this);
                v25 = v25 + 8;
            } while (v24 != v25);
        }
    }
    v26 = *(ptr_u *)&local_88[8];
    v27 = *(uint32_u *)local_88;
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 208;
        v29 = 0;
        do {
            v30 = ((char *)(v26)) + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v30)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v30)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v30)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v30)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v30)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v30)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v30)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v30)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v30)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v30)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v30)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v30)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v30)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v30)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v30)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v29 = v29 + 208;
        } while (v28 != v29);
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    return;
}
