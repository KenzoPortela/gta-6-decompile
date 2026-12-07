#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"

void sub_1454d90e0(struct s_1454d90e0_0 *a1)
{
    struct s_1454d90e0_34 *v1, *v2;
    struct s_1454d90e0_36 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v23, v24, v26, v31, v32, v34, v43,
        v44, v62, v68;
    void *v10, *v14, *v33, *v35, *v42, *v46, *v59, *v60;
    uint128_t v11, v15, v41, v47, v48, v50;
    struct s_1454d90e0_38 *v20;
    struct s_1454d90e0_39 *v21;
    struct s_1454d90e0_40 *v22;
    struct s_14519d310_1 *v25, *v49;
    float v27, v30, v39, v52, v53, v54, v55, v56, v58, v61, v63, v65, v67;
    int32_t v28, v29, v36, v37, v38, v40, v45, v57, v64;
    uint64_t v51, v66;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[32];

    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_1454d90e0_34 *)a1->f0x8_64;
    v2 = v1 != NULL ? v1 : (struct s_1454d90e0_34 *)&g_1492e3330;
    v3 = (struct s_1454d90e0_36 *)sub_144fe37f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1454d9221;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = ((struct s_1454d90e0_38 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return;
                }
                v21 = (struct s_1454d90e0_39 *)a1->f0x10_64;
                if (v21 != NULL) {
                    local_11c = 0;
                    *(uint32_u *)local_118 = 0;
                } else {
                    sub_1407674c0(((struct s_1407674c0_0 *)(local_108)), ((struct s_140481920_32 *)(v20->f0x10_64)));
                    v22 = (struct s_1454d90e0_40 *)a1->f0x18_64;
                    if (v22 != NULL) {
                        v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                        if (v23 == 1) {
                            VCALL(v22, 1)(v22);
                            v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                            if (v24 == 1) {
                                VCALL(v22, 2)(v22);
                            }
                        }
                    }
                    v21 = ((struct s_14519d240_33 *)(*(ptr_u *)local_108));
                    *(uint128_u *)&a1->f0x10_64 = *(uint128_t *)local_108;
                    local_11c = 0;
                    *(uint32_u *)local_118 = 0;
                    if (v21 == NULL) {
                        return;
                    }
                }
                v25 = (struct s_14519d310_1 *)v21->f0x18_64;
                sub_140767480(v21->f0x14_32, v25, 1, &local_11c, ((uint64_t)(local_108)));
                v26 = (uint32_t)(VCALL(v21, 3)(v21, v25, 1, &local_11c)   - 1);
                sub_140767480(v21->f0x14_32, ((void *)(v21->f0x18_64)), v26, local_118, ((uint64_t)(local_108)));
                v27 = *(float_u *)local_118;
                v28 = a1->f0xd4_32;
                if (v28 < 1) {
                    v29 = v28;
                } else {
                    v30 = v27 * 0.10471976f;
                    v31 = 0;
                    v29 = v28;
                    do {
                        v32 = a1->f0x44_32;
                        if (v32 <= v31) {
                            v33 = (void *)a1->f0x48_64;
                            a1->f0x44_32 = v32 + 1;
                            *(float_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = v30;
                            v34 = a1->f0x34_32;
                            v35 = (void *)a1->f0x38_64;
                            a1->f0x34_32 = v34 + 1;
                            *(float_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = v30;
                            v29 = a1->f0xd4_32;
                        }
                        v36 = v31 + 1;
                        v31 = v36;
                    } while ((int32_t)v31 < v29);
                }
                v37 = a1->f0xe8_32;
                v38 = v29 - 1;
                if (v37 >= v38) {
                    return;
                }
                v39 = as_f32(local_11c);
                if (!(v27 > v39)) {
                    v40 = v37;
                } else {
                    v41 = (uint128_t)as_u32((v27 - v39) * 0.05f);
                    v42 = (void *)a1->f0x28_64;
                    v43 = v21->f0x14_32;
                    *(ptr_u *)&local_118[8] = a1;
                    *(ptr_u *)&local_108[24] = v2;
                    *(uint32_u *)&local_118[4] = v37;
                    v44 = v37;
                    do {
                        v45 = v44 + 1;
                        v46 = *(ptr_u *)(*(uint64_u *)&local_118[8] + 56);
                        v47 = (uint128_t)as_u32(v27);
                        v48 = v41;
                        do {
                            v49 = (struct s_14519d310_1 *)v21->f0x18_64;
                            v50 = sub_14519d310(v43, v49, v47);
                            v51 = (uint64_t)v44 << 2;
                            v52 = *(float_u *)(((char *)(v42)) + v51);
                            v53 = *(float_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v45 << 2));
                            v54 = v52 * as_f32((uint32_t)v50);
                            if (v54 > v53 * as_f32((uint32_t)sub_14519d310(v43, v49, v53 * as_f32((uint32_t)v47) / v52))) {
                                v55 = as_f32((uint32_t)v48) + as_f32((uint32_t)v47);
                                *(float_u *)(((char *)(v46)) + v51) = 0.10471976f * v55;
                                if (1.0f >= as_f32((uint32_t)v48)) break;
                                v47 = insert128(v48, as_u32(v55), 0, 32);
                                v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) * 0.5f), 0, 32);
                            }
                            v56 = as_f32((uint32_t)v47) - as_f32((uint32_t)v48);
                            v47 = insert128(v47, as_u32(v56), 0, 32);
                        } while (v56 > v39);
                        v44 = v45;
                    } while ((int32_t)v44 < v38);
                    v57 = *(uint32_u *)&local_118[4];
                    if (v57 >= v38) {
                        return;
                    }
                    a1 = ((struct s_1402c61c0_0 *)(*(ptr_u *)&local_118[8]));
                    v2 = ((struct s_1402c61c0_34 *)(*(ptr_u *)&local_108[24]));
                    v40 = v57;
                }
                v58 = as_f32(local_11c);
                v59 = (void *)a1->f0x28_64;
                v60 = (void *)a1->f0x48_64;
                v61 = v27 - v58;
                v62 = v38;
                for (;;) {
                    v63 = v2->f0x54_f32;
                    v64 = v62 - 1;
                    v65 = v2->f0x5c_f32;
                    v66 = (uint64_t)(uint32_t)v64 << 2;
                    v67 = f32_fma(v61, as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63))), v58) * *(float_u *)(((char *)(v59)) + ((uint64_t)v62 << 2)) / *(float_u *)(((char *)(v59)) + v66);
                    *(float_u *)(((char *)(v60)) + v66) = f32_fma(f32_fma(v61, as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65))), v58 - v67), 0.6f, v67) * 0.10471976f;
                    if (v64 <= v40) {
                        return;
                    }
                    v62 = v64;
                }
            continue_1454d9221:
                v68 = (v17 - 1) & v17;
                v17 = v68;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
