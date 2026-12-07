#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14184c860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419bef80.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141acf410(struct s_140b21df0_0 *a1, struct s_141acf410_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141acf410_35 *v1;
    uint64_t v2;
    struct class_146726e10 *v3;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(15, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 13, 0);
        v1 = NULL;
    } else {
        v1 = (struct s_141acf410_35 *)sub_141acf5d0(a2);
        sub_140b21df0(a1, ((struct class_14639cab0 *)(v1)), 13, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbed68, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            VCALL(v1, 13)(v1, v2);
            v1->f0xb78_64 = *(uint64_u *)(a2->f0x8_64 + 1776);
            v3 = (struct class_146726e10 *)sub_1401379f0(48);
            ((struct class_146726e10 *)(v3))->ctor();
            sub_1404b6d70(((struct class_146675860 *)(v3)), ((struct class_14633ce90 *)(a2->f0x8_64)), v1);
            sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v3)));
        }
    }
    return (uint64_t)v1;
}

struct class_146726e10 *class_146726e10::ctor()
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146726e10_vtbl *)((void *)&g_146726e10));
    this->f0x28_64 = 0;
    return this;
}

uint64_t class_146726d30::vf13(struct class_146699e40 *a2)
{
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    sub_141acf730(this, a2);
    return ((uint64_t)(sub_141acf590(this)));
}

void *sub_141acf590(struct class_146726d30 *a1)
{
    void *v1;
    v256_t v2;

    sub_1417a2010(a1);
    v1 = (void *)a1->f0xb70_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)(v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 2704) = *(v256_u *)(((char *)(v1)) + 96);
        *(v256_u *)(((char *)((void *)a1)) + 2672) = v2;
    }
    return v1;
}

