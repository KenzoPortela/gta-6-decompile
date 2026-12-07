#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f8b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141391f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/scene/scene_1439c1130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int32_t class_1464ee3c0::vf6(struct s_141a4f8b0_1 *a2, void *a3)
{
    struct s_141a4f8b0_32 *v1;
    struct s_141a4f8b0_33 *v2;
    uint32_t v3, v4, v15, v16, v21, v25, v36;
    float v5, v8, v9, v11, v12, v13, v14, v17, v20, v22, v23;
    uint128_t v6, v7, v18, v19;
    bool v10, v35;
    uint64_t v24, v28, v29, v31, v32, v33, v34, v37;
    uint8_t v26, v40;
    struct s_1439c1130_0 *v27;
    struct s_141a4f8b0_34 *v30;
    void *v38, *v39;
    uint8_t local_208[237];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[60];

    v1 = (struct s_141a4f8b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a4f8b0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_208)), v2);
    v3 = this->f0x10_32;
    if (v3 != 0) {
        *(uint32_u *)&local_208[128] = v3;
    }
    v4 = this->f0x2c_32;
    if (v4 != 0) {
        *(uint32_u *)&local_208[152] = v4;
    }
    v5 = v2->f0x58_f32;
    v6 = this->f0x14_32;
    v7 = this->f0x18_32;
    v8 = this->f0x24_f32;
    if (v5 == 0.0f) {
        v9 = v2->f0x5c_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            v8 = -1.0f;
            goto L_b11;
        }
    }
    if (v5 > 0.0f) {
        v11 = v2->f0x5c_f32;
        if (v11 > 0.0f) {
            v8 = v11;
            goto L_b11;
        }
    }
    v12 = this->f0x20_f32;
    if (!(v12 >= 0.0f) || !(v8 > v12)) {
        if (0.0f > v8) {
            v8 = f32_max_x86(0.0f, as_f32((uint32_t)sub_14503ff50(*(uint32_u *)&local_208[180], *(uint32_u *)&local_208[184])));
        }
    } else {
        v8 = as_f32((uint32_t)sub_1451e9e50(v1->f0xf8_16, v12, v8, 0x70f394b3));
    }
L_b11:
    v13 = v2->f0x60_f32;
    v14 = v2->f0x64_f32;
    v15 = this->f0x5c_32;
    if (v15 != 0) {
        *(uint32_u *)&local_208[136] = v15;
    }
    if (this->f0x50_8 == 0) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xfe;
    }
    if (this->f0x53_8 == 0) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xbf;
    }
    v16 = this->f0x44_32;
    if (v16 != 0) {
        *(uint32_u *)&local_208[172] = v16;
    }
    v17 = this->f0x40_f32;
    v18 = (uint32_t)-(int32_t)(0.0f < v13);
    if (!(v17 >= 0.0f)) {
        v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 118))(v2));
    }
    *(float_u *)&local_208[232] = v17;
    v19 = (uint32_t)-(int32_t)(0.0f < v14);
    v20 = this->f0x3c_f32;
    if (v20 > 0.0f) {
        *(float_u *)&local_208[228] = v20;
    }
    if (this->f0x4f_8 == 1) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xfd;
    }
    if (this->f0x56_8 == 0) {
        *(uint32_u *)&local_208[224] = 0;
    }
    v21 = v2->f0x68_32;
    v22 = as_f32((uint32_t)v_select32x4(v18, (uint128_t)as_u32(v13), v6));
    v23 = f32_max_x86(v22, as_f32((uint32_t)v_select32x4(v19, (uint128_t)as_u32(v14), v7)));
    sub_141391fe0(((struct s_141391fe0_0 *)(local_f8)));
    *(float_u *)&local_f8[8] = v22;
    *(float_u *)&local_f8[12] = v23;
    *(float_u *)&local_f8[16] = v8;
    *(uint32_u *)&local_f8[20] = this->f0x1c_32;
    *(uint32_u *)&local_f8[56] = this->f0x28_32;
    *(uint8_t *)&local_f8[42] = this->f0x51_8;
    *(uint8_t *)&local_f8[43] = this->f0x52_8;
    *(uint8_t *)&local_f8[40] = this->f0x57_8;
    *(uint32_u *)&local_f8[48] = this->f0x58_32;
    if (this->f0x55_8 == 1) {
        v24 = sub_141394560(*(uint32_u *)&local_208[40]);
        if (v24 != 0) {
            if ((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v24))) != 0) {
                *(uint32_u *)&local_f8[56] = 2;
            }
        }
    }
    v25 = this->f0x30_32;
    if (v25 != 0) {
        *(uint32_u *)&local_208[156] = v25;
    }
    v26 = v2->f0x28_8;
    v27 = (struct s_1439c1130_0 *)sub_144fdf400(v1->f0x9c_32);
    if ((v26 & 2) == 0) {
        if (v27 == NULL) {
            return 0;
        }
    } else {
        if (v27 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x112_8) != 0) goto L_b27;
    }
    if (this->f0x4d_8 == 0) {
        v28 = VCALL(v2, 105)(v2);
        v29 = VCALL(v2, 104)(v2);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, local_108);
        if ((uint8_t)sub_1439c1130(v27, local_108, (uint32_t)v29, (uint32_t)v28) == 0) {
            return 0;
        }
    }
L_b27:
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v39);
            }
            ((struct class_146409f00 *)((struct class_146409f00 *)v39))->ctor(((struct s_1404e9720_34 *)(local_208)), ((struct s_141392060_2 *)(local_f8)));
            sub_141a4fe00(((struct class_146409f00 *)(v39)), this->f0x34_32, this->f0x38_32);
            *(uint32_u *)(((char *)(v39)) + 1216) = v21;
            if (this->f0x4c_8 == 0) {
                v40 = (v2->f0x28_8 >> 5) & 1;
            } else {
                v40 = 1;
            }
            *(uint8_t *)(((char *)(v39)) + 1297) = v40;
            sub_141a4fdf0(((struct class_146409f00 *)(v39)), this->f0x48_16);
            *(uint8_t *)(((char *)(v39)) + 1312) = this->f0x54_8;
            if (this->f0x4e_8 == 1) {
                sub_141391f80(((struct class_146409f00 *)(v39)), 0);
            }
            *(ptr_u *)a3 = v39;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}

void sub_141a4fdf0(struct class_146409f00 *a1, uint16_t a2)
{
    a1->f0x464_16 = a2;
    return;
}

void sub_141a4fe00(struct class_146409f00 *a1, float a2, float a3)
{
    a1->f0x4b4_32 = as_u32(a2);
    a1->f0x4b8_32 = as_u32(a3);
    return;
}
