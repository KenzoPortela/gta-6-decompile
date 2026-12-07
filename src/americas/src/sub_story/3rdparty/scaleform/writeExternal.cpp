#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/animation/animation_145a5fcd0.h"

void *sub_1445e9f70(struct s_1445e9f70_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)(((char *)(sub_140d3d720(((struct s_1402bc1e0_32 *)(a1->f0x8_64)), ((struct s_14005c700_37 *)(&g_14672f330))))) + 208);
        a1->f0x10_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_1445e9fb0(struct s_1445e9fb0_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v5;
    struct s_1445e9fb0_32 *v2;
    struct s_1445e9fb0_34 *v3;
    uint32_t v4;
    void *v6, *v7, *v8, *v9, *v10, *v11;
    uint8_t local_31;
    uint8_t local_30[16];

    v1 = a3;
    if (a3 >= 128) {
        if (__builtin_expect(!!(a3 > 0x3fff), 0)) {
            if (a3 > 0x1fffff) {
                if (a3 > 0x3fffffff) {
                    v2 = (struct s_1445e9fb0_32 *)a1->f0x8_64;
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1506, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
                    sub_1417f52d0(v2, local_30);
                    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
                    v4 = v3->f0x18_32;
                    v3->f0x18_32 = v4 - 1;
                    if (v4 != 1) {
                        v5 = 0;
                        *(uint8_t *)a2 = v5;
                        return;
                    }
                    sub_140d0a190(v3, __noarg);
                    v5 = 0;
                    *(uint8_t *)a2 = v5;
                    return;
                }
                v6 = (void *)a1->f0x18_64;
                *(uint8_t *)local_30 = (uint8_t)(a3 >> 22) | 0x80;
                VCALL(v6, 0)(v6, &local_31, local_30, 1);
                if (local_31 != 1) {
                    v5 = 0;
                    *(uint8_t *)a2 = v5;
                    return;
                }
                v7 = (void *)a1->f0x18_64;
                *(uint8_t *)local_30 = (uint8_t)(a3 >> 15) | 0x80;
                VCALL(v7, 0)(v7, &local_31, local_30, 1);
                if (local_31 != 1) {
                    v5 = 0;
                    *(uint8_t *)a2 = v5;
                    return;
                }
                v8 = (void *)a1->f0x18_64;
                *(uint8_t *)local_30 = (uint8_t)(a3 >> 8) | 0x80;
                VCALL(v8, 0)(v8, &local_31, local_30, 1);
                if (local_31 == 1) goto L_b4;
                v5 = 0;
                *(uint8_t *)a2 = v5;
                return;
            }
            v9 = (void *)a1->f0x18_64;
            *(uint8_t *)local_30 = (uint8_t)(a3 >> 14) | 0x80;
            VCALL(v9, 0)(v9, &local_31, local_30, 1);
            if (local_31 != 1) {
                v5 = 0;
                *(uint8_t *)a2 = v5;
                return;
            }
        }
        v10 = (void *)a1->f0x18_64;
        *(uint8_t *)local_30 = (uint8_t)(a3 >> 7) | 0x80;
        VCALL(v10, 0)(v10, &local_31, local_30, 1);
        if (local_31 != 1) {
            v5 = 0;
            *(uint8_t *)a2 = v5;
            return;
        }
        v1 = (uint8_t)a3 & 0x7f;
    }
L_b4:
    v11 = (void *)a1->f0x18_64;
    *(uint8_t *)local_30 = v1;
    VCALL(v11, 0)(v11, &local_31, local_30, 1);
    v5 = local_31;
    *(uint8_t *)a2 = v5;
    return;
}

void sub_1445ea150(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = bswap32(a3);
    VCALL(a1, 0)(a1, a2, &local_4, 4);
    return;
}

void sub_1445ea180(void *a1, uint64_t a2, double a3)
{
    uint8_t local_8[8];

    VCALL(a1, 0)(a1, a2, local_8, 8, bswap64(as_u64(a3)));
    return;
}

void sub_1445ea1b0(struct s_1445ea1b0_0 *a1, void *a2, struct s_1445ea1b0_2 *a3)
{
    struct s_1445ea1b0_32 *v1, *v14, *v36, *v40, *v42;
    uint32_t v2, v37, v41;
    struct s_1445ea1b0_33 *v3, *v15;
    uint64_t v4, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v29, v31, v32;
    int64_t v5, v9, v10;
    void *v6, *v8, *v25, *v26, *v28, *v30, *v33, *v34, *v38, *v43;
    struct s_1445ea1b0_34 *v7;
    uint32_t v11;
    uint8_t v12;
    struct s_1445ea1b0_36 *v35;
    struct s_1445ea1b0_35 *v39;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49[9];

    v1 = (struct s_1445ea1b0_32 *)a3->f0x0_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        sub_1445e9fb0(a1, a2, 1); return;
    }
    v3 = (struct s_1445ea1b0_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        v4 = ((((uint64_t)v1 >> 16) & 0xff) + ((((uint64_t)v1 >> 24) & 0xff) + ((((uint64_t)v1 >> 32) & 0xff) + ((((uint64_t)v1 >> 40) & 0xff) + ((((uint64_t)v1 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)v1 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v5 = (((uint64_t)v1 & 0xff) + ((((uint64_t)v1 >> 8) & 0xff) + v4) * 0x1003f) & v3->f0x8_64;
        v6 = ((char *)((void *)v3)) + (v5 << 5);
        v7 = ((struct s_1401850f0_32 *)(((char *)(v6)) + 16));
        if (v7->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v6)) + 24) == (uint64_t)v5) {
                v8 = ((char *)((void *)v3)) + 16;
                v9 = v5;
                v10 = v5;
                for (;;) {
                    if (v9 == v5 && v7->f0x10_64 == (uint64_t)v1) {
                        if (v10 < 0) break;
                        v11 = *(uint32_u *)(((char *)(v8)) + (v10 << 5) + 24);
                        if (v11 < 0) break;
                        sub_1445e9fb0(a1, &local_4b, (uint32_t)(v11 << 1));
                        v12 = local_4b;
                        *(uint8_t *)a2 = v12;
                        return;
                    }
                    v10 = v7->f0x0_64;
                    if (v10 == -1) break;
                    v7 = ((struct s_1401850f0_32 *)(((char *)(v8)) + (v10 << 5)));
                    v9 = *(uint64_u *)(((char *)((void *)v7)) + 8);
                }
            }
        }
    }
    sub_1445da280(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 48)), ((void *)(a1->f0x48_64)), a1->f0x38_64 + 1);
    v13 = a1->f0x38_64;
    v14 = (struct s_1445ea1b0_32 *)a3->f0x0_64;
    *(ptr_u *)(a1->f0x30_64 + (v13 << 3) - 8) = v14;
    v15 = (struct s_1445ea1b0_33 *)a1->f0x20_64;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    v16 = a3->f0x2_8 + (a3->f0x3_8 + (a3->f0x4_8 + (a3->f0x5_8 + ((uint64_t)a3->f0x6_8 + 0x150f59bbe285 + (uint64_t)a3->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v17 = a1->f0x28_64;
    v18 = a3->f0x0_8 + (a3->f0x1_8 + v16 * 0x1003f) * 0x1003f;
    if (v15 == NULL) {
        v19 = 8;
        sub_1445ea560(((char *)((void *)a1)) + 32, v17, ((void *)(v19)));
        v15 = (struct s_1445ea1b0_33 *)a1->f0x20_64;
        v20 = v15->f0x0_64;
        v21 = v15->f0x8_64;
    } else {
        v20 = v15->f0x0_64;
        v21 = v15->f0x8_64;
        if (v20 * 5 > (v21 << 2) + 4) {
            v22 = (v21 + 1) << 1;
            sub_1445ea560(((char *)((void *)a1)) + 32, v17, ((void *)(v22)));
            v15 = (struct s_1445ea1b0_33 *)a1->f0x20_64;
            v20 = v15->f0x0_64;
            v21 = v15->f0x8_64;
        }
    }
    v23 = v18 & v21;
    v24 = v13 - 1;
    v15->f0x0_64 = v20 + 1;
    v25 = ((char *)((void *)v15)) + (v23 << 5);
    v26 = ((char *)(v25)) + 16;
    v27 = *(uint64_u *)v26;
    if (v27 != -2) {
        *(ptr_u *)&local_49[1] = a2;
        v28 = ((char *)((void *)v15)) + 16;
        v29 = v23;
        do {
            v29 = (v29 + 1) & v21;
            v30 = ((char *)(v28)) + (v29 << 5);
        } while (*(uint64_u *)v30 != -2);
        v31 = *(uint64_u *)(((char *)(v25)) + 24);
        if (v31 != v23) {
            v32 = v31;
            do {
                v33 = ((char *)(v28)) + (v32 << 5);
                v32 = *(uint64_u *)v33;
            } while (v32 != v23);
            *(uint64_u *)v30 = v27;
            *(uint64_u *)(((char *)(v30)) + 8) = v31;
            v34 = ((char *)(v25)) + 32;
            v35 = ((struct s_1402bd670_32 *)(*(ptr_u *)v34));
            *(ptr_u *)(((char *)(v30)) + 16) = v35;
            v35->f0x18_32 = v35->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v30)) + 24) = *(uint64_u *)(((char *)(v25)) + 40);
            *(uint64_u *)v33 = v29;
            v36 = (struct s_1445ea1b0_32 *)a3->f0x0_64;
            v36->f0x18_32 = v36->f0x18_32 + 1;
            v37 = v35->f0x18_32;
            v35->f0x18_32 = v37 - 1;
            if (v37 == 1) {
                sub_140d0a190(v35, ((uint64_t)(v30)));
            }
            *(ptr_u *)v34 = v36;
            v29 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v30 = v27;
            *(uint64_u *)(((char *)(v30)) + 8) = v23;
            v38 = ((char *)(v25)) + 32;
            v39 = ((struct s_1402bd670_32 *)(*(ptr_u *)v38));
            *(ptr_u *)(((char *)(v30)) + 16) = v39;
            v39->f0x18_32 = v39->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v30)) + 24) = *(uint64_u *)(((char *)(v25)) + 40);
            v40 = (struct s_1445ea1b0_32 *)a3->f0x0_64;
            v40->f0x18_32 = v40->f0x18_32 + 1;
            v41 = v39->f0x18_32;
            v39->f0x18_32 = v41 - 1;
            if (v41 == 1) {
                sub_140d0a190(v39, ((uint64_t)(v30)));
            }
            *(ptr_u *)v38 = v40;
        }
        *(uint64_u *)(((char *)(v25)) + 40) = v24;
        *(uint64_u *)v26 = v29;
        a2 = *(ptr_u *)&local_49[1];
    } else {
        *(uint64_u *)v26 = 0xffffffffffffffff;
        v42 = (struct s_1445ea1b0_32 *)a3->f0x0_64;
        *(ptr_u *)(((char *)(v25)) + 32) = v42;
        v42->f0x18_32 = v42->f0x18_32 + 1;
        *(uint64_u *)(((char *)(v25)) + 40) = v24;
    }
    *(uint64_u *)(((char *)(v25)) + 24) = v23;
    sub_1445e9fb0(a1, local_49, (uint32_t)(((uint64_t)v2 << 1) + 1));
    if (*(uint8_t *)local_49 != 1) {
        v12 = 0;
        *(uint8_t *)a2 = v12;
        return;
    }
    v43 = (void *)a1->f0x18_64;
    VCALL(v43, 0)(v43, &local_4a, *(uint64_u *)a3->f0x0_64, v2);
    v12 = local_4a;
    *(uint8_t *)a2 = v12;
    return;
}

