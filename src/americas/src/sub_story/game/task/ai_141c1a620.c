#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141c1a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1453b0d60.h"

void sub_141c1a620(struct s_141c1a620_0 *a1, struct class_14655cec0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141c1a620_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 8);
            sub_141c1a680(v4, a2);
            sub_141c1a750(a1, v4->f0x0_64);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_141c1a680(struct s_141c1a680_0 *a1, struct class_14655cec0 *a2)
{
    uint32_t v1;
    struct s_141c1a680_32 *v2;
    struct s_141c1a680_33 *v3;
    struct s_141c1a680_34 *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    local_40 = (uint64_t)a1;
    v1 = a1->f0x10_32;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1453b0d60;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v2 = (struct s_141c1a680_32 *)sub_141c86590(local_38, v1, 0);
    sub_141c864b0();
    v2->f0xd9_8 = v2->f0xd9_8 | 0x40;
    ((fn_t)*(uint64_u *)(g_1463da750 + ((uint64_t)a1->f0x14_8 << 3)))(a1, g_1463da750);
    v3 = (struct s_141c1a680_33 *)a1->f0x8_64;
    if (v3 != NULL) {
        v3->f0xa8_64 = (uint64_t)a2;
        v3->f0xb0_64 = (uint64_t)v2;
    }
    if (v2->f0xe8_64 == 0) {
        v4 = (struct s_141c1a680_34 *)sub_144f97130(104);
        if (v4 != NULL) {
            v4->f0x50_64 = (uint64_t)sub_144e53c20;
            v4->f0x58_64 = (uint64_t)sub_140004380;
            v4->f0x60_64 = (uint64_t)sub_140004380;
        }
        v2->f0xe8_64 = (uint64_t)v4;
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_141c1a750(struct s_141c1a750_0 *a1, struct s_141c1a750_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v2, v4, v6, v10, v16, v17, v20, v21, v22, v24, v26, v27, v28, v29, v52, v54;
    struct s_141c1a750_32 *v3, *v14, *v23, *v30, *v51, *v53;
    uint64_t v5, v9, v13, v18, v25, v31, v36, v40, v41, v44, v46, v47, v50, v55;
    uint8_t v7, v11;
    void *v8, *v19, *v37, *v57;
    uint128_t v12, v34, v42;
    bool v15;
    v256_t v32, v33, v35, v38, v39, v43, v45, v48, v49;
    struct s_141c1a750_33 *v56;

    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = a2->f0xdc_32;
        if (v2 != 0) {
            v3 = (struct s_141c1a750_32 *)a1->f0xc8_64;
            v4 = v1 - 1;
            v5 = v2 & v4;
            v6 = *(uint32_u *)((void *)v3 + (v5 << 4));
            v7 = v6 != 0;
            if (v6 != 0 && v6 != v2) {
                v8 = (void *)v3 + 16;
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - (uint64_t)v3) >> 4) & v4;
                    v9 = v5 << 4;
                    v10 = *(uint32_u *)((void *)v3 + v9);
                    v11 = v10 != 0;
                } while ((v11 & (v10 != v2)) != 0);
                v7 = v11;
            }
            if (v7 != 0) {
                return;
            }
        }
    }
    v12 = v_eq32x4(xmm7, xmm7);
    v13 = v1;
    for (;;) {
        v14 = (struct s_141c1a750_32 *)a1->f0xc8_64;
        v15 = (uint32_t)v13 == 0;
        if (!v15) {
            v16 = a2->f0xdc_32;
            v17 = v13 - 1;
            v18 = v16 & v17;
            v19 = (void *)v14 + (v18 << 4);
            v20 = *(uint32_u *)v19;
            if (v20 != v16) {
                v21 = v20;
                while (v21 != 0) {
                    v18 = (uint32_t)(((uint64_t)v19 - (uint64_t)v14 + 16) >> 4) & v17;
                    v19 = (void *)v14 + (v18 << 4);
                    v22 = *(uint32_u *)v19;
                    if (v22 == v16) goto L_b47;
                    v21 = v22;
                }
                if (a1->f0xc4_32 == (uint32_t)v13 * 75 / 100) goto L_b15;
                *(uint32_u *)v19 = v16;
                a1->f0xc4_32 = a1->f0xc4_32 + 1;
                v23 = (struct s_141c1a750_32 *)a1->f0xc8_64;
                v24 = a1->f0xc0_32;
                v25 = (uint64_t)v19 - (uint64_t)v23;
                v26 = v25 >> 4;
                if (v24 != (uint32_t)(v25 >> 4)) {
                    do {
                        if (*(uint32_u *)((void *)v23 + ((uint64_t)v26 << 4)) != 0) {
                            *(ptr_u *)((void *)v23 + ((uint64_t)v26 << 4) + 8) = a2;
                            return;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v24 != v26);
                    v26 = v24;
                }
                *(ptr_u *)((void *)v23 + ((uint64_t)v26 << 4) + 8) = a2;
                return;
            }
        L_b47:
            if ((uint32_t)v13 == (uint32_t)v18) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v14 + ((uint64_t)(uint32_t)v18 << 4)) != 0) {
                    return;
                }
                if (v17 == (uint32_t)v18) {
                    return;
                }
                v18 = (uint32_t)(v18 + 1);
            }
        }
    L_b15:
        v28 = v13 << 1;
        v29 = v28 < 33 ? 32 : v28;
        v30 = (struct s_141c1a750_32 *)sub_144d9c140(8, (uint64_t)v29 << 4);
        a1->f0xc8_64 = (uint64_t)v30;
        a1->f0xc0_32 = v29;
        v31 = ((uint64_t)v29 + 7) & 0xfffffffffffffff8;
        v32 = zext256_64((uint64_t)v29 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = (void *)v30 + 112;
        do {
            v38 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v12);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(v37 - 112) = 0;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(v37 - 96) = 0;
            }
            v42 = v_truncsats32to16x8(zext256_128(v34));
            v43 = concat256_128(v42, v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v44 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v12);
            if (((uint8_t)v44 & 1) != 0) {
                *(uint32_u *)(v37 - 80) = 0;
            }
            if (((uint8_t)(v44 >> 16) & 1) != 0) {
                *(uint32_u *)(v37 - 64) = 0;
            }
            v45 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
            v46 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v12);
            if (((uint8_t)(v47 >> 32) & 1) != 0) {
                *(uint32_u *)(v37 - 48) = 0;
            }
            if (((uint8_t)(v47 >> 48) & 1) != 0) {
                *(uint32_u *)(v37 - 32) = 0;
            }
            v48 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
            v49 = concat256_128(v_truncsats32to16x8(v48), v42);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                *(uint32_u *)(v37 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                *(uint32_u *)v37 = 0;
            }
            v36 = v36 + 8;
            v37 = v37 + 128;
        } while (v31 != v36);
        if (!v15) {
            v50 = ((uint64_t)(uint32_t)v13 << 4) + (uint64_t)v14;
            v51 = v14;
            do {
                v52 = v51->f0x0_32;
                if (v52 == 0) goto continue_b41;
                v53 = (struct s_141c1a750_32 *)a1->f0xc8_64;
                v54 = a1->f0xc0_32 - 1;
                v55 = v54 & v52;
                v56 = (void *)v53 + (v55 << 4);
                if (v56->f0x0_32 != 0) {
                    v57 = (void *)v53 + 16;
                    do {
                        v55 = (uint32_t)(((v55 << 4) + (uint64_t)v57 - (uint64_t)v53) >> 4) & v54;
                        v56 = (void *)v53 + (v55 << 4);
                    } while (v56->f0x0_32 != 0);
                }
                v56->f0x0_32 = v52;
                v56->f0x8_64 = v51->f0x8_64;
                v51->f0x0_32 = 0;
            continue_b41:
                v51 = (void *)v51 + 16;
            } while ((uint64_t)v51 != v50);
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        v13 = a1->f0xc0_32;
    }
}
