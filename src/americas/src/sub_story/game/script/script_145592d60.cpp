#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145592d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145592d60(struct s_145592d60_0 *a1, struct s_145592d60_1 *a2, uint8_t a3)
{
    uint64_t r15;
    void *rbp;
    uint64_t v1, v4, v5, v7, v11, v17, v18, v19, v20, v22, v30, v31, v32, v34, v44, v48;
    struct s_145592d60_32 *v2;
    uint8_t v3, v6, v14, v15, v42, v45, v46;
    uint32_t v8, v9, v27, v33;
    uint16_t v10, v28;
    struct s_145592d60_33 *v12;
    void *v13, *v21, *v25, *v35;
    struct s_1409c98b0_0 *v16;
    uint128_t v23, v38, v39, v40, v41;
    struct s_145592d60_34 *v24;
    struct s_145592d60_35 *v26;
    struct s_145592d60_36 *v29;
    struct s_140081f60_0 *v36;
    float v37;
    struct class_14621d5c0 *v43;
    struct class_14621d5c0 *v47;
    uint8_t local_2168[80];
    uint128_t local_2118;
    uint8_t local_2108[48];
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[32];
    uint8_t local_2068[16];
    uint8_t local_2058[8192];

    __chkstk();
    *(uint8_t *)&local_2168[59] = a3;
    if ((uint8_t)sub_144f862e0() != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 90)));
    if (v1 != 0) {
        v2 = (struct s_145592d60_32 *)(v1 + 8);
        v3 = *(uint8_t *)&local_2168[59];
    } else {
        v4 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 30)));
        if (v4 != 0) {
            v2 = (struct s_145592d60_32 *)(v4 + 80);
            v3 = *(uint8_t *)&local_2168[59];
        } else {
            v5 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 146)));
            v6 = *(uint8_t *)&local_2168[59];
            v3 = v6;
            if (v5 == 0) {
                *(uint32_u *)&local_2168[60] = 24 - (uint32_t)v6;
                v7 = 0;
                v8 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                v2 = NULL;
                goto L_b12;
            }
            v2 = (struct s_145592d60_32 *)(v5 + 16);
        }
    }
    v9 = v2->f0x2c_32;
    if (v3 != 0) {
        if (((uint8_t)v9 & 2) != 0) {
            return;
        }
    } else if (((uint8_t)v9 & 1) != 0) {
        return;
    }
    v10 = v2->f0x8_16;
    if (v10 != 0) {
        rbp = (void *)v2->f0x0_64;
        v11 = (uint32_t)v10 << 2;
        r15 = 0;
        do {
            v12 = (struct s_145592d60_33 *)sub_144f1f810(*(uint32_u *)(((char *)(rbp)) + r15));
            if (v12 == NULL) goto continue_b28;
            local_20a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_20a8, local_2068);
            v13 = (void *)v12->f0x18_64;
            if (v13 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, local_2068)   != 0) {
                v14 = v2->f0x2c_32;
                goto L_b10;
            }
        continue_b28:
            r15 = r15 + 4;
        } while (v11 != r15);
        return;
    }
    v14 = v9;
