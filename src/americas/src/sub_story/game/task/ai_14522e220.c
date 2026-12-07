#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14522e220.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_14523cda0.h"

int32_t sub_14522e220(struct s_14522e220_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v7, v10, v11, v12, v14, v17;
    void *v6, *v13;
    struct s_14522e220_33 *v8;
    struct class_1463247f0 *v9;
    struct s_14522e220_32 *v15;
    struct class_1463247f0 *v16;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_58;

    if (a4 != 0) {
        v1 = a4;
    } else {
        local_58 = *(uint128_t *)a2;
        v1 = (uint32_t)sub_14523cda0(a1, &local_58);
    }
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (a3 == 0) {
        v3 = 0;
        v4 = 16;
        do {
            if (v3 <= 31 && !((v1 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b24;
            v5 = a1->f0x18_64 + v4;
            v6 = *(ptr_u *)(v5 - 8);
            if (v6 != NULL) {
                local_88 = *(uint128_t *)a2;
                v7 = VCALL(v6, 22)(v6, &local_88);
            } else {
                v8 = *(ptr_u *)v5;
                if (v8 == NULL) goto continue_b24;
                *(uint128_t *)local_78 = *(uint128_t *)a2;
                v9 = (struct class_1463247f0 *)v8->f0x18_64;
                if (v9 == NULL) goto continue_b24;
                v10 = (uint64_t)v9->vt->vf8;
                if (v10 != (uint64_t)class_1463247f0__vf8) {
                    if (v10 != (uint64_t)class_146324a90__vf8) {
                        v7 = ((fn_t)v10)(v9, local_78);
                    } else {
                        v7 = class_146324a90__vf8((struct class_146324a90 *)v9, local_78);
                    }
                } else {
                    v7 = class_1463247f0__vf8(v9, local_78);
                }
            }
            if ((uint8_t)v7 != 0) {
                return v3;
            }
        continue_b24:
            v3 = v3 + 1;
            v4 = v4 + 80;
        } while (v2 != v3);
    } else {
        v3 = 0;
        v11 = 8;
        do {
            if (v3 <= 31 && !((v1 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b7;
            v12 = a1->f0x18_64 + v11;
            if (*(uint32_u *)(v12 + 64) != a3) goto continue_b7;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                local_88 = *(uint128_t *)a2;
                v14 = VCALL(v13, 22)(v13, &local_88, local_78, class_146324a90__vf8);
            } else {
                v15 = *(ptr_u *)(v12 + 8);
                if (v15 == NULL) goto continue_b7;
                *(uint128_t *)local_78 = *(uint128_t *)a2;
                v16 = (struct class_1463247f0 *)v15->f0x18_64;
                if (v16 == NULL) goto continue_b7;
                v17 = (uint64_t)v16->vt->vf8;
                if (v17 != (uint64_t)class_1463247f0__vf8) {
                    if (v17 != (uint64_t)class_146324a90__vf8) {
                        v14 = ((fn_t)v17)(v16, local_78);
                    } else {
                        v14 = class_146324a90__vf8((struct class_146324a90 *)v16, local_78);
                    }
                } else {
                    *(ptr_u *)&local_78[24] = a2;
                    v14 = class_1463247f0__vf8(v16, local_78);
                    a2 = *(ptr_u *)&local_78[24];
                }
            }
            if ((uint8_t)v14 != 0) {
                return v3;
            }
        continue_b7:
            v3 = v3 + 1;
            v11 = v11 + 80;
        } while (v2 != v3);
    }
    return 0xffffffff;
}