void *sub_141acf5d0(struct s_141acf5d0_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141acf5d0_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed28));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146726d30 *)((struct class_146726d30 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

void sub_141acf730(struct class_146726d30 *a1, struct s_141acf730_1 *a2)
{
    struct s_144ee2e80_0 *v1;
    struct s_141acf730_32 *v2;
    uint64_t v3, v6, v8, v9, v10, v22, v26;
    uint128_t v4, v5, v23, v27, v33, v38, v39, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v62;
    int32_t v7, v18, v24, v34;
    uint32_t v11, v61, v64;
    void *v12, *v19, *v28, *v30, *v31, *v35, *v43;
    struct s_144ee2e80_0 *v13;
    struct s_141acf730_33 *v14;
    struct s_1453d8fb0_0 *v15;
    struct s_141acf730_34 *v16;
    struct s_141acf730_35 *v17;
    int16_t v20, v25, v42;
    bool v21;
    v256_t v29, v32, v36, v37, v44, v45;
    struct s_141acf730_37 *v63;
    struct s_141acf730_38 *v65;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_11c[4];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];

    v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v2 = (struct s_141acf730_32 *)sub_144ee2e80(v1, ((void *)(a1->f0x18_64)), 0);
    *(ptr_u *)&local_108[56] = v1;
    if (v2 != NULL) {
        v2->f0x78_8 = 2;
        v2->f0x68_32 = 0;
        v2->f0x5c_32 = 0;
        v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    }
    v3 = a1->f0x8_64;
    v4 = *(uint32_u *)&g_14abbed44;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x0_64;
    local_138 = (uint64_t)a2;
    *(uint64_u *)&local_108[48] = v3;
    v7 = a2->f0x1d8_32;
    local_110 = v6;
    v8 = (uint64_t)(uint32_t)v7 * 48;
    v9 = v6 + v8;
    local_118 = v9;
    local_128 = v9 + 48;
    local_130 = (int64_t)v7 * 96 + v6;
    v10 = 0;
    v11 = (v8 & 0xffffffffffffff00) | 1;
    do {
        v12 = (void *)a1->f0x18_64;
        v13 = ((struct s_14062ec80_32 *)(*(ptr_u *)&local_108[56]));
        *(uint32_u *)local_11c = v11;
        v14 = (struct s_141acf730_33 *)sub_144ee2e80(v13, v12, (uint16_t)(v10 + 1));
        if (v14 != NULL) {
            v15 = ((struct s_14072e590_33 *)(*(ptr_u *)&local_108[48]));
            v16 = (struct s_141acf730_34 *)sub_1453d8fb0(v15, (uint16_t)((uint32_t)v10 | 0xc));
            v17 = (struct s_141acf730_35 *)sub_1453d8fb0(v15, (uint16_t)((uint32_t)v10 | 0xa));
            v18 = *(uint32_u *)(((char *)(sub_1453d8fb0(v15, (uint16_t)((uint32_t)v10 | 4)))) + 24);
            v19 = (void *)local_130;
            v20 = *(uint16_u *)(((char *)(v19)) + ((int64_t)v18 << 1) + 48);
            v21 = v20 == -1;
            if (v21) {
                v22 = ((uint64_t)(sub_144da1090(((void *)(local_138)), (uint32_t)v18, local_108)));
                v19 = (void *)local_130;
            } else {
                v22 = (int64_t)v20 * 48 + local_110;
            }
            v23 = *(uint128_t *)(v22 + 16);
            v24 = v17->f0x18_32;
            v25 = *(uint16_u *)(((char *)(v19)) + ((int64_t)v24 << 1) + 48);
            if (v25 == -1) {
                v26 = ((uint64_t)(sub_144da1090(((void *)(local_138)), (uint32_t)v24, local_108)));
                v19 = (void *)local_130;
            } else {
                v26 = (int64_t)v25 * 48 + local_110;
            }
            v27 = *(uint128_t *)(v26 + 16);
            if (v18 == -1) {
                v28 = (void *)local_118;
                v29 = *(v256_u *)v28;
                *(v256_u *)&local_108[16] = *(v256_u *)(((char *)(v28)) + 16);
                *(v256_u *)local_108 = v29;
                v30 = (void *)local_128;
            } else if (v21) {
                sub_144da5ae0(((struct class_146699e40 *)(local_138)), local_108, (uint32_t)v18);
                v19 = (void *)local_130;
                v30 = (void *)local_128;
            } else {
                v30 = (void *)local_128;
                v31 = ((char *)(v30)) + (int64_t)v20 * 48;
                v32 = *(v256_u *)v31;
                *(v256_u *)&local_108[16] = *(v256_u *)(((char *)(v31)) + 16);
                *(v256_u *)local_108 = v32;
            }
            v33 = *(uint128_t *)&local_108[16];
            v34 = v16->f0x18_32;
            if (v34 == -1) {
                v35 = (void *)local_118;
                v36 = *(v256_u *)v35;
                v37 = *(v256_u *)(((char *)(v35)) + 16);
                v38 = trunc128_256(v37);
                v39 = extract128_256(v37, 128);
                v40 = trunc128_256(v36);
                v41 = extract128_256(v36, 128);
            } else {
                v42 = *(uint16_u *)(((char *)(v19)) + ((int64_t)v34 << 1) + 48);
                if (v42 == -1) {
                    sub_144da5ae0(((struct class_146699e40 *)(local_138)), local_108, (uint32_t)v34);
                    goto L_141acf97d;
                }
                v43 = ((char *)(v30)) + (int64_t)v42 * 48;
                v44 = *(v256_u *)v43;
                v45 = *(v256_u *)(((char *)(v43)) + 16);
                v38 = trunc128_256(v45);
                v39 = extract128_256(v45, 128);
                v40 = trunc128_256(v44);
                v41 = extract128_256(v44, 128);
            }
            *(v256_u *)&local_108[16] = concat256_128(v39, v38);
            *(v256_u *)local_108 = concat256_128(v41, v40);
        L_141acf97d:
            v46 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48));
            v55 = v_fsub32x4(*(uint128_t *)&local_108[16], v33);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
            if ((v_fcmp_uge32x4(v_fmul32x4(v54, v5), v60) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v61 = v5;
            } else {
                v62 = rcpps(v54);
                v61 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v60), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            v14->f0x78_32 = v61;
            v14->f0x68_32 = 0;
            v14->f0x5c_32 = 0;
            v12 = (void *)a1->f0x18_64;
        }
        v63 = (struct s_141acf730_37 *)sub_144ee2e80(v1, v12, (uint16_t)(v10 + 3));
        if (v63 != NULL) {
            v63->f0x78_8 = 8;
            v63->f0x68_32 = 0;
            v63->f0x5c_32 = 0;
            v12 = (void *)a1->f0x18_64;
        }
        v64 = (uint32_t)v10 + 5;
        v65 = (struct s_141acf730_38 *)sub_144ee2e80(v1, v12, (uint16_t)v64);
        if (v65 != NULL) {
            v65->f0x78_8 = 6;
            v65->f0x68_32 = 0;
            v65->f0x5c_32 = 0;
        }
        v10 = ((uint64_t)v64 & 0xffffffffffff0000) | 1;
        v11 = 0;
    } while ((*(uint8_t *)local_11c & 1) != 0);
    return;
}
