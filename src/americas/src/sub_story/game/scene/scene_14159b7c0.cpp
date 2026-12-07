#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_140f10540.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/animation/animation_1414d61f0.h"
#include "americas/src/sub_story/game/scene/scene_14159bd40.h"
#include "americas/src/sub_story/game/scene/scene_14159bda0.h"
#include "americas/src/sub_story/game/scene/scene_14159bed0.h"
#include "americas/src/sub_story/game/peds/peds_142d9be60.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

void class_1463fc300::vf33(uint32_t a2, struct s_140f10540_0 *a3)
{
    uint64_t v1, v6, v18, v19, v23;
    struct s_14159bda0_0 *v2;
    struct s_14159b7c0_38 *v3;
    uint8_t v4, v7, v9, v15, v17, v26, v27;
    uint32_t v5, v13, v14, v20, v22;
    struct s_14159b7c0_32 *v8;
    struct s_1414d43f0_0 *v10;
    struct s_14159b7c0_34 *v11;
    struct s_14159b7c0_33 *v12;
    struct s_14159b7c0_37 *v16;
    struct s_14159b7c0_35 *v21;
    bool v24;
    struct s_14159b7c0_39 *v25;
    struct s_14159b7c0_36 *v28, *v29;
    uint8_t local_89;
    uint128_t local_88;
    uint8_t local_78[28];
    uint128_t local_58;

    v1 = this->f0x598_64;
    if (__builtin_expect(!!(!((v1 >> 37) & 1)), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140f10540(a3) != 0), 0)) {
            v1 = v1 | 0x2000000000;
            this->f0x598_64 = v1;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    if (a2 != 1) {
        if ((this->f0xb71_8 & 8) != 0) {
            v2 = (struct s_14159bda0_0 *)sub_144fbf8e0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v2 != NULL) {
                sub_14159bda0(v2, 0, 0);
            }
        }
    } else {
        if (__builtin_expect(!!((v1 >> 56) & 1), 0)) {
            if (__builtin_expect(!!((this->f0xb70_8 & 0x20) != 0), 0)) {
                v3 = (struct s_14159b7c0_38 *)sub_144e23bb0(*(uint32_u *)(this->f0x10_64 + 156));
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v4 = 0;
                } else {
                    v4 = v3->f0x10_8 & 1;
                }
                if ((v1 >> 47) & 1) goto L_b12;
                if (v4 != 0) goto L_b12;
            }
        }
        if (__builtin_expect(!!(!((v1 >> 47) & 1)), 0)) {
            if (__builtin_expect(!!(a3 != NULL), 0)) {
                v5 = a3->f0x10_32;
                if (__builtin_expect(!!(v5 != 72), 0)) {
                    if (v5 == 45) {
                        v6 = 176;
                    } else {
                        if (v5 != 125) {
                            v7 = 0;
                            v8 = NULL;
                            goto L_b7;
                        }
                        v6 = 168;
                    }
                } else {
                    v6 = 224;
                }
                v8 = ((struct s_14159b7c0_32 *)(*(ptr_u *)(((char *)((void *)a3)) + v6)));
                if (v8 == NULL) {
                    v7 = 0;
                    v8 = NULL;
                } else {
                    v7 = 1;
                    if ((v8->f0xd0_32 & 0x7ff) == 439) {
                        v9 = 1;
                        goto L_b10;
                    }
                }
            } else {
                v7 = 0;
                v8 = NULL;
            }
        L_b7:
            v10 = (struct s_1414d43f0_0 *)sub_144fbf8e0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                sub_14098c830(v10);
                v9 = 0;
            }
        L_b10:
            v11 = (struct s_14159b7c0_34 *)sub_1454c5750(((struct s_140321750_0 *)(this)));
            if (v11 != NULL) {
                if (((uint32_t)v11->f0x38_16 & 0x139c) != 0 && a3 != NULL) {
                    v12 = (struct s_14159b7c0_33 *)this->f0x10_64;
                    v13 = v12->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v13) != 0 && (this->f0x59e_8 & 2) == 0) {
                        if (v7 == 0) goto L_b12;
                    } else {
                        if ((uint8_t)sub_144e72580(v13) == 0) goto L_b12;
                        if ((v7 & *(uint8_t *)&g_14a9515a0) == 0) goto L_b12;
                    }
                    v14 = v8->f0xd0_32 & 0x7ff;
                    if (v14 != 1) {
                        v15 = 0;
                    } else {
                        v15 = ((v8->f0x510_32 & 0x100001) == 0) & v8->f0x501_8;
                    }
                    if ((v9 | v15) == 0) {
                        local_88 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_88, local_78);
                        sub_1433c1c30(this, ((uint64_t)(local_78)));
                        local_58 = *(uint128_t *)local_78;
                        sub_142d9be60(v12, &local_58);
                    }
                }
            }
        }
    }