void sub_1445ea560(void *a1, uint64_t a2, void *a3)
{
    struct s_1445ea560_32 *v1, *v19, *v34;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v20, v28, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v56, v58, v59, v60;
    struct s_1445ea560_33 *v6;
    uint32_t v7, v64, v66, v69;
    struct class_14663bde0 *v8;
    uint8_t v11;
    void *v18, *v26, *v38, *v46, *v52, *v54, *v55, *v57, *v61;
    uint128_t v21, v23, v25, v27, v29, v32;
    v256_t v22, v24, v30, v31, v33;
    struct s_1445ea560_37 *v62;
    struct s_1445ea560_36 *v63;
    struct s_1445ea560_35 *v65;
    struct s_1445ea560_34 *v67;
    struct s_1445ea560_38 *v68;
    struct class_14663bde0 *v70;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    local_b0 = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b12;
            v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 16)));
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, a2);
                a2 = __clobbered_rdx;
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b12:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v9 = 8;
        } else {
            v10 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v11 = *(uint8_t *)(g_14674a6f0 + (v10 >> 56)) + 56;
                    } else {
                        v12 = v10 >> 48;
                        v11 = *(uint8_t *)(g_14674a6f0 + v12) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v13 = v10 >> 40;
                    v11 = *(uint8_t *)(g_14674a6f0 + v13) + 40;
                } else {
                    v14 = v10 >> 32;
                    v11 = *(uint8_t *)(g_14674a6f0 + v14) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v15 = v10 >> 24;
                    v11 = *(uint8_t *)(g_14674a6f0 + v15) + 24;
                } else {
                    v16 = v10 >> 16;
                    v11 = *(uint8_t *)(g_14674a6f0 + v16) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v17 = v10 >> 8;
                v11 = *(uint8_t *)(g_14674a6f0 + v17) + 8;
            } else {
                v11 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v9 = (uint64_t)2 << (v11 & 0x3f);
        }
        v18 = (void *)local_b0;
        local_7c = 2;
        v19 = (struct s_1445ea560_32 *)VCALL(v18, 10)(v18, (v9 << 5) | 0x10, &local_7c);
        *(ptr_u *)local_90 = v19;
        v19->f0x0_64 = 0;
        v20 = v9 - 1;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v19->f0x8_64 = v20;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = u128(0x1, 0x0);
        v26 = ((char *)((void *)v19)) + 112;
        v27 = u128(0x3, 0x2);
        v28 = (v9 + 3) & 0xfffffffffffffffc;
        do {
            v29 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)~(uint32_t)v29 & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 64) = 0xfffffffffffffffe;
            }
            v30 = concat256_128(v27, v25);
            v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v21) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                *(uint64_u *)v26 = 0xfffffffffffffffe;
            }
            v33 = v_add64x4(v30, v256(0x4, 0x4, 0x4, 0x4));
            v25 = trunc128_256(v33);
            v26 = ((char *)(v26)) + 128;
            v27 = extract128_256(v33, 128);
            v28 = v28 - 4;
        } while (v28 != 0);
        v34 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v34 == NULL) {
            *(ptr_u *)a1 = v19;
            return;
        }
        v35 = v34->f0x8_64;
        local_a8 = (uint64_t)a1;
        *(uint64_u *)&local_90[8] = v35;
        v36 = 0;
        do {
            v37 = *(uint64_u *)a1 + (v36 << 5);
            v38 = (void *)(v37 + 16);
            if (*(uint64_u *)v38 == -2) goto continue_b59;
            v39 = *(uint8_t *)(v37 + 39);
            v40 = *(uint8_t *)(v37 + 38);
            v41 = *(uint8_t *)(v37 + 37);
            v42 = *(uint8_t *)(v37 + 36);
            v43 = *(uint8_t *)(v37 + 35);
            v44 = *(uint8_t *)(v37 + 34);
            v45 = *(uint8_t *)(v37 + 33);
            v46 = (void *)(v37 + 32);
            v47 = *(uint8_t *)v46;
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                local_a0 = v39;
                local_98 = v45;
                v48 = 8;
                sub_1445ea560(local_90, local_b0, ((void *)(v48)));
                v39 = local_a0;
                v19 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v45 = local_98;
            } else {
                v49 = v19->f0x8_64;
                if (__builtin_expect(!!(v19->f0x0_64 * 5 > (v49 << 2) + 4), 1)) {
                    local_a0 = v39;
                    local_98 = v45;
                    v50 = (v49 + 1) << 1;
                    sub_1445ea560(local_90, local_b0, ((void *)(v50)));
                    v39 = local_a0;
                    v19 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v45 = local_98;
                }
            }
            v51 = v19->f0x8_64;
            v19->f0x0_64 = v19->f0x0_64 + 1;
            v52 = (void *)(v45 + (v44 + (v43 + (v42 + (v41 + (v40 + v39 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f);
            v53 = (v47 + 0xaeb265043c16cb05 + (uint64_t)v52 * 0x1003f) & v51;
            v54 = ((char *)((void *)v19)) + (v53 << 5);
            v55 = ((char *)(v54)) + 16;
            v56 = *(uint64_u *)v55;
            if (__builtin_expect(!!(v56 != -2), 0)) {
                a1 = (void *)local_a8;
                v57 = ((char *)((void *)v19)) + 16;
                v58 = v53;
                do {
                    v58 = (v58 + 1) & v51;
                    v52 = ((char *)(v57)) + (v58 << 5);
                } while (*(uint64_u *)v52 != -2);
                v59 = *(uint64_u *)(((char *)(v54)) + 24);
                if (!(v59 != v53)) {
                    *(uint64_u *)v52 = v56;
                    *(uint64_u *)(((char *)(v52)) + 8) = v53;
                    v65 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v54)) + 32)));
                    *(ptr_u *)(((char *)(v52)) + 16) = v65;
                    v65->f0x18_32 = v65->f0x18_32 + 1;
                    *(uint64_u *)(((char *)(v52)) + 24) = *(uint64_u *)(((char *)(v54)) + 40);
                    v63 = ((struct s_140003730_35 *)(*(ptr_u *)v46));
                    v63->f0x18_32 = v63->f0x18_32 + 1;
                    v66 = v65->f0x18_32;
                    v65->f0x18_32 = v66 - 1;
                    if (v66 == 1) {
                        sub_140d0a190(v65, ((uint64_t)(v52)));
                        v52 = (void *)__clobbered_rdx;
                    }
                } else {
                    v60 = v59;
                    do {
                        v61 = ((char *)(v57)) + (v60 << 5);
                        v60 = *(uint64_u *)v61;
                    } while (v60 != v53);
                    *(uint64_u *)v52 = v56;
                    *(uint64_u *)(((char *)(v52)) + 8) = v59;
                    v62 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v54)) + 32)));
                    *(ptr_u *)(((char *)(v52)) + 16) = v62;
                    v62->f0x18_32 = v62->f0x18_32 + 1;
                    *(uint64_u *)(((char *)(v52)) + 24) = *(uint64_u *)(((char *)(v54)) + 40);
                    *(uint64_u *)v61 = v58;
                    v63 = ((struct s_140003730_35 *)(*(ptr_u *)v46));
                    v64 = v62->f0x18_32;
                    v63->f0x18_32 = v63->f0x18_32 + 1;
                    v62->f0x18_32 = v64 - 1;
                    if (v64 == 1) {
                        sub_140d0a190(v62, ((uint64_t)(v52)));
                        v52 = (void *)__clobbered_rdx;
                    }
                    v58 = 0xffffffffffffffff;
                }
                *(ptr_u *)(((char *)(v54)) + 32) = v63;
                *(uint64_u *)(((char *)(v54)) + 40) = *(uint64_u *)(v37 + 40);
                *(uint64_u *)v55 = v58;
            } else {
                *(uint64_u *)v55 = 0xffffffffffffffff;
                a1 = (void *)local_a8;
                v67 = ((struct s_140003730_35 *)(*(ptr_u *)v46));
                *(ptr_u *)(((char *)(v54)) + 32) = v67;
                v67->f0x18_32 = v67->f0x18_32 + 1;
                *(uint64_u *)(((char *)(v54)) + 40) = *(uint64_u *)(v37 + 40);
            }
            *(uint64_u *)(((char *)(v54)) + 24) = v53;
            v68 = ((struct s_1402bd670_32 *)(*(ptr_u *)v46));
            v69 = v68->f0x18_32;
            v68->f0x18_32 = v69 - 1;
            if (__builtin_expect(!!(v69 == 1), 0)) {
                sub_140d0a190(v68, ((uint64_t)(v52)));
            }
            v35 = *(uint64_u *)&local_90[8];
            *(uint64_u *)v38 = 0xfffffffffffffffe;
        continue_b59:
            v36 = v36 + 1;
        } while (v36 <= v35);
        v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v70->vt->vf12__purecall(v70, *(uint64_u *)a1);
        *(ptr_u *)a1 = v19;
    }
    return;
}

