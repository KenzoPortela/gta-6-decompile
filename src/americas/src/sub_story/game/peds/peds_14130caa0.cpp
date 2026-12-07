#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14130caa0(struct s_14130caa0_0 *a1, uint8_t a2)
{
    int32_t v1, v4;
    int64_t v2, v3;
    struct s_14130caa0_32 *v5;

    v1 = a1->f0x1f0_32;
    if (v1 < 1) {
        return;
    }
    if (a2 != 0) {
        v2 = 0;
        for (;;) {
            sub_14130cb40(a1, ((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 368))), 1, 0);
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x1f0_32) {
                return;
            }
        }
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_140682190_36 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 368)));
        if ((v5->f0xb5_8 & 1) != 0 || 0.0f >= v5->f0x90_f32) {
            sub_14130cb40(a1, v5, 0, 0);
            v4 = a1->f0x1f0_32;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

void sub_14130cb40(struct s_14130cb40_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v7, v32;
    void *v2, *v6, *v15, *v31;
    struct s_14130cb40_32 *v8;
    uint8_t v9, v10, v24, v25;
    struct s_14130cb40_33 *v11;
    uint32_t v12, v18, v19, v21, v26, v28, v30;
    struct s_14130cb40_34 *v13;
    struct s_14130cb40_35 *v14;
    struct s_14130cb40_36 *v16;
    uint64_t v17, v23, v33;
    struct s_14130cb40_41 *v20;
    struct class_1462095a0 *v22;
    struct s_14130cb40_39 *v27;
    struct s_14130cb40_40 *v29;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[276];
    uint8_t local_88[55];

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 48;
    v3 = v_fsub32x4(*(uint128_t *)v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 225.0f)) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 16;
    v7 = *(uint128_t *)v6;
    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 7) {
        return;
    }
    v8 = (struct s_14130cb40_32 *)a1->f0x100_64;
    if (a3 == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_14130cb40_33 *)a1->f0x48_64;
        if (v11 == NULL) {
            v9 = 0;
            v10 = 0;
        } else if (v11->f0x30_8 != 3) {
            v9 = 0;
            v10 = 0;
        } else {
            v12 = v11->f0x9c_32;
            if (v8 == NULL) {
                v13 = (struct s_14130cb40_34 *)sub_144da6540(v12);
                if (v13 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_14130cb40_32 *)sub_140acaf90(((struct s_14003d350_38 *)(v13->f0x3f0_64)));
                }
            }
            v14 = (struct s_14130cb40_35 *)sub_144d9f7c0(v12);
            if (v14 == NULL) {
                v9 = 0;
                v10 = 0;
            } else {
                v15 = (void *)v14->f0x1e68_64;
                if (v15 == NULL) {
                    v9 = 0;
                    v10 = 0;
                } else {
                    v9 = *(uint8_t *)(((char *)(v15)) + 16);
                    v10 = *(uint8_t *)(((char *)(v15)) + 20);
                }
            }
        }
    }
    v16 = (struct s_14130cb40_36 *)a1->f0x60_64;
    if ((*(uint8_t *)(*(uint64_u *)(v16->f0x28_64 + 16) + 845) & 0x20) != 0) {
        if (v8 != NULL) {
            v17 = sub_144ef6280(v8->f0x9c_32);
            if (v17 != 0) {
                if ((*(uint8_t *)(v17 + 146) & 4) != 0 || (*(uint8_t *)(v17 + 286) & 4) != 0) {
                    return;
                }
            }
        }
        v18 = v16->f0x20_32;
        local_1d8 = v1;
        local_1e8 = *(uint128_t *)v6;
        ((struct class_1462aad20 *)((struct class_1462aad20 *)local_1c8))->ctor(((struct s_1400016d0_33 *)(a1->f0x48_64)), v8, &local_1e8, ((uint64_t)(&local_1d8)), v18);
        if (a4 == NULL) {
            v19 = 0x1ffff;
        } else {
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = (uint32_t)(((uint64_t)a4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        }
        *(uint32_u *)&local_1c8[272] = v19;
        v22 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        v22->vt->vf1(v22, local_1c8, 0);
        v23 = (uint64_t)local_1c8;
    } else {
        v24 = a1->f0x271_8;
        v25 = a1->f0x276_8;
        v26 = v16->f0x20_32;
        local_1f8 = v1;
        local_208 = *(uint128_t *)v6;
        ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)local_1c8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x48_64)), v8, &local_208, ((uint64_t)(&local_1f8)), v24 & 1, v26, v10, (v25 & 2) >> 1, v9);
        sub_142717a30(((struct s_142717a30_0 *)(local_88)));
        v27 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_1492c7410));
        *(uint64_u *)local_88 = a1->f0x48_64;
        *(ptr_u *)&local_88[8] = v8;
        *(uint32_u *)&local_88[48] = *(uint32_u *)(a1->f0x60_64 + 32);
        *(uint128_t *)&local_88[16] = *(uint128_t *)v6;
        *(uint128_t *)&local_88[32] = v1;
        *(uint8_t *)&local_88[53] = a1->f0x271_8 & 1;
        *(uint8_t *)&local_88[52] = v9;
        *(uint8_t *)&local_88[54] = 1;
        sub_142718cd0(((void *)(v27->f0xb0_64)), v27->f0xb8_16, ((struct s_141fa4d70_0 *)(local_88)));
        if (a4 == NULL) {
            v28 = 0x1ffff;
        } else {
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = (uint32_t)(((uint64_t)a4 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        }
        *(uint32_u *)&local_1c8[272] = v28;
        if (v8 != NULL) {
            v31 = ((char *)(a2)) + 182;
            if ((*(uint8_t *)v31 & 1) != 0 && (*(uint8_t *)(((char *)(a2)) + 181) & 4) == 0) {
                local_238 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_238, &local_228);
                v32 = local_228;
                local_258 = 0;
                local_248 = v32;
                sub_140fb96d0(((struct class_1462a8ca0 *)(local_1c8)), &local_248, &local_218, &local_258);
                local_268 = local_218;
                v33 = sub_14251b370(a1, &local_268);
                *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xfe) | ((uint8_t)v33 ^ 1);
            }
        }
        sub_140b7da00(((struct s_1400016d0_33 *)(a1->f0x48_64)), v8, local_1c8);
        v23 = (uint64_t)local_1c8;
    }
    sub_140557e50(((struct class_146209880 *)(v23)));
    *(uint128_t *)v2 = v1;
    return;
}