L_b12:
    if (__builtin_expect(!!((this->f0xc0_8 & 0x20) == 0), 0)) {
        sub_140e3ed20(((struct s_140321750_0 *)(this)));
        sub_140e3b360(((struct s_140321750_0 *)(this)));
        sub_140e3b060(((struct s_140321750_0 *)(this)));
        sub_140e3c0c0(((struct s_140321750_0 *)(this)), 0xffffffff, 0xffffffff);
        sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 1536)));
    }
    if (__builtin_expect(!!((this->f0x598_64 & 0x2000000000) != 0), 0)) {
        v16 = (struct s_14159b7c0_37 *)this->f0x740_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_1454c57f0(v16->f0x90_32, v16->f0x284_8) != 0) {
                sub_140e27e10(this);
            }
        }
    }
    v17 = this->f0x6a0_8;
    sub_14159bd20(this);
    if ((v17 & 4) != 0) {
        sub_140e36710(((struct s_140321750_0 *)(this)), 4);
    }
    v18 = this->f0x598_64;
    if ((v18 >> 20) & 1) {
        this->f0x598_64 = v18 & 0xffffffffffefffff;
    }
    v19 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0)));
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = 0x1ffff;
    } else {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v22 = (uint32_t)((v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    this->f0x9dc_32 = v20;
    v23 = ((uint64_t)(sub_144f03110(*(uint32_u *)(this->f0x10_64 + 156))));
    v24 = a3 == NULL;
    if (__builtin_expect(!!(!v24 && v23 != 0 && a3->f0x10_32 == 85), 0)) {
        v25 = (struct s_14159b7c0_39 *)a3->f0xa0_64;
        if (v25 != NULL) {
            v23 = VCALL(v25, 1)(v25, 0xa12553b);
            if ((uint8_t)v23 != 0 && v25->f0x11_8 == 1) {
                this->f0xb73_8 = this->f0xb73_8 | 0x20;
            }
        }
    }
    if (this->f0x678_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_14159bd40)(this,   &v23);
    }
    if (this->f0x9c0_32 == 0) {
        return;
    }
    local_89 = 0;
    v26 = (this->f0xb77_8 >> 3) & 1;
    v27 = v26 ^ 1;
    if (!v24 && a3->f0x10_32 == 72) {
        v28 = (struct s_14159b7c0_36 *)a3->f0xe0_64;
        if (v28 != NULL) {
            if ((v28->f0xd0_32 & 0x7ff) == 7) {
                v29 = (struct s_14159b7c0_36 *)v28->f0x170_64;
                v28 = v29 != NULL ? v29 : v28;
            }
            if (v26 == 0) {
                v27 = (uint8_t)sub_1414d61f0(v28, ((struct class_1463fa7c0 *)(this)), &local_89);
            }
            if (v27 != 0) goto L_b48;
            this->f0xb78_8 = this->f0xb78_8 & 0xfd;
            sub_14159bed0(((struct s_14159bed0_0 *)(a3->f0xe0_64)));
            goto L_b48;
        }
    }
    if (v26 == 0) {
        v27 = (uint8_t)sub_1414d61f0(0, ((struct class_1463fa7c0 *)(this)), &local_89);
    }
    if (v27 == 0) {
        this->f0xb78_8 = this->f0xb78_8 & 0xfd;
    }
L_b48:
    if (v27 != 0 && (this->f0x59f_8 & 1) != 0) {
        v27 = (this->f0xb70_8 & 0x20) != 0 ? 0 : (uint32_t)v27;
    }
    if (local_89 != 1) {
        this->f0xb78_8 = this->f0xb78_8 | 2;
        if (__builtin_expect(!!(v27 == 0), 1)) {
            return;
        }
    } else {
        if (v27 == 0) {
            return;
        }
        this->f0xb78_8 = this->f0xb78_8 | 2;
    }
    *(uint64_u *)&local_78[16] = 0x200000000;
    *(uint32_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[8] = this->f0x10_64;
    *(uint32_u *)local_78 = this->f0x9c8_32;
    sub_141431370(this->f0x9c0_64, ((struct s_1400262f0_0 *)(local_78)), 2);
    return;
}

void sub_14159bd20(struct class_1463fc300 *a1)
{
    if (__builtin_expect(!!(a1->f0x6a0_32 != 0), 0)) {
        a1->f0x6a0_32 = 0;
    }
    return;
}