void sub_1445eaab0(struct s_1445eab20_0 *a1, void *a2, struct s_1445eaab0_2 *a3)
{
    struct s_1445eaab0_32 *v1;
    int32_t v2;

    v1 = (struct s_1445eaab0_32 *)a3->f0x28_64;
    if ((v1->f0x88_8 & 0x20) != 0) {
        sub_1445ec090(a1, a2, a3); return;
    }
    v2 = v1->f0x90_32 - 7;
    if (v2 > 9) {
        sub_1445ec090(a1, a2, a3); return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1445eab20)(a1, a2, a3, 144); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_1445eadb0)(a1, a2, a3, 144); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_1445eaf80)(a1, a2, a3, 144); return;
    case 3:
        *(uint8_t *)a2 = 0;
        return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1445eb160)(a1, a2, a3, 144); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1445eb4f0)(a1, a2, a3, 144); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_1445eb710)(a1, a2, a3, 144); return;
    case 7:
        ((void (*)(FD_ANYARGS))sub_1445eb930)(a1, a2, a3, 144); return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_1445ebb50)(a1, a2, a3, 144); return;
    case 9:
        ((void (*)(FD_ANYARGS))sub_1445ebdf0)(a1, a2, a3, 144); return;
    default:
        __unreachable();
    }
}

void sub_1445eab20(struct s_1445eab20_0 *a1, void *a2, struct s_1445eab20_2 *a3)
{
    void *v1, *v3, *v9;
    int32_t v2;
    uint64_t v4, v5, v6;
    struct s_1445eab20_34 *v7;
    struct s_1445eab20_36 *v8;
    uint8_t v10;
    uint32_t v11;
    struct s_144d38020_0 *v12;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_68 = 9;
    VCALL(v1, 0)(v1, local_78, local_68, 1);
    if (*(uint8_t *)local_78 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_48 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_78 = v4 - 1;
    *(ptr_u *)local_68 = &local_48;
    *(ptr_u *)&local_68[8] = local_78;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_68)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_48);
    v6 = a3->f0x80_64;
    sub_1445e9fb0(a1, local_68, (uint32_t)((v6 << 1) + 1));
    if (*(uint8_t *)local_68 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (a3->f0x40_64 > a3->f0x80_64) {
        *(ptr_u *)local_68 = (void *)&g_14663ef28;
        *(uint64_u *)&local_68[8] = *(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 152) + 16);
        *(ptr_u *)&local_68[16] = a3;
        *(ptr_u *)&local_68[24] = a1;
        sub_144d38090(((struct s_140e76630_0 *)(((char *)((void *)a3)) + 64)), local_78, local_68);
        if (*(uint8_t *)local_78 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    v7 = (struct s_1445eab20_34 *)a1->f0x8_64;
    *(ptr_u *)&local_78[8] = ((char *)((void *)a3)) + 64;
    v8 = ((struct class_146634c98 *)(*(ptr_u *)(v7->f0x10_64 + 536)));
    v9 = ((char *)((void *)v8)) + 72;
    *(ptr_u *)local_68 = v9;
    v8->f0x60_32 = v8->f0x60_32 + 1;
    sub_1445ea1b0(a1, local_78, ((struct s_1445ea1b0_2 *)(local_68)));
    v10 = *(uint8_t *)local_78;
    v11 = v8->f0x60_32;
    v8->f0x60_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(((struct s_1402bd670_32 *)(v9)), __noarg);
    }
    if (v10 != 0) {
        if (v6 != 0) {
            v12 = ((struct s_140e76630_0 *)(*(ptr_u *)&local_78[8]));
            *(ptr_u *)local_68 = (void *)&g_14663ef38;
            *(ptr_u *)&local_68[8] = a3;
            *(ptr_u *)&local_68[16] = a1;
            sub_144d38020(v12, local_78, local_68);
            if (*(uint8_t *)local_78 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
        }
        *(uint8_t *)a2 = 1;
        return;
    }
    *(uint8_t *)a2 = 0;
    return;
}

void sub_1445eadb0(struct s_1445eadb0_0 *a1, void *a2, struct s_1445eadb0_2 *a3)
{
    void *v1, *v3, *v8;
    int32_t v2;
    uint64_t v4, v5, v6;
    uint8_t v7;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_48 = 12;
    VCALL(v1, 0)(v1, local_50, local_48, 1);
    if (*(uint8_t *)local_50 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
        if (v2 < 0) {
            v3 = ((char *)((void *)a1)) + 88;
            local_38 = (uint64_t)a3;
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
            v4 = a1->f0x70_64;
            *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            *(uint64_u *)local_50 = v4 - 1;
            *(ptr_u *)local_48 = &local_38;
            *(ptr_u *)&local_48[8] = local_50;
            v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
            sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_48)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
            sub_140d04a30(&local_38);
            v6 = a3->f0x48_32;
            sub_1445e9fb0(a1, local_48, (uint32_t)((v6 << 1) + 1));
            if (*(uint8_t *)local_48 != 1) {
                v7 = 0;
            } else {
                v8 = (void *)a1->f0x18_64;
                VCALL(v8, 0)(v8, local_50, a3->f0x50_64, v6);
                v7 = *(uint8_t *)local_50;
            }
            *(uint8_t *)a2 = v7;
        } else {
            sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        }
    }
    return;
}

void sub_1445eaf80(struct s_1445eaf80_0 *a1, void *a2, struct s_1445eaf80_2 *a3)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5;
    uint8_t v6;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t local_40;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_50 = 8;
    VCALL(v1, 0)(v1, local_58, local_50, 1);
    if (*(uint8_t *)local_58 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
        if (v2 < 0) {
            v3 = ((char *)((void *)a1)) + 88;
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            local_40 = (uint64_t)a3;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
            v4 = a1->f0x70_64;
            *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            *(uint64_u *)local_58 = v4 - 1;
            *(ptr_u *)local_50 = &local_40;
            *(ptr_u *)&local_50[8] = local_58;
            v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
            sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_50)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
            sub_140d04a30(&local_40);
            sub_1445e9fb0(a1, local_58, 1);
            if (*(uint8_t *)local_58 != 1) {
                v6 = 0;
            } else {
                sub_1416d0280(a3->f0x48_64, local_50);
                sub_1445ea180(((void *)(a1->f0x18_64)), ((uint64_t)(local_50)), *(uint64_u *)local_50);
                v6 = *(uint8_t *)local_50;
            }
            *(uint8_t *)a2 = v6;
        } else {
            sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        }
    }
    return;
}

