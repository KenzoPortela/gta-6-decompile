#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141123ac0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145242ed0.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec2c0::vf2(struct s_14007a7f0_2 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    return sub_141123ad0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5);
}

uint64_t sub_141123ad0(struct s_141123ad0_0 *a1, struct s_141123ad0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v30, v34, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v59, v61, v62,
        v65, v69, v72;
    struct s_141123ad0_32 *v3;
    uint8_t v4, v9;
    uint32_t v7, v8, v10, v11, v13, v14, v15, v16, v17, v20, v21, v23, v27, v28, v29, v31, v32, v33, v35,
        v36, v37, v39, v40, v41, v42, v44, v60, v64, v68;
    void *v12, *v18, *v22, *v24, *v25, *v26, *v38, *v43, *v54, *v55, *v57, *v58, *v63, *v66, *v70, *v71,
        *v73;
    uint128_t v19, v67;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94[28];

    v1 = a2->f0x20_32;
    v2 = a2->f0x0_64;
    v3 = (struct s_141123ad0_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0700)));
    if (v3 == NULL) {
        v3 = (struct s_141123ad0_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 680, 16);
        if (v3 != NULL) {
            ((struct class_1465e8870 *)((struct class_1465e8870 *)v3))->ctor(((struct s_145242f80_1 *)(a2)));
        }
    } else {
        ((struct class_1465e8870 *)((struct class_1465e8870 *)v3))->ctor(((struct s_145242f80_1 *)(a2)));
    }
    *(uint32_u *)local_94 = 2;
    if (a3 != 0) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v3->f0x20_64)), local_94);
        if (((*(uint32_u *)local_94 != 1) | a4) == 0) {
            v3->f0x1c_32 = 3;
            sub_1403ca850(v3, 0);
        }
    } else if (a4 == 0 || (v3->f0x24a_8 & 4) != 0) {
        v4 = a5;
        v3->f0x1c_32 = 3;
        sub_1403ca850(v3, 0);
        v3->f0x3e_8 = v4;
    }
    sub_144e7cb80(v3, 0);
    local_a0 = v1;
    v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_94[12] = v2;
    v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v9 = (uint8_t)v7 & 0x7f;
    v8 = v7 >> 7;
    v10 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
    for (;;) {
        v11 = a1->f0x0_32;
        v12 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v13 = 0;
            v14 = 0;
        } else {
            v15 = v11 - 1;
            v16 = v8;
            for (;;) {
                v17 = v16 & v15;
                v18 = ((char *)(v12)) + (uint64_t)v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    *(ptr_u *)&local_94[4] = v12;
                    local_98 = v10;
                    *(ptr_u *)&local_94[20] = ((char *)(v18)) + 16;
                    v21 = (uint16_t)v20;
                    for (;;) {
                        v22 = *(ptr_u *)&local_94[20];
                        v23 = ctz32(v21);
                        *(uint32_u *)local_a8 = v21;
                        v24 = ((char *)(v22)) + (uint64_t)v23 * 24;
                        v25 = (void *)sub_144ea5ef0(*(uint64_u *)v24, *(uint32_u *)(((char *)(v24)) + 8), ((void *)(*(uint64_u *)&local_94[12])), local_a0);
                        if ((uint8_t)(uint64_t)v25 != 0) {
                            v26 = *(ptr_u *)&local_94[4];
                            v27 = v11 << 4;
                            v28 = v23 | (v17 << 4);
                            if (v28 == v27) {
                                return (uint64_t)v25;
                            }
                            v29 = v27 - 1;
                            v30 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)((uint32_t)v30 >> 4) * 400 + ((uint32_t)v30 & 0xf)))) {
                                    return 0;
                                }
                                if (v29 != (uint32_t)v30) {
                                    v30 = (uint32_t)(v30 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v31 = *(uint32_u *)local_a8;
                        v32 = (v31 - 1) & v31;
                        if (__builtin_expect(!!(v32 == 0), 0)) {
                            v10 = local_98;
                            v12 = *(ptr_u *)&local_94[4];
                            break;
                        }
                        v21 = v32;
                    }
                }
                v33 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v33 != 0) break;
                v16 = v17 + 1;
            }
            v34 = *(uint64_u *)&local_94[12];
            v35 = a1->f0x4_32;
            if (__builtin_expect(!!(v35 != v11 * 1392 / 100), 1)) {
                v36 = ctz32(v33);
                *(uint8_t *)(((char *)(v18)) + v36) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v37 = (v17 << 4) | v36;
                v38 = (void *)a1->f0x8_64;
                v39 = a1->f0x0_32 << 4;
                if (v37 == v39) {
                    v40 = v37;
                    v41 = local_a0;
                } else {
                    v41 = local_a0;
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) break;
                        v42 = v40 + 1;
                        if (v39 == v42) {
                            v40 = v39;
                            break;
                        }
                        v40 = v42;
                    }
                }
                v25 = ((char *)(v38)) + (uint64_t)(v40 >> 4) * 400;
                v43 = ((char *)(v25)) + (uint64_t)(v40 & 0xf) * 24;
                *(uint64_u *)(((char *)(v43)) + 16) = v34;
                *(uint32_u *)(((char *)(v43)) + 24) = v41;
                *(ptr_u *)(((char *)(v43)) + 32) = v3;
                break;
            }
            v13 = v35;
            v14 = v11;
        }
        v44 = v13 << 1;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 >> 4) * 400;
        v52 = sub_144d9c140(16, v51);
        a1->f0x8_64 = v52;
        a1->f0x0_32 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
            v53 = v53 + 400;
        } while (v51 != v53);
        if (v14 != 0) {
            *(ptr_u *)local_a8 = ((char *)(v12)) + (uint64_t)v14 * 400;
            v54 = v12;
            for (;;) {
                v55 = ((char *)(v54)) + 16;
                v56 = 0;
                do {
                    v57 = ((char *)(v54)) + v56;
                    if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b43;
                    v58 = ((char *)(v55)) + v56 * 24;
                    v59 = *(uint32_u *)(((char *)(v58)) + 8);
                    v60 = a1->f0x0_32 - 1;
                    v61 = ((*(uint64_u *)v58 + 0x651e95c4d06fbfb1) ^ v59) * 0x9ddfea08eb382d69;
                    v62 = ((v61 >> 47) ^ (v59 ^ v61)) * 0x9ddfea08eb382d69;
                    v64 = ((v62 >> 47) ^ v62) * 0x9ddfea08eb382d69;
                    v63 = (void *)a1->f0x8_64;
                    v65 = (v64 >> 7) & v60;
                    for (;;) {
                        v66 = ((char *)(v63)) + v65 * 400;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v60;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v64 & 0x7f;
                    v70 = ((char *)(v66)) + v69 * 24;
                    *(uint128_u *)(((char *)(v70)) + 16) = *(uint128_u *)v58;
                    v71 = ((char *)(v58)) + 16;
                    v72 = *(uint64_u *)v71;
                    *(uint64_u *)v71 = 0;
                    *(uint64_u *)(((char *)(v70)) + 32) = v72;
                    *(uint8_t *)v57 = 128;
                    v73 = *(ptr_u *)v71;
                    if (v73 != NULL) {
                        VCALL(v73, 0)(v73, 1, v72, v60);
                    }
                continue_b43:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v54 = ((char *)(v54)) + 400;
                if ((uint64_t)v54 == *(uint64_u *)local_a8) break;
            }
        }
        v10 = v10;
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    return (uint64_t)v25;
}

struct class_1465e8870 *class_1465e8870::ctor(struct s_145242f80_1 *a2)
{
    void *v1;

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e8870_vtbl *)((void *)&g_1465e8870));
    ((struct class_1465e8710 *)((struct class_1465e8710 *)v1))->ctor();
    this->f0x2a0_8 = this->f0x2a0_8 & 0xf8;
    sub_141124070(((struct s_14000cce0_41 *)(v1)));
    return this;
}

struct class_1465e8710 *class_1465e8710::ctor()
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)this))->ctor();
    this->vt = ((struct class_1465e8710_vtbl *)((void *)&g_1465e8710));
    return this;
}

void sub_141124070(struct s_141124070_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        sub_144392590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0xc_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 48;
        *(v256_u *)(((char *)(v4)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    return;
}
