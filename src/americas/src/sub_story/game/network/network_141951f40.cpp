#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

int32_t class_146215810::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v26, v35;
    struct s_141951f40_32 *v2;
    void *v5, *v10, *v24, *v28, *v36;
    uint64_t v6, v9, v19, v22;
    struct s_1406b8d70_0 *v12;
    struct s_141951f40_33 *v13;
    struct s_141951f40_34 *v14;
    uint8_t v15, v17, v18;
    struct s_141951f40_35 *v16;
    struct s_144f01450_0 *v20;
    struct s_141951f40_36 *v21;
    struct s_141951f40_37 *v23;
    float v25, v30;
    struct s_141951f40_41 *v27;
    struct s_141951f40_39 *v29;
    uint128_t v31, v32, v33, v34;
    struct s_141951f40_42 *v37;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        return 333;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 333;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 333;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 333;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v7) != 0) {
        v8 = 9;
    } else {
        v9 = (uint64_t)v5 + v6;
        v10 = (void *)(v9 + 156);
        v11 = *(uint32_u *)v10;
        if ((uint8_t)sub_144db7b20(v11) != 0) {
            v8 = 204;
        } else {
            v12 = (struct s_1406b8d70_0 *)sub_144fab120(v7);
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                v8 = 203;
            } else {
                v13 = (struct s_141951f40_33 *)sub_144d9f7c0(v7);
                v14 = (struct s_141951f40_34 *)sub_144d9f7c0(v11);
                if (v13 == NULL) {
                    v15 = 0;
                } else {
                    v15 = (uint8_t)sub_144eada70(v13->f0x14_32, v13->f0x40_8, 4);
                }
                v16 = (struct s_141951f40_35 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(v9)), 0, 0);
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    v17 = v16->f0xfa_8;
                    if (v17 <= 6) {
                        if (((uint32_t)98 >> ((uint32_t)v17 & 0x1f)) & 1) {
                            v18 = 1;
                            goto L_b10;
                        }
                    }
                    if ((uint8_t)(v17 - 9) < 3) {
                        v18 = 1;
                    } else {
                        v18 = (uint8_t)sub_144dd09f0(v16->f0x9c_32);
                    }
                } else {
                    v18 = 0;
                }
            L_b10:
                if (v14 == NULL) {
                    v19 = 0;
                } else {
                    v19 = sub_144eada70(v14->f0x14_32, v14->f0x40_8, 4);
                }
                if (__builtin_expect(!!(((v15 ^ (uint8_t)v19 ^ 1) | v18) != 1), 0)) {
                    v8 = 205;
                } else if ((uint8_t)sub_141952410(v7, ((void *)(v9))) != 0) {
                    v8 = 206;
                } else {
                    v20 = (struct s_144f01450_0 *)sub_144f013e0(v7);
                    if (v20 != NULL) {
                        v21 = (struct s_141951f40_36 *)sub_144f01450(v20);
                        if (__builtin_expect(!!(v21 != NULL), 0)) {
                            if (((uint64_t)(sub_144f200a0(v21->f0x68_32))) == v9) {
                                return 207;
                            }
                        }
                    }
                    v22 = sub_144eb3780(v7);
                    if (__builtin_expect(!!(v22 != 0), 0)) {
                        if (v9 == ((uint64_t)(sub_144eb37f0(((void *)(v22 + 64)))))) {
                            return 208;
                        }
                    }
                    v23 = (struct s_141951f40_37 *)sub_1406b8d70(v12);
                    v24 = ((char *)((void *)a2)) + 112;
                    local_88 = *(uint128_t *)v24;
                    v25 = v23->f0x130_f32;
                    sub_144dc3790(&local_88, local_a8);
                    this->vt->vf59(this, local_b8);
                    if (v18 != 0) {
                        v25 = f32_max_x86(30.0f, v25);
                    }
                    if (v25 > 0.0f) {
                        if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_a8[8] - *(float_u *)&local_b8[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v25), 0)) {
                            return 209;
                        }
                    }
                    v26 = a2->f0x9c_32;
                    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v26) + 3659) & 0x20) != 0), 0)) {
                        v27 = (struct s_141951f40_41 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v26) + 1616))), 403);
                        if (v27 != NULL) {
                            if (__builtin_expect(!!(((uint64_t)(sub_144f200a0(v27->f0x5e8_32))) == v9), 0)) {
                                return 210;
                            }
                        }
                    }
                    if (v23->f0x16_8 == 1) {
                        v28 = (void *)sub_144e23bb0(v26);
                        if (v28 != NULL) {
                            v29 = (struct s_141951f40_39 *)sub_145130f70(v28, 1);
                            if (v29 != NULL && (v29->f0x5a_8 & 0x40) != 0) goto L_b27;
                        }
                        v30 = as_f32((uint32_t)sub_140cb97b0(((struct s_1402f3050_36 *)(sub_1406b8d70(v12))), a2, ((struct s_1400016d0_33 *)(v9))));
                        v31 = (uint128_t)as_u32(v30 * v30);
                        this->vt->vf59(this, &local_68);
                        local_98 = *(uint128_t *)v24;
                        sub_144dc3790(&local_98, &local_78);
                        v32 = v_fsub32x4(local_78, local_68);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                            return 211;
                        }
                    }
                L_b27:
                    v35 = *(uint32_u *)v10;
                    if (sub_144fab120(v35) == 0) {
                        return 1;
                    }
                    v36 = (void *)sub_144e23bb0(v35);
                    if (v36 != NULL) {
                        v37 = (struct s_141951f40_42 *)sub_145130f70(v36, 1);
                        if (v37 != NULL) {
                            if ((v37->f0x54_8 & 0x10) != 0) {
                                return 489;
                            }
                        }
                    }
                    v8 = 1;
                }
            }
        }
    }
    return v8;
}

void *class_146215810::vf59(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141952380_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 192);
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 192);
    return a2;
}

int8_t sub_141952410(uint32_t a1, void *a2)
{
    struct s_141952410_34 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(a1) + 3657) & 2) != 0), 0)) {
        v1 = (struct s_141952410_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 377);
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_144f3a220(v1->f0x128_32)));
            return v2 == (uint64_t)a2;
        }
    }
    return 0;
}
