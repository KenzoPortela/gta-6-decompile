#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414a71d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/scene/scene_1410129e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142670310.h"
#include "americas/src/sub_story/game/task/ai_142670330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_146207e90::vf2()
{
    uint32_t v1, v2, v10, v11, v12, v34, v37, v42, v47, v52, v53, v54, v55, v58;
    float v3, v6, v22;
    uint64_t v4, v16, v17, v28, v35, v38, v41, v44, v45, v51;
    struct s_1414a71d0_32 *v5, *v7;
    struct s_1414a71d0_33 *v8;
    uint16_t v9, v26, v29, v50;
    uint128_t v13, v18, v19, v20, v21, v23, v24;
    uint8_t v14;
    bool v15, v25;
    void *v27, *v30, *v31, *v32, *v36, *v39, *v40, *v46, *v48, *v49;
    struct s_1414a71d0_35 *v33;
    struct s_1414a71d0_34 *v43;
    int32_t v56;
    struct s_1414a71d0_36 *v57;
    uint8_t local_4d0[16];
    uint64_t local_4c0;
    uint8_t local_4b8[32];
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[1024];

    if (this->f0x38_16 == 0) {
        v1 = 0x1ffff;
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)this)) + 96));
        v4 = 0;
        v5 = NULL;
        v2 = 0;
        v6 = v3 * v3;
        for (;;) {
            v7 = ((struct s_140c12500_0 *)(*(ptr_u *)(this->f0x30_64 + (v4 << 3))));
            if (v7 == NULL) goto continue_b43;
            v8 = (struct s_1414a71d0_33 *)v7->f0x110_64;
            if (v8 == NULL) {
                *(ptr_u *)local_4d0 = local_478;
                *(uint32_u *)&local_4d0[8] = 0;
            } else {
                v9 = v8->f0x98_16;
                *(ptr_u *)local_4d0 = local_478;
                v10 = (uint64_t)v9 + 31;
                *(uint16_u *)&local_4d0[10] = v9;
                v11 = v10 >> 5;
                *(uint16_u *)&local_4d0[8] = (uint16_t)(v10 >> 5);
                if (v9 != 0) {
                    memset(local_478, 0, v11 << 2);
                }
            }
            v12 = this->f0x28_32;
            if (((uint8_t)v12 & 6) == 0) {
                v13 = *(uint128_t *)(((char *)((void *)this)) + 80);
                v14 = (v12 >> 14) & 1;
                v15 = ((uint8_t)v12 & 0x10) != 0;
                if (v15) {
                    local_488 = v13;
                    v16 = sub_142670330(v7, &local_488, v14);
                } else {
                    local_498 = v13;
                    v16 = sub_1410129e0(v7, &local_498, v14);
                }
                if ((int32_t)v16 < 0) goto continue_b43;
                v17 = *(uint64_u *)(v7->f0x110_64 + 144) + ((uint64_t)(uint32_t)v16 << 6);
                v18 = *(uint32_u *)(v17 + 28);
                v19 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v17, *(uint128_u *)(v17 + 32), 3, 0, 7, 4), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 5, 2, 7), v13);
                v20 = v_fmul32x4(v19, v19);
                if (v15) {
                    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 0, 0, 0, 0));
                } else {
                    v23 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                }
                v25 = v6 > v22;
                v5 = v25 ? v7 : v5;
                v2 = v25 ? (uint32_t)v16 : v2;
                v6 = f32_min_x86(v22, v6);
                goto continue_b43;
            }
            *(ptr_u *)local_4b8 = &local_4c0;
            *(ptr_u *)&local_4b8[8] = (void *)sub_142670310;
            local_4c0 = (uint64_t)local_4d0;
            *(ptr_u *)&local_4b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_4b8[24] = (void *)sub_140004380;
            this->sub_140c12350(v7, local_4b8, (uint8_t)((v12 >> 14) & 1));
            v26 = *(uint16_u *)&local_4d0[8];
            if ((this->f0x28_8 & 4) != 0) {
                if (v26 == 0) goto continue_b43;
                v27 = *(ptr_u *)local_4d0;
                v28 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v27)) + (v28 << 2)) != 0) break;
                    v28 = v28 + 1;
                    if (v26 == v28) goto continue_b43;
                }
                v29 = this->f0x48_16;
                v30 = (void *)this->f0x40_64;
                this->f0x48_16 = v29 + 1;
                v31 = ((char *)(v30)) + ((uint32_t)v29 << 5);
                v32 = ((char *)(v31)) + 8;
                v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                v34 = (uint32_t)(((uint64_t)v7 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                *(uint32_u *)v31 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                if ((void *)v32 != local_4d0) {
                    v35 = *(uint64_u *)v32;
                    if (v35 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 0);
                    }
                    v36 = ((char *)(v31)) + 16;
                    *(uint32_u *)v36 = 0;
                    v37 = *(uint64_u *)&local_4d0[8];
                    *(uint32_u *)v36 = v37;
                    if ((uint16_t)v37 != 0) {
                        v38 = (uint32_t)(uint16_t)v37 << 2;
                        v39 = (void *)sub_144f97130(v38);
                        *(ptr_u *)v32 = v39;
                        memcpy(v39, ((void *)(*(uint64_u *)local_4d0)), v38);
                    } else {
                        *(uint64_u *)v32 = 0;
                    }
                }
                v2 = v2;
                if (this->f0x48_16 <= 99) goto continue_b43;
            } else {
                if (v26 == 0) goto continue_b43;
                v40 = *(ptr_u *)local_4d0;
                v41 = 0;
                for (;;) {
                    v42 = *(uint32_u *)(((char *)(v40)) + (v41 << 2));
                    if (v42 != 0) break;
                    v41 = v41 + 1;
                    if (v26 == v41) goto continue_b43;
                }
                v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                v44 = this->f0x48_16;
                v45 = ((uint32_t)(uint16_t)v41 << 5) | ctz32(v42);
                for (;;) {
                    v46 = (void *)this->f0x40_64;
                    this->f0x48_16 = v44 + 1;
                    v47 = (uint32_t)(((uint64_t)v7 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                    v48 = ((char *)(v46)) + ((uint32_t)(uint16_t)v44 << 5);
                    *(uint32_u *)v48 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                    *(uint32_u *)(((char *)(v48)) + 24) = v45;
                    v49 = *(ptr_u *)local_4d0;
                    v50 = this->f0x48_16;
                    v51 = (uint32_t)((int32_t)((int32_t)v45 > -1 ? (uint32_t)v45 : (uint32_t)(v45 + 31)) >> 5);
                    v52 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v45 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v49)) + (v51 << 2));
                    if (v52 != 0) {
                        v53 = v52;
                        goto continue_b32;
                    }
                    v54 = (uint32_t)*(uint16_u *)&local_4d0[8] - 1;
                    for (;;) {
                        if (v54 == (uint32_t)v51) break;
                        v51 = (uint32_t)v51 + 1;
                        v55 = *(uint32_u *)(((char *)(v49)) + (v51 << 2));
                        if (v55 != 0) {
                            v53 = v55;
                            goto continue_b32;
                        }
                    }
                L_b35:
                    if (v50 < 100) goto continue_b43;
                    break;
                continue_b32:
                    v56 = ((uint32_t)v51 << 5) | ctz32(v53);
                    if (v56 >= *(uint16_u *)&local_4d0[10] || v56 == -1 || v50 >= 100) goto L_b35;
                    v44 = v50;
                    v45 = (uint32_t)v56;
                }
            }
        L_b46:
            if (v5 == NULL) {
                v1 = 0x1ffff;
                break;
            }
            v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
            v58 = (uint32_t)(((uint64_t)v5 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
            break;
        continue_b43:
            v4 = v4 + 1;
            if (v4 >= this->f0x38_16) goto L_b46;
        }
    }
    this->f0x70_32 = v1;
    this->f0x74_32 = v2;
    this->f0xc_8 = 1;
    return;
}