void sub_1445eb160(struct s_1445eb160_0 *a1, void *a2, struct s_1445eb160_2 *a3)
{
    void *v1, *v3, *v6;
    int32_t v2;
    uint64_t v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    struct s_1445eb160_32 *v7;
    struct s_1445eb160_33 *v12;
    uint32_t v19;
    uint8_t local_90[24];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[40];

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_70 = 17;
    VCALL(v1, 0)(v1, local_90, local_70, 1);
    if (*(uint8_t *)local_90 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), ((struct s_1445eaab0_2 *)(a3)));
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    *(ptr_u *)local_78 = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_90 = v4 - 1;
    *(ptr_u *)local_70 = local_78;
    *(ptr_u *)local_68 = local_90;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_70)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(local_78);
    sub_1445e9fb0(a1, local_70, (uint32_t)(((uint64_t)*(uint32_u *)(a3->f0x48_64 + 8) << 1) + 1));
    if (*(uint8_t *)local_70 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v6 = (void *)a1->f0x18_64;
    *(uint8_t *)local_70 = a3->f0x40_8;
    VCALL(v6, 0)(v6, local_90, local_70, 1);
    if (*(uint8_t *)local_90 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v7 = (struct s_1445eb160_32 *)a3->f0x48_64;
    *(ptr_u *)local_70 = v7;
    v8 = v7->f0x10_64;
    *(ptr_u *)local_68 = ((char *)((void *)v7)) + 64;
    *(uint64_u *)&local_68[8] = (int64_t)(v8 - (uint64_t)&v7->f0x40_64) >> 3;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = v7->f0x40_64;
    sub_145a5fcd0(((struct s_1445e9400_0 *)(local_68)));
    v9 = *(uint64_u *)&local_68[8];
    v10 = *(uint64_u *)&local_68[16];
    if (v10 >= v9) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v11 = *(uint64_u *)&local_68[32];
    v12 = ((struct s_140066da0_32 *)(*(ptr_u *)local_70));
    v13 = *(uint64_u *)&local_68[24];
    *(uint64_u *)&local_90[8] = *(uint64_u *)local_68;
    *(uint64_u *)&local_90[16] = v11;
    do {
        v15 = v13 << 5;
        v14 = v10 << 11;
        sub_1445ecdc0(a1, local_90, ((struct s_140aa0d40_1 *)(v12->f0x20_64 + v14 + v15)));
        if (*(uint8_t *)local_90 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        sub_1445ecdc0(a1, local_78, ((struct s_140aa0d40_1 *)(v14 + v12->f0x28_64 + v15)));
        if (*(uint8_t *)local_78 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        if (v10 >= v9) continue;
        if (__builtin_expect(!!(v13 <= 62), 0)) {
            v16 = *(uint64_u *)&local_90[16] & ~((uint64_t)1 << (v13 & 0x3f));
            goto L_b12;
        }
        v17 = v10 + 1;
        if (v17 >= v9) {
            v10 = v17;
            continue;
        }
    L_b19:
        v16 = *(uint64_u *)(*(uint64_u *)&local_90[8] + (v10 << 3) + 8);
        v10 = v17;
    L_b12:
        if (v16 == 0) {
            v17 = v10 + 1;
            if (v17 >= v9) {
                *(uint8_t *)a2 = 1;
                return;
            }
            goto L_b19;
        }
        v18 = -v16 & v16;
        *(uint64_u *)&local_90[16] = v16;
        v19 = ((uint32_t)((v18 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v18 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v18 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v18 >> 32 != 0) << 3) + ((uint64_t)((v18 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v13 = ((v18 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v19;
    } while (v10 < v9);
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445eb4f0(struct s_1445eb4f0_0 *a1, void *a2, struct s_1445eb4f0_2 *a3)
{
    void *v1, *v3, *v7;
    int32_t v2;
    uint64_t v4, v5, v8;
    int32_t v6;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_50 = 13;
    VCALL(v1, 0)(v1, local_40, local_50, 1);
    if (*(uint8_t *)local_40 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_38 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_40 = v4 - 1;
    *(ptr_u *)local_50 = &local_38;
    *(ptr_u *)&local_50[8] = local_40;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_50)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_38);
    sub_140019da0(a3->f0x60_64, local_50);
    v6 = *(uint32_u *)local_50;
    sub_1445e9fb0(a1, local_50, (uint32_t)(((uint64_t)v6 << 1) + 1));
    if (*(uint8_t *)local_50 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_140047cf0(a3->f0x48_8, local_50);
    v7 = (void *)a1->f0x18_64;
    VCALL(v7, 0)(v7, local_40, local_50, 1);
    if (*(uint8_t *)local_40 != 1) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v6 != 0) {
        v8 = 0;
        do {
            sub_1445ea150(((void *)(a1->f0x18_64)), ((uint64_t)(local_50)), *(uint32_u *)(a3->f0x58_64 + (v8 << 2)));
            if (*(uint8_t *)local_50 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445eb710(struct s_1445eb710_0 *a1, void *a2, struct s_1445eb710_2 *a3)
{
    void *v1, *v3, *v7;
    int32_t v2;
    uint64_t v4, v5, v8;
    int32_t v6;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_50 = 14;
    VCALL(v1, 0)(v1, local_40, local_50, 1);
    if (*(uint8_t *)local_40 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_38 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_40 = v4 - 1;
    *(ptr_u *)local_50 = &local_38;
    *(ptr_u *)&local_50[8] = local_40;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_50)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_38);
    sub_140019da0(a3->f0x60_64, local_50);
    v6 = *(uint32_u *)local_50;
    sub_1445e9fb0(a1, local_50, (uint32_t)(((uint64_t)v6 << 1) + 1));
    if (*(uint8_t *)local_50 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_140047cf0(a3->f0x48_8, local_50);
    v7 = (void *)a1->f0x18_64;
    VCALL(v7, 0)(v7, local_40, local_50, 1);
    if (*(uint8_t *)local_40 != 1) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v6 != 0) {
        v8 = 0;
        do {
            sub_1445ea150(((void *)(a1->f0x18_64)), ((uint64_t)(local_50)), *(uint32_u *)(a3->f0x58_64 + (v8 << 2)));
            if (*(uint8_t *)local_50 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445eb930(struct s_1445eb930_0 *a1, void *a2, struct s_1445eb930_2 *a3)
{
    void *v1, *v3, *v7;
    int32_t v2;
    uint64_t v4, v5, v8;
    int32_t v6;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_50 = 15;
    VCALL(v1, 0)(v1, local_40, local_50, 1);
    if (*(uint8_t *)local_40 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_38 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_40 = v4 - 1;
    *(ptr_u *)local_50 = &local_38;
    *(ptr_u *)&local_50[8] = local_40;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_50)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_38);
    sub_140019da0(a3->f0x60_64, local_50);
    v6 = *(uint32_u *)local_50;
    sub_1445e9fb0(a1, local_50, (uint32_t)(((uint64_t)v6 << 1) + 1));
    if (*(uint8_t *)local_50 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_140047cf0(a3->f0x48_8, local_50);
    v7 = (void *)a1->f0x18_64;
    VCALL(v7, 0)(v7, local_40, local_50, 1);
    if (*(uint8_t *)local_40 != 1) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v6 != 0) {
        v8 = 0;
        do {
            sub_1445ea180(((void *)(a1->f0x18_64)), ((uint64_t)(local_50)), *(uint64_u *)(a3->f0x58_64 + (v8 << 3)));
            if (*(uint8_t *)local_50 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445ebb50(struct s_1445ebb50_0 *a1, void *a2, struct s_1445ebb50_2 *a3)
{
    void *v1, *v3, *v7, *v8;
    int32_t v2;
    uint64_t v4, v5, v12;
    uint32_t v6, v11, v15;
    struct s_1445ebb50_34 *v9;
    uint8_t v10, v14;
    struct s_1445ebb50_35 *v13;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_58 = 16;
    VCALL(v1, 0)(v1, local_60, local_58, 1);
    if (*(uint8_t *)local_60 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_48 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_60 = v4 - 1;
    *(ptr_u *)local_58 = &local_48;
    *(ptr_u *)&local_58[8] = local_60;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_58)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_48);
    sub_140019da0(a3->f0x60_64, local_58);
    v6 = *(uint32_u *)local_58;
    sub_1445e9fb0(a1, local_58, (uint32_t)(((uint64_t)v6 << 1) + 1));
    if (*(uint8_t *)local_58 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_140047cf0(a3->f0x48_8, local_58);
    v7 = (void *)a1->f0x18_64;
    VCALL(v7, 0)(v7, local_60, local_58, 1);
    if (*(uint8_t *)local_60 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v8 = *(ptr_u *)(*(uint64_u *)(a3->f0x28_64 + 152) + 576);
    VCALL(v8, 4)(v8, local_58);
    sub_1445ea1b0(a1, local_60, ((struct s_1445ea1b0_2 *)(local_58)));
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_58));
    v10 = *(uint8_t *)local_60;
    v11 = v9->f0x18_32;
    v9->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v9, __noarg);
    }
    if (v10 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v6 == 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v12 = 0;
    do {
        v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a3->f0x58_64 + (v12 << 3))));
        *(ptr_u *)local_58 = v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        sub_1445ea1b0(a1, local_60, ((struct s_1445ea1b0_2 *)(local_58)));
        v14 = *(uint8_t *)local_60;
        v15 = v13->f0x18_32;
        v13->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_140d0a190(v13, __noarg);
        }
        if (v14 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v12 = v12 + 1;
    } while (v6 != v12);
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445ebdf0(struct s_1445ebdf0_0 *a1, void *a2, struct s_1445ebdf0_2 *a3)
{
    void *v1, *v3, *v7;
    int32_t v2;
    uint64_t v4, v5, v8, v13, v14;
    uint32_t v6, v10, v12;
    struct s_1445ebdf0_36 *v9;
    struct s_1445ebdf0_35 *v11;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_50 = 16;
    VCALL(v1, 0)(v1, local_40, local_50, 1);
    if (*(uint8_t *)local_40 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    v3 = ((char *)((void *)a1)) + 88;
    local_38 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(uint64_u *)local_40 = v4 - 1;
    *(ptr_u *)local_50 = &local_38;
    *(ptr_u *)&local_50[8] = local_40;
    v5 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a3 >> 24)) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_50)), (uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v5 * 0x1003f);
    sub_140d04a30(&local_38);
    sub_140019da0(a3->f0x60_64, local_50);
    v6 = *(uint32_u *)local_50;
    sub_1445e9fb0(a1, local_50, (uint32_t)(((uint64_t)v6 << 1) + 1));
    if (*(uint8_t *)local_50 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_140047cf0(a3->f0x48_8, local_50);
    v7 = (void *)a1->f0x18_64;
    VCALL(v7, 0)(v7, local_40, local_50, 1);
    if (*(uint8_t *)local_40 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v8 = ((uint64_t)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_140d64af0(((struct class_14663e220 *)(a3->f0x28_64))))) + 40) + 216) + 208))))));
    sub_1445ecbd0(((struct s_1402bc1e0_32 *)(a1->f0x8_64)), local_50, v8);
    sub_1445ea1b0(a1, local_40, ((struct s_1445ea1b0_2 *)(local_50)));
    if (*(uint8_t *)local_40 == 0) {
        v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_50));
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        *(uint8_t *)a2 = 0;
        if (v10 != 1) {
            return;
        }
        sub_140d0a190(v9, __noarg);
        return;
    }
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_50));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, __noarg);
    }
    if (v6 != 0) {
        v13 = (uint64_t)v6 << 5;
        v14 = 0;
        do {
            sub_1445ecdc0(a1, local_50, ((struct s_140aa0d40_1 *)(a3->f0x58_64 + v14)));
            if (*(uint8_t *)local_50 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v14 = v14 + 32;
        } while (v13 != v14);
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445ec090(struct s_1445ec090_0 *a1, void *a2, struct s_1445ec090_2 *a3)
{
    void *v1, *v3, *v15, *v17, *v38, *v40, *v45;
    int32_t v2;
    uint64_t v4, v6, v7, v8, v9, v12, v13, v20, v23, v24, v29, v31, v32, v33, v34, v36, v37, v41, v42;
    struct s_1445ec090_32 *v5;
    struct s_1445ec090_33 *v10;
    struct s_1445ec090_34 *v11;
    int64_t v14, v18, v19;
    struct s_1445ec090_35 *v16;
    uint32_t v21, v26, v28, v43, v47, v50, v51, v53, v54, v55;
    struct s_140d64990_0 *v22;
    struct s_1445ec090_45 *v25;
    struct s_1445ec090_39 *v27;
    struct s_1445ec090_40 *v30;
    struct s_1445ec090_41 *v35;
    struct s_1445ec090_42 *v39;
    struct s_1445ec090_48 *v44;
    uint8_t v46, v52;
    struct s_1445ec090_36 *v48;
    struct s_1445ec090_38 *v49;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[40];
    uint8_t local_60[24];

    v1 = (void *)a1->f0x18_64;
    *(uint8_t *)local_b8 = 10;
    VCALL(v1, 0)(v1, local_60, local_b8, 1);
    if (*(uint8_t *)local_60 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = (uint32_t)sub_1445ec890(((struct s_1445ec890_0 *)(a1)), a3);
    if (v2 >= 0) {
        sub_1445e9fb0(a1, a2, (uint32_t)(v2 << 1));
        return;
    }
    *(ptr_u *)local_88 = a3;
    v3 = ((char *)((void *)a1)) + 88;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x80_64)), a1->f0x70_64 + 1);
    v4 = a1->f0x70_64;
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)local_88));
    *(ptr_u *)(a1->f0x68_64 + (v4 << 3) - 8) = v5;
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
    *(uint64_u *)local_60 = v4 - 1;
    v6 = *(uint8_t *)&local_88[7];
    v7 = *(uint8_t *)&local_88[6];
    v8 = *(uint8_t *)&local_88[5];
    *(ptr_u *)local_b8 = local_88;
    local_b0 = (uint64_t)local_60;
    v9 = (*(uint8_t *)&local_88[1] + (*(uint8_t *)&local_88[2] + (*(uint8_t *)&local_88[3] + (*(uint8_t *)&local_88[4] + (v8 + 0x15148882f7c1bebb + (v7 + v6 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    sub_1445ec9d0(v3, a1->f0x60_64, ((struct s_140095400_0 *)(local_b8)), *(uint8_t *)local_88 + v9);
    sub_140d04a30(local_88);
    v10 = (struct s_1445ec090_33 *)a3->f0x28_64;
    local_c8 = a1->f0x8_64;
    *(ptr_u *)local_b8 = v10;
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
    v11 = (struct s_1445ec090_34 *)a1->f0x90_64;
    if (v11 == NULL) {
        v12 = 0xffffffff;
    } else {
        v13 = ((((uint64_t)v10 >> 16) & 0xff) + ((((uint64_t)v10 >> 24) & 0xff) + ((((uint64_t)v10 >> 32) & 0xff) + ((((uint64_t)v10 >> 40) & 0xff) + ((((uint64_t)v10 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)v10 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v14 = (((uint64_t)v10 & 0xff) + ((((uint64_t)v10 >> 8) & 0xff) + v13) * 0x1003f) & v11->f0x8_64;
        v15 = ((char *)((void *)v11)) + (v14 << 5);
        v16 = ((struct s_1401850f0_32 *)(((char *)(v15)) + 16));
        if (v16->f0x0_64 == -2) {
            v12 = 0xffffffff;
        } else if (*(uint64_u *)(((char *)(v15)) + 24) != (uint64_t)v14) {
            v12 = 0xffffffff;
        } else {
            v17 = ((char *)((void *)v11)) + 16;
            v18 = v14;
            v19 = v14;
            for (;;) {
                if (__builtin_expect(!!(v18 == v14 && v16->f0x10_64 == (uint64_t)v10), 1)) {
                    if (v19 < 0) {
                        v12 = 0xffffffff;
                        break;
                    }
                    v12 = *(uint32_u *)(((char *)(v17)) + (v19 << 5) + 24);
                    break;
                }
                v19 = v16->f0x0_64;
                if (v19 == -1) {
                    v12 = 0xffffffff;
                    break;
                }
                v16 = ((struct s_1401850f0_32 *)(((char *)(v17)) + (v19 << 5)));
                v18 = *(uint64_u *)(((char *)((void *)v16)) + 8);
            }
        }
    }
    sub_140bd82d0(local_b8);
    v20 = sub_1445ecb90(v10);
    v21 = (uint32_t)v10->f0x88_64 & 2;
    v22 = (struct s_140d64990_0 *)sub_1445e9f70(a1);
    v23 = sub_140d64990(v22, v10);
    if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
        sub_1445e9fb0(a1, local_b8, (uint32_t)(((uint32_t)v20 << 4) + ((uint64_t)(v21 | (uint8_t)v23) << 2) + 3));
        if (__builtin_expect(!!(*(uint8_t *)local_b8 == 0), 1)) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v24 = ((uint64_t)(sub_140d64af0(v10)));
        sub_1445ecbd0(((struct s_1402bc1e0_32 *)(local_c8)), local_b8, v24);
        sub_1445ea1b0(a1, local_60, ((struct s_1445ea1b0_2 *)(local_b8)));
        if (*(uint8_t *)local_60 == 0) {
            v25 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_b8));
            v26 = v25->f0x18_32;
            v25->f0x18_32 = v26 - 1;
            *(uint8_t *)a2 = 0;
            if (v26 != 1) {
                return;
            }
            sub_140d0a190(v25, __noarg);
            return;
        }
        v27 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_b8));
        v28 = v27->f0x18_32;
        v27->f0x18_32 = v28 - 1;
        if (v28 == 1) {
            sub_140d0a190(v27, __noarg);
        }
        *(ptr_u *)local_b8 = (void *)&g_14663ef08;
        local_b0 = (uint64_t)a1;
        sub_1445ecd20(((struct s_1409cfe30_32 *)(((char *)((void *)v10)) + 40)), local_60, local_b8);
        v29 = (uint64_t)local_60;
    } else {
        sub_1445e9fb0(a1, local_b8, (uint32_t)((v12 << 2) + 1));
        v29 = (uint64_t)local_b8;
    }
    if (*(uint8_t *)v29 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if ((uint8_t)v23 == 0) {
        *(ptr_u *)local_60 = (void *)&g_14663ef18;
        *(ptr_u *)&local_60[8] = a1;
        *(ptr_u *)&local_60[16] = a3;
        sub_1445ecd20(((struct s_1409cfe30_32 *)(((char *)((void *)v10)) + 40)), local_b8, local_60);
        if (*(uint8_t *)local_b8 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        if (v21 == 0) {
            *(uint8_t *)a2 = 1;
            return;
        }
        v30 = (struct s_1445ec090_40 *)a3->f0x30_64;
        *(ptr_u *)local_b8 = v30;
        v31 = v30->f0x10_64;
        local_b0 = (uint64_t)&v30->f0x40_64;
        *(uint64_u *)local_a8 = (int64_t)(v31 - (uint64_t)&v30->f0x40_64) >> 3;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[24] = v30->f0x40_64;
        sub_145a5fcd0(((struct s_1445e9400_0 *)(&local_b0)));
        v32 = *(uint64_u *)local_a8;
        v33 = *(uint64_u *)&local_a8[8];
        if (v33 < v32) {
            v34 = *(uint64_u *)&local_a8[24];
            v35 = ((struct s_140096f50_126 *)(*(ptr_u *)local_b8));
            v36 = *(uint64_u *)&local_a8[16];
            *(uint64_u *)&local_88[32] = local_b0;
            local_c8 = v34;
            v37 = v33;
            for (;;) {
                v38 = (void *)((v33 << 11) + v35->f0x28_64 + (v36 << 5));
                if ((*(uint32_u *)v38 & 0x1f) == 12) {
                    v39 = ((struct s_1445ec090_42 *)(*(ptr_u *)(((char *)(v38)) + 16)));
                    if (v39 != NULL && *(uint32_u *)(v39->f0x28_64 + 144) == 10) goto L_b39;
                }
                v40 = (void *)((v36 << 4) + ((v33 << 10) + v35->f0x20_64) + 8);
                if (*(uint32_u *)(*(uint64_u *)v40 + 32) != 0) {
                    sub_1445ea1b0(a1, local_88, ((struct s_1445ea1b0_2 *)(v40)));
                    if (*(uint8_t *)local_88 == 0) {
                        *(uint8_t *)a2 = 0;
                        return;
                    }
                    sub_1445ecdc0(a1, local_c0, ((struct s_140aa0d40_1 *)(v38)));
                    if (*(uint8_t *)local_c0 != 1) {
                        *(uint8_t *)a2 = 0;
                        return;
                    }
                    v33 = v37;
                }
            L_b39:
                if (v33 >= v32) goto continue_b46;
                if (__builtin_expect(!!(v36 <= 62), 0)) {
                    v41 = local_c8 & ~((uint64_t)1 << (v36 & 0x3f));
                    goto L_b42;
                }
                v37 = v33 + 1;
                if (v37 >= v32) {
                    v33 = v37;
                    goto continue_b46;
                }
                v41 = *(uint64_u *)(*(uint64_u *)&local_88[32] + (v33 << 3) + 8);
            L_b50:
                v33 = v37;
            L_b42:
                if (v41 == 0) {
                    v37 = v33 + 1;
                    if (v37 >= v32) break;
                    v41 = *(uint64_u *)(*(uint64_u *)&local_88[32] + (v37 << 3));
                    goto L_b50;
                }
                local_c8 = v41;
                v42 = -v41 & v41;
                v43 = ((uint32_t)((v42 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v42 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v42 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v42 >> 32 != 0) << 3) + ((uint64_t)((v42 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
                v36 = ((v42 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v43;
            continue_b46:
                if (v33 >= v32) break;
            }
        }
        v44 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 536)));
        v45 = ((char *)((void *)v44)) + 72;
        *(ptr_u *)local_b8 = v45;
        v44->f0x60_32 = v44->f0x60_32 + 1;
        sub_1445ea1b0(a1, local_88, ((struct s_1445ea1b0_2 *)(local_b8)));
        v46 = *(uint8_t *)local_88;
        v47 = v44->f0x60_32;
        v44->f0x60_32 = v47 - 1;
        if (v47 == 1) {
            sub_140d0a190(((struct s_1402bd670_32 *)(v45)), __noarg);
        }
        if (v46 == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
    } else {
        v48 = (struct s_1445ec090_36 *)local_c8;
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        v49 = (struct s_1445ec090_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v48->f0x10_64 + 536))), ((void *)("writeExternal")), 13, 0);
        *(ptr_u *)local_c0 = v49;
        v49->f0x18_32 = v49->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_88)), local_c0);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_b8)), ((struct s_14059c4b0_33 *)(v48->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_88)));
        v50 = *(uint32_u *)local_88;
        if ((v50 & 0x1e) >= 10) {
            if ((v50 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v51 = v49->f0x18_32;
        v49->f0x18_32 = v51 - 1;
        if (v51 == 1) {
            sub_140d0a190(v49, __noarg);
        }
        sub_1405960e0(((struct s_14041fc70_0 *)(local_88)), ((struct class_14663e700 *)(a1->f0x0_64)));
        VCALL(a3, 10)(a3, local_c0, local_b8, local_60, 1, local_88);
        v52 = *(uint8_t *)local_c0;
        if (v52 == 0) {
            *(uint8_t *)a2 = 0;
        }
        v53 = *(uint32_u *)local_88;
        if ((v53 & 0x1e) >= 10) {
            if ((v53 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v54 = *(uint32_u *)local_a8;
        if ((v54 & 0x1e) >= 10) {
            if ((v54 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
        sub_140a86af0(&local_b0);
        v55 = *(uint32_u *)local_60;
        if ((v55 & 0x1e) >= 10) {
            if ((v55 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        if (v52 == 0) {
            return;
        }
    }
    *(uint8_t *)a2 = 1;
    return;
}

int32_t sub_1445ec890(struct s_1445ec890_0 *a1, struct s_1445ec890_1 *a2)
{
    struct s_1445ec890_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int64_t v4, v8, v9;
    void *v5, *v7;
    struct s_1445ec890_33 *v6;
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    v1 = (struct s_1445ec890_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
        sub_140d04a30(&local_10);
        return v2;
    }
    v3 = (((uint32_t)(uint64_t)a2 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a2 >> 16) & 0xff) + (((((uint64_t)a2 >> 32) & 0xff) + ((((uint64_t)a2 >> 40) & 0xff) + ((((uint64_t)a2 >> 48) & 0xff) + ((uint64_t)a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)(uint64_t)a2 >> 24)) * 0x1003f) * 0x1003f;
    v4 = ((uint64_t)(uint8_t)(uint64_t)a2 + 0xaeb265043c16cb05 + v3 * 0x1003f) & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_1401850f0_32 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        v2 = 0xffffffff;
        sub_140d04a30(&local_10);
        return v2;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != (uint64_t)v4) {
        v2 = 0xffffffff;
        sub_140d04a30(&local_10);
        return v2;
    }
    v7 = ((char *)((void *)v1)) + 16;
    v8 = v4;
    v9 = v4;
    for (; v8 != v4 || v6->f0x10_64 != (uint64_t)a2; v6 = ((struct s_1401850f0_32 *)((uint64_t)v7 + (v9 << 5))), v8 = *(uint64_u *)(((char *)((void *)v6)) + 8)) {
        v9 = v6->f0x0_64;
        if (v9 == -1) {
            v2 = 0xffffffff;
            sub_140d04a30(&local_10);
            return v2;
        }
    }
    if (v9 < 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(((char *)(v7)) + (v9 << 5) + 24);
    }
    sub_140d04a30(&local_10);
    return v2;
}

void sub_1445ec9d0(void *a1, uint64_t a2, struct s_1445ec9d0_2 *a3, uint64_t a4)
{
    struct s_1445ec9d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15, *v16, *v18;
    struct s_1445ec9d0_35 *v17;
    struct s_1445ec9d0_33 *v19, *v21;
    struct s_1445ec9d0_34 *v20;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_1445ed150(a1, a2, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1445ed150(a1, a2, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + (v6 << 5);
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + (v11 << 5);
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + (v14 << 5);
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            v16 = ((char *)(v7)) + 32;
            v17 = ((struct s_140014c20_0 *)(*(ptr_u *)v16));
            *(ptr_u *)(((char *)(v12)) + 16) = v17;
            if (v17 != NULL) {
                v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(((char *)(v12)) + 24) = *(uint64_u *)(((char *)(v7)) + 40);
            *(uint64_u *)v15 = v11;
            v18 = (void *)a3->f0x0_64;
            if (v18 == v16) {
                v11 = 0xffffffffffffffff;
                goto L_b26;
            }
            v19 = ((struct s_140014c20_0 *)(*(ptr_u *)v18));
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            v16 = ((char *)(v7)) + 32;
            v20 = ((struct s_140014c20_0 *)(*(ptr_u *)v16));
            *(ptr_u *)(((char *)(v12)) + 16) = v20;
            if (v20 != NULL) {
                v20->f0x8_32 = (v20->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(((char *)(v12)) + 24) = *(uint64_u *)(((char *)(v7)) + 40);
            v18 = (void *)a3->f0x0_64;
            if (v18 == v16) goto L_b26;
            v19 = ((struct s_140014c20_0 *)(*(ptr_u *)v18));
        }
        if (v19 != NULL) {
            v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(v16);
        *(uint64_u *)v16 = *(uint64_u *)v18;
    L_b26:
        *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = 0;
        v21 = ((struct s_140014c20_0 *)(*(ptr_u *)a3->f0x0_64));
        *(ptr_u *)(((char *)(v7)) + 32) = v21;
        if (v21 != NULL) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)a3->f0x8_64;
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

int32_t sub_1445ecb90(void *a1)
{
    uint8_t local_19[1];
    uint8_t local_18[12];

    *(ptr_u *)local_18 = (void *)&g_14663eef8;
    *(uint32_u *)&local_18[8] = 0;
    sub_1445ecd20(((struct s_1409cfe30_32 *)(((char *)(a1)) + 40)), local_19, local_18);
    return *(uint32_u *)&local_18[8];
}

void sub_1445ecbd0(struct s_1445ecbd0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1445ecbd0_33 *v1;
    struct s_1445ecbd0_34 *v2, *v11;
    struct s_1445ecbd0_35 *v3;
    uint64_t v4;
    int64_t v5, v9, v10;
    void *v6, *v8;
    struct s_1445ecbd0_36 *v7;
    uint32_t v12;

    v1 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
    v2 = ((struct s_1402bd670_32 *)(((char *)((void *)v1)) + 72));
    *(ptr_u *)a2 = v2;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v3 = (struct s_1445ecbd0_35 *)a1->f0x2f8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (((uint32_t)a3 >> 8) & 0xff) + ((((uint32_t)a3 >> 16) & 0xff) + (((uint32_t)a3 >> 24) + (((a3 >> 32) & 0xff) + (((a3 >> 40) & 0xff) + (((a3 >> 48) & 0xff) + (a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v5 = ((uint64_t)((uint32_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v4 * 0x1003f) & v3->f0x8_64;
    v6 = ((char *)((void *)v3)) + (v5 << 5);
    v7 = ((struct s_140014c50_0 *)(((char *)(v6)) + 16));
    if (v7->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v6)) + 24) != (uint64_t)v5) {
        return;
    }
    v8 = ((char *)((void *)v3)) + 16;
    v9 = v5;
    v10 = v5;
    for (; v9 != v5 || v7->f0x10_64 != a3; v7 = ((struct s_140014c50_0 *)((uint64_t)v8 + (v10 << 5))), v9 = *(uint64_u *)(((char *)((void *)v7)) + 8)) {
        v10 = v7->f0x0_64;
        if (v10 == -1) {
            return;
        }
    }
    if (v10 >= 0) {
        v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v8)) + (v10 << 5) + 24)));
        v12 = v1->f0x60_32;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v1->f0x60_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v2, ((uint64_t)(a2)));
        }
        *(ptr_u *)a2 = v11;
    }
    return;
}

void sub_1445ecd20(struct s_1445ecd20_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v5;
    uint8_t v2;
    struct s_1445ecd20_0 *v4;
    uint8_t local_31;

    v1 = a1->f0x0_64;
    v2 = 1;
    if (a1->f0x18_64 + v1 == 0) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = 0;
    do {
        v4 = a1;
        while (v1 > v3) {
            v4 = (struct s_1445ecd20_0 *)v4->f0x8_64;
            v1 = v4->f0x0_64;
        }
        VCALL(a3, 1)(a3, &local_31, v4->f0x10_64 + (((uint32_t)v3 - v1) << 6) + 16);
        if (local_31 != 1) {
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return;
        }
        v1 = a1->f0x0_64;
        v5 = a1->f0x18_64 + v1;
        v3 = v3 + (v3 < v5);
    } while (v5 > (uint32_t)v3);
    *(uint8_t *)a2 = v2;
    return;
}

void sub_1445ecdc0(struct s_1445ecdc0_0 *a1, void *a2, struct s_1445ecdc0_2 *a3)
{
    uint32_t v1, v17, v20;
    struct s_1445ecdc0_35 *v2, *v19;
    void *v3, *v6, *v8, *v10, *v12, *v13, *v18;
    uint64_t v4;
    uint32_t v5;
    uint8_t v7;
    uint128_t v9, v11, v14;
    struct s_1445ecdc0_32 *v15;
    struct s_1445ecdc0_34 *v16;
    uint8_t local_31;
    uint8_t local_30[16];

    v1 = a3->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 <= 14), 1)) {
        switch ((uint64_t)v1) {
        case 12:
            v2 = (struct s_1445ecdc0_35 *)a3->f0x10_64;
            if (v2 == NULL) {
                v3 = (void *)a1->f0x18_64;
                break;
            }
            if (*(uint32_u *)(v2->f0x28_64 + 144) != 10) {
                sub_1445eaab0(a1, a2, ((struct s_1445eaab0_2 *)(v2))); return;
            }
        case 0:
            v3 = (void *)a1->f0x18_64;
            *(uint8_t *)local_30 = 0;
            v4 = (uint64_t)local_30;
            VCALL(v3, 0)(v3, a2, v4, 1);
            return;
        case 1:
            v3 = (void *)a1->f0x18_64;
            if (a3->f0x10_8 != 1) {
                *(uint8_t *)local_30 = 2;
                v4 = (uint64_t)local_30;
                VCALL(v3, 0)(v3, a2, v4, 1);
                return;
            }
            *(uint8_t *)local_30 = 3;
            v4 = (uint64_t)local_30;
            VCALL(v3, 0)(v3, a2, v4, 1);
            return;
        case 2: case 3:
            v5 = a3->f0x10_32;
            if ((uint32_t)(v5 + 268435456) <= 0x1fffffff) {
                v6 = (void *)a1->f0x18_64;
                *(uint8_t *)local_30 = 4;
                VCALL(v6, 0)(v6, &local_31, local_30, 1);
                if (local_31 != 1) {
                    v7 = 0;
                    *(uint8_t *)a2 = v7;
                    return;
                }
                sub_1445e9fb0(a1, local_30, a3->f0x10_32 & 0x1fffffff);
                v7 = *(uint8_t *)local_30;
                *(uint8_t *)a2 = v7;
                return;
            }
            v8 = (void *)a1->f0x18_64;
            *(uint8_t *)local_30 = 5;
            v9 = VCALL(v8, 0)(v8, &local_31, local_30, 1);
            if (local_31 != 1) {
                v7 = 0;
                *(uint8_t *)a2 = v7;
                return;
            }
            v10 = (void *)a1->f0x18_64;
            v11 = insert128(v9, as_u64((double)v5), 0, 64);
            sub_1445ea180(v10, ((uint64_t)(local_30)), v11);
            v7 = *(uint8_t *)local_30;
            *(uint8_t *)a2 = v7;
            return;
        case 4:
            v12 = (void *)a1->f0x18_64;
            *(uint8_t *)local_30 = 5;
            VCALL(v12, 0)(v12, &local_31, local_30, 1);
            if (local_31 != 1) {
                v7 = 0;
                *(uint8_t *)a2 = v7;
                return;
            }
            v13 = (void *)a1->f0x18_64;
            v14 = a3->f0x10_64;
            sub_1445ea180(v13, ((uint64_t)(local_30)), v14);
            v7 = *(uint8_t *)local_30;
            *(uint8_t *)a2 = v7;
            return;
        case 5: case 6: case 7: case 8: case 9: case 13: case 14:
            v15 = (struct s_1445ecdc0_32 *)a1->f0x8_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v15->f0x10_64 + 536))));
            sub_1445daf30(v15, local_30);
            v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 != 1) {
                *(uint8_t *)a2 = 0;
                return;
            }
            sub_140d0a190(v16, __noarg);
            *(uint8_t *)a2 = 0;
            return;
        case 10:
            v18 = (void *)a1->f0x18_64;
            *(uint8_t *)local_30 = 6;
            VCALL(v18, 0)(v18, &local_31, local_30, 1);
            if (local_31 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v19 = (struct s_1445ecdc0_35 *)a3->f0x10_64;
            *(ptr_u *)local_30 = v19;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            sub_1445ea1b0(a1, a2, ((struct s_1445ea1b0_2 *)(local_30)));
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
            if (v20 != 1) {
                return;
            }
            sub_140d0a190(v19, __noarg);
            return;
        case 11:
            v3 = (void *)a1->f0x18_64;
            if (a3->f0x10_64 != 0) {
                *(uint8_t *)local_30 = 10;
                v4 = (uint64_t)local_30;
                VCALL(v3, 0)(v3, a2, v4, 1);
                return;
            }
            break;
        default:
            __unreachable();
        }
        *(uint8_t *)local_30 = 1;
        v4 = (uint64_t)local_30;
        VCALL(v3, 0)(v3, a2, v4, 1);
        return;
    }
    *(uint8_t *)a2 = 1;
    return;
}

void *class_14663ef18::vf1(void *a2, struct s_1445dadf0_0 *a3)
{
    uint32_t v1;
    uint8_t local_39;
    uint8_t local_38[16];

    if ((uint8_t)sub_1445dadf0(a3) == 0) {
        *(uint8_t *)a2 = 1;
    } else {
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        sub_141bd28c0(a3->f0x0_32, a3->f0x4_32, &local_39, ((struct s_140596330_34 *)(local_38)), this->f0x10_64);
        if (local_39 == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_1445ecdc0(((struct s_1445e9f70_0 *)(this->f0x8_64)), a2, ((struct s_140aa0d40_1 *)(local_38)));
        }
        v1 = *(uint32_u *)local_38;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
            }
        }
    }
    return a2;
}

void *class_14663ef08::vf1(void *a2, struct s_1445ed0c0_2 *a3)
{
    struct s_1445ed0c0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if ((uint8_t)sub_1445dadf0(((struct s_1445dadf0_0 *)(a3))) == 0) {
        *(uint8_t *)a2 = 1;
    } else {
        sub_1445dae40(((struct s_1445dae40_0 *)(a3->f0x28_64)), &local_20);
        sub_1445ea1b0(((struct s_1445e9f70_0 *)(this->f0x8_64)), a2, ((struct s_1445ea1b0_2 *)(&local_20)));
        v1 = (struct s_1445ed0c0_32 *)local_20;
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    }
    return a2;
}

void *class_14663eef8::vf1(void *a2, struct s_1445dadf0_0 *a3)
{
    if ((uint8_t)sub_1445dadf0(a3) != 0) {
        this->f0x8_32 = this->f0x8_32 + 1;
    }
    *(uint8_t *)a2 = 1;
    return a2;
}

void sub_1445ed150(void *a1, uint64_t a2, void *a3)
{
    struct s_1445ed150_32 *v1, *v18, *v33;
    uint64_t v2, v3, v4, v8, v9, v11, v12, v13, v14, v15, v16, v19, v27, v34, v35, v36, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v56, v58, v60, v61;
    void *v5, *v6, *v17, *v25, *v37, *v46, *v54, *v55, *v57, *v59, *v62, *v63;
    struct class_14663bde0 *v7;
    uint8_t v10;
    uint128_t v20, v22, v24, v26, v28, v31;
    v256_t v21, v23, v29, v30, v32;
    struct s_1445ed150_33 *v38;
    struct s_1445ed150_37 *v64;
    struct s_1445ed150_36 *v65;
    struct s_1445ed150_35 *v66;
    struct s_1445ed150_34 *v67;
    struct class_14663bde0 *v68;
    uint8_t local_b0[48];
    uint32_t local_7c;

    *(uint64_u *)&local_b0[8] = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 32;
        v4 = 0;
        do {
            v5 = (void *)(*(uint64_u *)a1 + v3);
            v6 = ((char *)(v5)) - 16;
            if (__builtin_expect(!!(*(uint64_u *)v6 != -2), 0)) {
                sub_140d04a30(v5);
                *(uint64_u *)v6 = 0xfffffffffffffffe;
            }
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v8 = 8;
        } else {
            v9 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v10 = *(uint8_t *)(g_14674a6f0 + (v9 >> 56)) + 56;
                    } else {
                        v11 = v9 >> 48;
                        v10 = *(uint8_t *)(g_14674a6f0 + v11) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v12 = v9 >> 40;
                    v10 = *(uint8_t *)(g_14674a6f0 + v12) + 40;
                } else {
                    v13 = v9 >> 32;
                    v10 = *(uint8_t *)(g_14674a6f0 + v13) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v14 = v9 >> 24;
                    v10 = *(uint8_t *)(g_14674a6f0 + v14) + 24;
                } else {
                    v15 = v9 >> 16;
                    v10 = *(uint8_t *)(g_14674a6f0 + v15) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v16 = v9 >> 8;
                v10 = *(uint8_t *)(g_14674a6f0 + v16) + 8;
            } else {
                v10 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v8 = (uint64_t)2 << (v10 & 0x3f);
        }
        v17 = *(ptr_u *)&local_b0[8];
        local_7c = 2;
        v18 = (struct s_1445ed150_32 *)VCALL(v17, 10)(v17, (v8 << 5) | 0x10, &local_7c);
        v19 = v8 - 1;
        *(ptr_u *)local_b0 = v18;
        v18->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v18->f0x8_64 = v19;
        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = ((char *)((void *)v18)) + 112;
        v26 = u128(0x3, 0x2);
        v27 = (v8 + 3) & 0xfffffffffffffffc;
        do {
            v28 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)~(uint32_t)v28 & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 64) = 0xfffffffffffffffe;
            }
            v29 = concat256_128(v26, v24);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            v32 = v_add64x4(v29, v256(0x4, 0x4, 0x4, 0x4));
            v24 = trunc128_256(v32);
            v25 = ((char *)(v25)) + 128;
            v26 = extract128_256(v32, 128);
            v27 = v27 - 4;
        } while (v27 != 0);
        v33 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v33 == NULL) {
            *(ptr_u *)a1 = v18;
            return;
        }
        v34 = v33->f0x8_64;
        *(ptr_u *)&local_b0[16] = a1;
        *(uint64_u *)&local_b0[40] = v34;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + (v35 << 5);
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b64;
            v38 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
            v39 = *(uint8_t *)(v36 + 39);
            v40 = *(uint8_t *)(v36 + 38);
            v41 = *(uint8_t *)(v36 + 37);
            v42 = *(uint8_t *)(v36 + 36);
            v43 = *(uint8_t *)(v36 + 35);
            v44 = *(uint8_t *)(v36 + 34);
            v45 = *(uint8_t *)(v36 + 33);
            v46 = (void *)(v36 + 32);
            v47 = *(uint8_t *)v46;
            if (v38 == NULL) {
                *(uint64_u *)&local_b0[24] = v39;
                *(uint64_u *)&local_b0[32] = v45;
                v48 = 8;
                sub_1445ed150(local_b0, *(uint64_u *)&local_b0[8], ((void *)(v48)));
                v38 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                v39 = *(uint64_u *)&local_b0[24];
                v49 = v38->f0x0_64;
                v45 = *(uint64_u *)&local_b0[32];
                v50 = v38->f0x8_64;
            } else {
                v49 = v38->f0x0_64;
                v50 = v38->f0x8_64;
                if (v49 * 5 > (v50 << 2) + 4) {
                    *(uint64_u *)&local_b0[24] = v39;
                    *(uint64_u *)&local_b0[32] = v45;
                    v51 = (v50 + 1) << 1;
                    sub_1445ed150(local_b0, *(uint64_u *)&local_b0[8], ((void *)(v51)));
                    v38 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                    v39 = *(uint64_u *)&local_b0[24];
                    v49 = v38->f0x0_64;
                    v45 = *(uint64_u *)&local_b0[32];
                    v50 = v38->f0x8_64;
                }
            }
            v38->f0x0_64 = v49 + 1;
            v52 = (v45 + (v44 + (v43 + (v42 + (v41 + (v40 + v39 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v53 = (v47 + 0xaeb265043c16cb05 + v52) & v50;
            v54 = ((char *)((void *)v38)) + (v53 << 5);
            v55 = ((char *)(v54)) + 16;
            v56 = *(uint64_u *)v55;
            if (v56 != -2) {
                a1 = *(ptr_u *)&local_b0[16];
                v57 = ((char *)((void *)v38)) + 16;
                v58 = v53;
                do {
                    v58 = (v58 + 1) & v50;
                    v59 = ((char *)(v57)) + (v58 << 5);
                } while (*(uint64_u *)v59 != -2);
                v60 = *(uint64_u *)(((char *)(v54)) + 24);
                if (!(v60 != v53)) {
                    *(uint64_u *)v59 = v56;
                    *(uint64_u *)(((char *)(v59)) + 8) = v53;
                    v63 = ((char *)(v54)) + 32;
                    v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v63));
                    *(ptr_u *)(((char *)(v59)) + 16) = v66;
                    if (v66 != NULL) {
                        v66->f0x8_32 = (v66->f0x8_32 + 1) & 0x8fffffff;
                    }
                    *(uint64_u *)(((char *)(v59)) + 24) = *(uint64_u *)(((char *)(v54)) + 40);
                    if (v55 == v37) goto L_b62;
                    v65 = ((struct s_140014c20_0 *)(*(ptr_u *)v46));
                } else {
                    v61 = v60;
                    do {
                        v62 = ((char *)(v57)) + (v61 << 5);
                        v61 = *(uint64_u *)v62;
                    } while (v61 != v53);
                    *(uint64_u *)v59 = v56;
                    *(uint64_u *)(((char *)(v59)) + 8) = v60;
                    v63 = ((char *)(v54)) + 32;
                    v64 = ((struct s_140014c20_0 *)(*(ptr_u *)v63));
                    *(ptr_u *)(((char *)(v59)) + 16) = v64;
                    if (v64 != NULL) {
                        v64->f0x8_32 = (v64->f0x8_32 + 1) & 0x8fffffff;
                    }
                    *(uint64_u *)(((char *)(v59)) + 24) = *(uint64_u *)(((char *)(v54)) + 40);
                    *(uint64_u *)v62 = v58;
                    if (__builtin_expect(!!(v66 != NULL), 0)) {
                        v58 = 0xffffffffffffffff;
                        goto L_b62;
                    }
                    v65 = ((struct s_140014c20_0 *)(*(ptr_u *)v46));
                    v58 = 0xffffffffffffffff;
                }
                if (v65 != NULL) {
                    v65->f0x8_32 = (v65->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d04a30(v63);
                *(uint64_u *)v63 = *(uint64_u *)v46;
            L_b62:
                *(uint64_u *)(((char *)(v54)) + 40) = *(uint64_u *)(v36 + 40);
                *(uint64_u *)v55 = v58;
            } else {
                *(uint64_u *)v55 = 0xffffffffffffffff;
                a1 = *(ptr_u *)&local_b0[16];
                v67 = ((struct s_140014c20_0 *)(*(ptr_u *)v46));
                *(ptr_u *)(((char *)(v54)) + 32) = v67;
                if (v67 != NULL) {
                    v67->f0x8_32 = (v67->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(((char *)(v54)) + 40) = *(uint64_u *)(v36 + 40);
            }
            *(uint64_u *)(((char *)(v54)) + 24) = v53;
            sub_140d04a30(v46);
            v34 = *(uint64_u *)&local_b0[40];
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b64:
            v35 = v35 + 1;
        } while (v35 <= v34);
        v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v68->vt->vf12__purecall(v68, *(uint64_u *)a1);
        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
        *(ptr_u *)a1 = v18;
    }
    return;
}
