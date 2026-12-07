#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/peds/peds_14170f340.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146698410::vf9(struct s_14170ee30_1 *a2)
{
    struct class_146698410 *self = this;
    void *v1, *v6, *v11, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v2, v12, v15, v16, v18, v22, v23, v25;
    uint128_t v3, v4, v5, v7, v8, v9;
    struct s_144f62a80_2 *v10;
    struct s_14170ee30_36 *v13, *v20, *v37;
    int32_t v14, v21;
    struct s_14170ee30_37 *v17;
    uint32_t v19, v26, v39, v40;
    struct s_14170ee30_38 *v24;
    uint8_t v38;
    struct s_14170ee30_40 *v41;
    struct s_14170ee30_39 *v42;
    uint8_t local_3bc0[12];
    uint8_t local_3bb0[24];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = (void *)self->f0x20_64;
    v2 = VCALL(a2, 1)(a2);
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 == 7) {
            v3 = self->f0xb0_32;
            v4 = self->f0xb4_32;
            v5 = self->f0xb8_32;
            v6 = ((char *)((void *)a2)) + 32;
            *(uint128_t *)&self->f0xb0_32 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_64, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(*(uint128_t *)&a2->f0x10_32, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_64)));
            v7 = self->f0xc0_32;
            v8 = self->f0xc4_32;
            v9 = self->f0xc8_32;
            *(uint128_t *)&self->f0xc0_32 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_64, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(*(uint128_t *)&a2->f0x10_32, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_64)));
        }
    } else {
        if (self->f0xfc_32 == -1 || self->f0x100_32 == 0) {
            return v2;
        }
        v10 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152))));
        v11 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
        v12 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v12 != 0 && v12 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v13 = (struct s_14170ee30_36 *)a2->f0x38_64;
            if (v13 != NULL) {
                for (;;) {
                    v14 = a2->f0x8_32;
                    if (lshr32(v13->f0x8c_32, (uint32_t)(v14 != 0)) & 1) {
                        v15 = 0xffff000000000000;
                    } else {
                        v15 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v14 << 1) + 240) << 48;
                    }
                    v16 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v14 << 3) + 40))), *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v14 << 1) + 40));
                    v17 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v17 == NULL) {
                        v18 = 0;
                    } else {
                        v19 = v17->f0x10_32;
                        v18 = v19 + (v19 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v16 << 32) | (v18 | v15));
                    v20 = (struct s_14170ee30_36 *)a2->f0x38_64;
                    v21 = a2->f0xc_32;
                    if (lshr32(v20->f0x8c_32, (uint32_t)(v21 != 0)) & 1) {
                        v22 = 0xffff000000000000;
                    } else {
                        v22 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v21 << 1) + 240) << 48;
                    }
                    v23 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v21 << 3) + 40))), *(uint16_u *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v21 << 1) + 40));
                    v24 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v24 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = v24->f0x10_32;
                        v25 = v26 + (v26 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3bc0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v23 << 32) | (v25 | v22));
                    if (*(uint8_t *)(((char *)(v1)) + 41) == 1 && self->f0xfc_32 == 2) {
                        v27 = *(ptr_u *)local_3bb0;
                        if (((uint64_t)0x4400 >> (VCALL(v27, 52)(v27, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                            v28 = *(ptr_u *)local_3bc0;
                            if (((uint64_t)0x4400 >> (VCALL(v28, 52)(v28, *(uint32_u *)&local_3bc0[8])   & 0x3f)) & 1) goto L_b46;
                        }
                    }
                    if (*(uint8_t *)(((char *)(v1)) + 42) == 1) {
                        if ((uint8_t)sub_14170f340(self->f0xfc_32, 0) != 0) {
                            v29 = *(ptr_u *)local_3bb0;
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v29, 52))(v29, *(uint32_u *)&local_3bb0[8])   == 10) {
                                v30 = *(ptr_u *)local_3bc0;
                                if (((uint64_t)126 >> (VCALL(v30, 52)(v30, *(uint32_u *)&local_3bc0[8])   & 0x3f)) & 1) goto L_b46;
                            }
                            v31 = *(ptr_u *)local_3bb0;
                            if (((uint64_t)126 >> (VCALL(v31, 52)(v31, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                                v32 = *(ptr_u *)local_3bc0;
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v32, 52))(v32, *(uint32_u *)&local_3bc0[8])   == 10) goto L_b46;
                            }
                        }
                        if ((uint8_t)sub_14170f340(self->f0xfc_32, 1) == 0) goto L_b25;
                        v33 = *(ptr_u *)local_3bb0;
                        if (((uint64_t)126 >> (VCALL(v33, 52)(v33, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                            v34 = *(ptr_u *)local_3bc0;
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v34, 52))(v34, *(uint32_u *)&local_3bc0[8])   == 14) goto L_b46;
                        }
                        v35 = *(ptr_u *)local_3bb0;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 52))(v35, *(uint32_u *)&local_3bb0[8])   != 14) goto L_b25;
                        v36 = *(ptr_u *)local_3bc0;
                        if (!(((uint64_t)126 >> (VCALL(v36, 52)(v36, *(uint32_u *)&local_3bc0[8])   & 0x3f)) & 1)) goto L_b25;
                    L_b46:
                        a2->f0x10_64 = 0;
                        sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x38_64)));
                        a2->f0x40_64 = 0;
                    }
                L_b25:
                    v37 = (struct s_14170ee30_36 *)a2->f0x38_64;
                    if (v37 == NULL) break;
                    v13 = (struct s_14170ee30_36 *)v37->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v13;
                    if (v13 == NULL) break;
                    a2->f0x10_32 = 0;
                    v38 = v13->f0x8b_8;
                    a2->f0x14_32 = v38;
                    if (v38 == 0) {
                        v39 = 1;
                        for (;;) {
                            v40 = v13->f0x8b_8;
                            if (v39 < v40) break;
                            v13 = (struct s_14170ee30_36 *)v13->f0x20_64;
                            if (v13 == NULL || a2->f0x18_8 == 0) goto continue_b43;
                            do {
                                if (v13->f0x8b_8 != 0 && v13->f0x4c_8 != 1) goto continue_b43;
                                v13 = (struct s_14170ee30_36 *)v13->f0x20_64;
                            } while (v13 != NULL);
                        L_14170f308:
                            a2->f0x10_32 = v38;
                            a2->f0x38_64 = 0;
                            goto break_b55;
                        continue_b43:
                            if (v13 == NULL) goto L_14170f308;
                            v39 = 0;
                        }
                        a2->f0x10_32 = v39;
                        *(uint64_u *)&local_3bb0[16] = v39;
                        v41 = (struct s_14170ee30_40 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v13)) + (*(uint64_u *)&local_3bb0[16] << 1) + 112) * v41->f0x14_32 + v41->f0x8_64;
                        a2->f0x14_32 = v40;
                        a2->f0x38_64 = (uint64_t)v13;
                    } else {
                        v42 = (struct s_14170ee30_39 *)sub_145165400();
                        a2->f0x40_64 = v13->f0x70_16 * v42->f0x14_32 + v42->f0x8_64;
                    }
                }
            }
        }
    break_b55:
        local_3b98 = (uint64_t)&g_146696f80;
        v2 = sub_144e2aa90(local_3b88);
    }
    return v2;
}
