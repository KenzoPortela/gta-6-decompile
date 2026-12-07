#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1b560.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/text/text_14195c020.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1b550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecff40.h"

void class_14639efe0::vf1(struct s_140123730_33 *a2)
{
    uint128_t xmm6;
    struct s_142f1b560_32 *v1;
    uint32_t v2, v4, v6, v8, v13, v17, v18, v20, v29;
    uint64_t v3, v7, v15, v16, v19, v21, v22, v26, v27, v30, v31, v35, v36, v38, v40;
    void *v5, *v9, *v14, *v25, *v28, *v34, *v37, *v39, *v41, *v42, *v45, *v47;
    struct s_142f1b560_33 *v10;
    struct s_142f1b560_34 *v11;
    struct s_142f1b560_35 *v12;
    struct class_14639efb0 *v23;
    uint16_t v24, v33;
    struct class_14639efb0 *v32;
    v256_t v43, v44, v48, v49, v54, v55, v56, v58;
    uint128_t v46, v50, v51, v52, v53, v57;
    uint8_t local_94[20];
    uint32_t local_80;
    uint8_t local_7c[36];

    v1 = (struct s_142f1b560_32 *)sub_145ecff40();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_64;
    *(uint64_u *)&local_7c[4] = v3 + ((uint64_t)v2 << 2);
    *(uint32_u *)&local_94[4] = 0;
    *(ptr_u *)&local_94[12] = a2;
    v4 = 0;
    v5 = NULL;
    do {
        *(uint64_u *)&local_7c[12] = v3;
        v6 = *(uint32_u *)v3;
        v7 = v6 == 0 ? (uint64_t)v6 : *(uint64_u *)&g_14ab83ec0 + v6;
        v8 = *(uint32_u *)(v7 + 68);
        if (v8 == 0) goto continue_b40;
        v9 = *(ptr_u *)(v7 + 72);
        *(uint64_u *)&local_7c[20] = v7;
        *(ptr_u *)&local_7c[28] = ((char *)(v9)) + ((uint64_t)v8 << 3);
        do {
            v10 = ((struct s_142f1b560_33 *)(*(ptr_u *)v9));
            v11 = (struct s_142f1b560_34 *)v10->f0x10_64;
            v12 = (struct s_142f1b560_35 *)sub_140ddc560(v11);
            v13 = v12->f0x4_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 2;
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v16) == 0x1e2cda05) goto continue_b39;
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
            *(uint32_u *)&local_94[8] = v4;
            v17 = v11->f0xc_32;
            sub_140019da0(v17, local_94);
            if (*(uint32_u *)local_94 != 0) {
                sub_140019da0(v17, local_7c);
                v18 = *(uint32_u *)&local_94[8];
                v19 = (uint16_t)v18;
                if ((uint16_t)v18 != 0) {
                    v20 = *(uint32_u *)local_7c;
                    v21 = v19 << 2;
                    v22 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v5)) + v22) == v20) {
                            v4 = v18;
                            goto L_b22;
                        }
                        v22 = v22 + 4;
                    } while (v21 != v22);
                }
                v23 = (struct class_14639efb0 *)sub_144f97130(16);
                if (v23 != NULL) {
                    sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 12), &local_80);
                    ((struct class_14639efb0 *)(v23))->ctor_2(local_80);
                }
                v24 = a2->f0x8_16;
                v25 = (void *)a2->f0x0_64;
                if (v24 != a2->f0xa_16) {
                    v26 = v24;
                    v4 = v18;
                } else {
                    v27 = (uint64_t)v24 << 3;
                    v28 = (void *)sub_144d9c140(8, v27 + 128);
                    memcpy(v28, v25, v27);
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                    a2->f0xa_16 = v24 + 16;
                    a2->f0x0_64 = (uint64_t)v28;
                    v26 = a2->f0x8_16;
                    v25 = v28;
                    v4 = *(uint32_u *)&local_94[8];
                }
                a2->f0x8_16 = v26 + 1;
                *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v26 << 3)) = v23;
                sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 12), local_94);
                if ((uint16_t)v4 == *(uint16_u *)&local_94[4]) goto L_b34;
                goto L_b38;
            }
            v4 = *(uint32_u *)&local_94[8];
        L_b22:
            if (v10->f0x20_32 == 0) goto continue_b39;
            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_7c[20] + 16) + 176), local_94);
            v19 = (uint16_t)v4;
            if ((uint16_t)v4 != 0) {
                v29 = *(uint32_u *)local_94;
                v30 = v19 << 2;
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v5)) + v31) == v29) goto continue_b39;
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
            v32 = (struct class_14639efb0 *)sub_144f97130(16);
            if (v32 != NULL) {
                ((struct class_14639efb0 *)(v32))->ctor_2(*(uint32_u *)local_94);
            }
            v33 = a2->f0x8_16;
            v34 = (void *)a2->f0x0_64;
            if (v33 != a2->f0xa_16) {
                v35 = v33;
            } else {
                v36 = (uint64_t)v33 << 3;
                v37 = (void *)sub_144d9c140(8, v36 + 128);
                memcpy(v37, v34, v36);
                if (v34 != NULL) {
                    sub_144d9c130(((uint64_t)(v34)));
                }
                a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                a2->f0xa_16 = v33 + 16;
                a2->f0x0_64 = (uint64_t)v37;
                v35 = a2->f0x8_16;
                v34 = v37;
                v4 = *(uint32_u *)&local_94[8];
            }
            a2->f0x8_16 = v35 + 1;
            *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v35 << 3)) = v32;
            if ((uint16_t)v4 == *(uint16_u *)&local_94[4]) {
            L_b34:
                v38 = v19 << 2;
                v39 = (void *)sub_144d9c140(4, (uint32_t)(v38 + 64));
                v40 = (uint32_t)v38;
                memcpy(v39, v5, v40);
                v41 = ((char *)(v39)) + v40;
                v42 = ((char *)(v41)) + 28;
                v43 = concat256_128(__clobbered_ymm6h, xmm6);
                v44 = v_eq32x8(v43, v43);
                v45 = ((char *)(v41)) + 60;
                v46 = (uint64_t)v41 + 48;
                v47 = ((char *)(v41)) + 52;
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)(uint64_t)v42, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v44);
                v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                v51 = v_shuffle64x2((uint128_t)((uint64_t)v41 + 40), (uint128_t)((uint64_t)v41 + 44), 0, 2);
                v52 = v_shuffle64x2((uint128_t)((uint64_t)v41 + 32), (uint128_t)((uint64_t)v41 + 36), 0, 2);
                v53 = (uint64_t)v41 + 56;
                v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v42,   trunc128_256(v54),   0,   extract128_256(v54, 128),   0);
                v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v53, (uint128_t)(uint64_t)v45, 0, 2), v_shuffle64x2(v46, (uint128_t)(uint64_t)v47, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v51, v52), v256(0, 0, 0, 0))));
                v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v44);
                v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
                v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v45,   trunc128_256(v58),   0,   extract128_256(v58, 128),   0);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                *(uint32_u *)&local_94[4] = (uint32_t)v19 + 16;
                v5 = v39;
                a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_94[12]));
                xmm6 = trunc128_256(v44);
            }
        L_b38:
            *(uint32_u *)(((char *)(v5)) + (v19 << 2)) = *(uint32_u *)local_94;
            v4 = v4 + 1;
        continue_b39:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != *(uint64_u *)&local_7c[28]);
    continue_b40:
        v3 = *(uint64_u *)&local_7c[12] + 4;
    } while (v3 != *(uint64_u *)&local_7c[4]);
    if (*(uint16_u *)&local_94[4] != 0 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    return;
}

struct class_14639efe0 *class_14639efe0__vf2(void)
{
    struct class_14639efe0 *v1;

    v1 = (struct class_14639efe0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639efe0_vtbl *)((void *)&g_14639efe0));
    }
    return v1;
}

struct class_14639efb0 *class_14639efb0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_14639efb0_vtbl *)((void *)&g_14639efb0));
    this->f0x8_32 = a2;
    return this;
}