L_b10:
    v15 = *(uint8_t *)&local_2168[59];
    v7 = (r15 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_2168[60] = 24 - (uint32_t)v15;
    if (((v14 >> 2) & v15) != 0) {
        v8 = 0;
    } else {
        v8 = ((uint64_t)rbp & 0xffffffffffffff00) | (((v14 & 8) == 0) | v15);
    }
L_b12:
    v16 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(v256_u *)local_2098 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v17 = sub_1409c98b0(v16, local_2098, local_2058, 1024);
    *(uint64_u *)&local_2108[40] = v7;
    if ((int32_t)v17 < 1) {
        *(uint64_u *)&local_2168[64] = 0;
    } else {
        v18 = (uint32_t)v17;
        if ((uint8_t)v7 == 0) {
            *(uint64_u *)&local_2168[64] = 0;
            v19 = 0;
            do {
                v20 = *(uint64_u *)(*(uint64_u *)(local_2168 + (v19 << 3) + 272) - 32) & 0xfffffffffffffff0;
                if (v20 == 0 || v20 == (uint64_t)a1) goto continue_b16;
                local_20b8 = *(uint128_t *)(v20 + 112);
                sub_144dc3790(&local_20b8, &local_2118);
                *(uint128_t *)local_2108 = local_2118;
                v21 = (void *)a2->f0x18_64;
                if (v21 != NULL) {
                    VCALL(v21, 8)(v21, local_2108);
                }
            continue_b16:
                v19 = v19 + 1;
            } while (v18 != v19);
        } else {
            *(uint32_u *)&local_2168[76] = v8;
            *(uint64_u *)&local_2168[64] = 0;
            v22 = 0;
            v23 = 0x7f7fffff;
            do {
                v24 = (struct s_145592d60_34 *)(*(uint64_u *)(*(uint64_u *)(local_2168 + (v22 << 3) + 272) - 32) & 0xfffffffffffffff0);
                if (v24 == NULL || (void *)v24 == a1) goto continue_b41;
                local_20c8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                sub_144dc3790(&local_20c8, &local_2118);
                *(uint128_t *)local_2108 = local_2118;
                v25 = (void *)a2->f0x18_64;
                if (v25 == NULL) goto continue_b41;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 8))(v25, local_2108)   == 0) goto continue_b41;
                if (v2->f0x28_32 != 0) {
                    v26 = (struct s_145592d60_35 *)sub_144ef6110(v24->f0x9c_32);
                    if (v26 != NULL) {
                        if (sub_144f81f90(v26->f0x128_32) != 0 && (v27 = v26->f0x158_32, (*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v27 >> 5) << 2) + 40) >> (v27 & 0x1f)) & 1)) goto L_14559320e;
                    }
                }
                v28 = v2->f0x18_16;
                if (v28 != 0) {
                    v29 = (struct s_145592d60_36 *)sub_144e23c00(v24->f0x9c_32);
                    if (v29 != NULL) {
                        v30 = (uint32_t)v28 << 2;
                        v31 = v2->f0x10_64;
                        v32 = 0;
                        for (;;) {
                            *(uint64_u *)&local_2108[32] = v31;
                            v33 = v29->f0x48_32;
                            *(uint64_u *)&local_2108[24] = v32;
                            *(ptr_u *)&local_2108[16] = v29;
                            v34 = sub_140c89640(v33);
                            v35 = *(ptr_u *)&local_2108[24];
                            v31 = *(uint64_u *)&local_2108[32];
                            if (*(uint32_u *)(((char *)(v35)) + v31) == (uint32_t)v34) goto L_14559320e;
                            v29 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_2108[16]));
                            v32 = (uint64_t)v35 + 4;
                            if (v30 == v32) break;
                        }
                    }
                }
                v36 = (struct s_140081f60_0 *)v2->f0x20_64;
                if (v36 == NULL) goto continue_b41;
                sub_144ef63d0(((struct s_144ef63d0_0 *)(local_2098)), ((struct s_1400ffa50_34 *)(sub_144e59150(v24->f0x9c_32))));
                if ((uint8_t)sub_140081f60(v36, ((struct s_140081f60_1 *)(local_2098))) == 0) goto continue_b41;
            L_14559320e:
                local_20d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_20d8, local_2098);
                v37 = as_f32((uint32_t)v23) * as_f32((uint32_t)v23);
                v38 = v_fsub32x4(*(uint128_t *)local_2098, local_2118);
                v39 = v_fmul32x4(v38, v38);
                v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v23 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < v37), 0, 32), v41, v23);
                v42 = *(uint8_t *)&local_2168[76];
                *(uint64_u *)&local_2168[64] = v37 > as_f32((uint32_t)v41) ? (uint64_t)v24 : *(uint64_u *)&local_2168[64];
                if (v42 == 0) goto continue_b41;
                if ((uint8_t)sub_14506d5a0(v24->f0x9c_32) == 0) goto continue_b41;
                v43 = (struct class_14621d5c0 *)sub_140871a00();
                if (v43 == NULL) {
                    v44 = v24->f0x9c_32;
                    v43 = NULL;
                } else {
                    ((struct class_14621d5c0 *)(v43))->ctor(a1, *(uint32_u *)&local_2168[60], 0, 0, 0xffffffff);
                    v44 = v24->f0x9c_32;
                }
                sub_140871790(v44, v43);
            continue_b41:
                v22 = v22 + 1;
            } while (v22 != v18);
        }
    }
    v45 = *(uint8_t *)&local_2168[59];
    if (*(uint8_t *)&local_2108[40] != 0) {
        v46 = v2->f0x2c_32;
        if (((v46 >> 4) & v45) != 0) {
            return;
        }
        if (((v46 >> 5) & (v45 ^ 1)) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v47 = (struct class_14621d5c0 *)sub_140871a00();
    if (v47 == NULL) {
        v48 = a1->f0x9c_32;
        v47 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v47))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2168[64])), *(uint32_u *)&local_2168[60], 0, 0, 0xffffffff);
        v48 = a1->f0x9c_32;
    }
    sub_140871790(v48, v47);
    return;
}
