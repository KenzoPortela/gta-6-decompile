#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef3320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145242ed0.h"
#include "americas/src/sub_story/game/task/ai_145242f00.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec1c0::vf2(struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    return sub_140ef3330(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5);
}

uint64_t sub_140ef3330(struct s_140ef3330_0 *a1, struct s_140ef3330_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v29, v39, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v60, v61, v62,
        v65, v72, v75;
    struct s_140ef3330_32 *v3;
    uint8_t v4, v9;
    uint32_t v7, v8, v10, v12, v13, v14, v15, v16, v19, v20, v22, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v37, v38, v40, v41, v43, v63, v64, v68, v70, v71;
    void *v11, *v17, *v21, *v23, *v24, *v25, *v36, *v42, *v53, *v54, *v55, *v57, *v58, *v59, *v66, *v73,
        *v74, *v76;
    uint128_t v18, v67, v69;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[20];

    v1 = a2->f0x20_32;
    v2 = a2->f0x0_64;
    v3 = (struct s_140ef3330_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab06d0)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_140ef3330_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 832, 16);
        if (v3 != NULL) {
            ((struct class_1465e87d0 *)((struct class_1465e87d0 *)v3))->ctor(a2);
        }
    } else {
        ((struct class_1465e87d0 *)((struct class_1465e87d0 *)v3))->ctor(a2);
    }
    *(uint32_u *)local_8c = 2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v3->f0x20_64)), local_8c);
        if (((*(uint32_u *)local_8c != 1) | a4) == 0) {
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
    local_a0 = v2;
    local_98 = v1;
    v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = a1->f0x0_32;
        v11 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = v10 - 1;
            v15 = v8;
            for (;;) {
                v16 = v15 & v14;
                v17 = ((char *)(v11)) + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v19 != 0), 1)) {
                    *(ptr_u *)&local_8c[12] = v3;
                    local_b0 = (uint64_t)v11;
                    *(ptr_u *)&local_8c[4] = ((char *)(v17)) + 16;
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = *(ptr_u *)&local_8c[4];
                        v22 = ctz32(v20);
                        *(uint32_u *)local_a8 = v20;
                        v23 = ((char *)(v21)) + (uint64_t)v22 * 24;
                        v24 = (void *)sub_144ea5ef0(*(uint64_u *)v23, *(uint32_u *)(((char *)(v23)) + 8), ((void *)(local_a0)), local_98);
                        if ((uint8_t)(uint64_t)v24 != 0) {
                            v25 = (void *)local_b0;
                            v26 = v10 << 4;
                            v27 = v22 | (v16 << 4);
                            if (__builtin_expect(!!(v27 == v26), 1)) {
                                return (uint64_t)v24;
                            }
                            v28 = v26 - 1;
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)((uint32_t)v29 >> 4) * 400 + ((uint32_t)v29 & 0xf)))) {
                                    return 0;
                                }
                                if (v28 != (uint32_t)v29) {
                                    v29 = (uint32_t)(v29 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v30 = *(uint32_u *)local_a8;
                        v31 = (v30 - 1) & v30;
                        if (v31 == 0) {
                            v3 = ((struct class_1465e87d0 *)(*(ptr_u *)&local_8c[12]));
                            v11 = (void *)local_b0;
                            break;
                        }
                        v20 = v31;
                    }
                }
                v32 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v32 != 0) break;
                v15 = v16 + 1;
            }
            v33 = a1->f0x4_32;
            if (v33 != v10 * 1392 / 100) {
                v34 = ctz32(v32);
                *(uint8_t *)(((char *)(v17)) + v34) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (v16 << 4) | v34;
                v36 = (void *)a1->f0x8_64;
                v37 = a1->f0x0_32 << 4;
                if (v35 == v37) {
                    v38 = v35;
                    v39 = local_a0;
                    v40 = local_98;
                } else {
                    v40 = local_98;
                    v39 = local_a0;
                    v38 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) break;
                        v41 = v38 + 1;
                        if (v37 == v41) {
                            v38 = v37;
                            break;
                        }
                        v38 = v41;
                    }
                }
                v24 = ((char *)(v36)) + (uint64_t)(v38 >> 4) * 400;
                v42 = ((char *)(v24)) + (uint64_t)(v38 & 0xf) * 24;
                *(uint64_u *)(((char *)(v42)) + 16) = v39;
                *(uint32_u *)(((char *)(v42)) + 24) = v40;
                *(ptr_u *)(((char *)(v42)) + 32) = v3;
                break;
            }
            v12 = v33;
            v13 = v10;
        }
        v43 = v12 << 1;
        local_b0 = (uint64_t)v11;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 >> 4) * 400;
        v51 = sub_144d9c140(16, v50);
        a1->f0x8_64 = v51;
        a1->f0x0_32 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
            v52 = v52 + 400;
        } while (v50 != v52);
        v53 = (void *)local_b0;
        if (v13 != 0) {
            *(ptr_u *)local_a8 = ((char *)(v53)) + (uint64_t)v13 * 400;
            v54 = v53;
            for (;;) {
                v55 = ((char *)(v53)) + 16;
                v56 = 0;
                do {
                    v57 = ((char *)(v53)) + v56;
                    if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b33;
                    v58 = (void *)a1->f0x8_64;
                    v59 = ((char *)(v55)) + v56 * 24;
                    v60 = *(uint32_u *)(((char *)(v59)) + 8);
                    v61 = ((*(uint64_u *)v59 + 0x651e95c4d06fbfb1) ^ v60) * 0x9ddfea08eb382d69;
                    v62 = ((v61 >> 47) ^ (v60 ^ v61)) * 0x9ddfea08eb382d69;
                    v63 = ((v62 >> 47) ^ v62) * 0x9ddfea08eb382d69;
                    v64 = a1->f0x0_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    v66 = ((char *)(v58)) + v65 * 400;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                    if (v68 == 0) {
                        for (;;) {
                            v65 = ((uint32_t)v65 + 1) & v64;
                            v66 = ((char *)(v58)) + v65 * 400;
                            v69 = *(uint128_t *)v66;
                            v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                            if (v70 != 0) {
                                v71 = v70;
                                break;
                            }
                        }
                    } else {
                        v71 = v68;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(((char *)(v66)) + v72) = (uint8_t)v63 & 0x7f;
                    v73 = ((char *)(v66)) + v72 * 24;
                    *(uint128_u *)(((char *)(v73)) + 16) = *(uint128_u *)v59;
                    v74 = ((char *)(v59)) + 16;
                    *(uint64_u *)v74 = 0;
                    v75 = *(uint64_u *)v74;
                    *(uint64_u *)(((char *)(v73)) + 32) = v75;
                    *(uint8_t *)v57 = 128;
                    v76 = *(ptr_u *)v74;
                    if (v76 != NULL) {
                        VCALL(v76, 0)(v76, 1, v64, 0x2f149902f149903);
                        v54 = (void *)local_b0;
                    } else {
                        v54 = (void *)local_b0;
                    }
                continue_b33:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v53 = ((char *)(v53)) + 400;
                if ((uint64_t)v53 == *(uint64_u *)local_a8) {
                    v53 = v54;
                    break;
                }
            }
        }
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
    }
    return (uint64_t)v24;
}

struct class_1465e87d0 *class_1465e87d0::ctor(struct s_1403ca280_1 *a2)
{
    void *v1;

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(((struct s_145242f80_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e87d0_vtbl *)((void *)&g_1465e87d0));
    ((struct class_1465e86f0 *)((struct class_1465e86f0 *)v1))->ctor();
    this->f0x330_8 = this->f0x330_8 & 0xf8;
    sub_140ef3960(((struct class_1465e86f0 *)(v1)), ((struct s_1400525e0_35 *)(a2->f0x0_64)));
    return this;
}

struct class_1465e86f0 *class_1465e86f0::ctor()
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)this))->ctor();
    this->vt = ((struct class_1465e86f0_vtbl *)((void *)&g_1465e86f0));
    this->f0x60_64 = (uint64_t)this + 112;
    this->f0x50_64 = 1;
    return this;
}

void sub_140ef3960(struct s_140ef3960_0 *a1, struct s_144da64b0_0 *a2)
{
    void *v1, *v4, *v5, *v10, *v12, *v13, *v14, *v17, *v20;
    uint32_t v2, v6, v7, v8, v16, v23, v25, v26;
    struct s_140ef3960_33 *v3;
    uint64_t v9, v11, v15, v18, v19, v21, v27, v29;
    struct s_140ef3960_34 *v22;
    struct s_140ef3960_35 *v24;
    struct s_140ef3960_32 *v28;
    uint64_t local_50;
    uint8_t local_48[12];

    if (__builtin_expect(!!((int32_t)sub_144debc60(a2) > 1), 0)) {
        if ((uint32_t)sub_144debc60(a2) != 0) {
            v1 = ((char *)((void *)a1)) + 8;
            v2 = 0;
            for (;;) {
                *(ptr_u *)local_48 = a2;
                *(uint32_u *)&local_48[8] = v2;
                v3 = (struct s_140ef3960_33 *)sub_141d52fe0(((struct s_140003fc0_0 *)(v1)));
                sub_1443929d0(&local_50, local_48);
                v4 = (void *)v3->f0x28_64;
                v5 = (void *)local_50;
                if (__builtin_expect(!!(v4 == v5), 1)) {
                    if (v5 != NULL) {
                        VCALL(v5, 0)(v5, 1);
                    }
                } else {
                    v3->f0x28_64 = (uint64_t)v5;
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
                v6 = v2 + 1;
                if (v6 >= (uint32_t)sub_144debc60(a2)) break;
                v2 = v6;
            }
        }
    } else {
        *(ptr_u *)local_48 = a2;
        *(uint32_u *)&local_48[8] = 0;
        v7 = a1->f0xc_32;
        if (__builtin_expect(!!(v7 == a1->f0x8_32), 0)) {
            v8 = v7 >> 1;
            ((void (*)(FD_ANYARGS))sub_144392590)(((char *)((void *)a1)) + 8, (v7 > 1 ? v8 : 1) + v7, v8);
            v9 = a1->f0xc_32;
        } else {
            v9 = v7;
        }
        v10 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v9 + 1;
        v11 = (uint64_t)(uint32_t)v9 * 48 + (uint64_t)v10;
        if (v10 != NULL) {
            *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v11 = v256(0, 0, 0, 0);
        }
        sub_145242f00(&local_50, local_48);
        v12 = (void *)(v11 + 40);
        v13 = *(ptr_u *)v12;
        v14 = (void *)local_50;
        if (v13 != v14) {
            *(ptr_u *)v12 = v14;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
        } else if (v14 != NULL) {
            VCALL(v14, 0)(v14, 1);
        }
    }
    v15 = sub_144debc60(a2);
    v16 = a1->f0x54_32;
    if (__builtin_expect(!!(v16 >= (uint32_t)v15), 0)) {
        if (v16 <= (uint32_t)v15) {
            a1->f0x54_32 = v15;
            return;
        }
        v17 = (void *)a1->f0x60_64;
        v18 = (uint64_t)v16 * 112;
        v19 = (uint64_t)(uint32_t)v15 * 112;
        do {
            v20 = ((char *)(v17)) + v19;
            v21 = *(uint64_u *)(((char *)(v20)) + 24);
            if (v21 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
            }
            v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v20)) + 16)));
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v20)) + 8)));
            if (v24 == NULL) goto continue_b35;
            v25 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v24, 0)(v24, 1);
            }
        continue_b35:
            v19 = v19 + 112;
            v15 = (uint32_t)v15;
        } while (v18 != v19);
    } else {
        if (a1->f0x50_32 < (uint32_t)v15) {
            sub_144392a30(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)v15);
            v26 = a1->f0x54_32;
            v15 = (uint32_t)v15;
        } else {
            v26 = v16;
        }
        if (v26 == (uint32_t)v15) {
            a1->f0x54_32 = v15;
            return;
        }
        v27 = (uint64_t)v26 * 112;
        v28 = (struct s_140ef3960_32 *)(a1->f0x60_64 + v27);
        v29 = (uint64_t)(uint32_t)v15 * 112 - v27;
        do {
            if (v28 != NULL) {
                v28->f0x0_32 = 0;
                *(uint128_u *)(((char *)((void *)v28)) + 8) = 0;
                v28->f0x18_64 = 0;
                *(uint64_u *)(((char *)((void *)v28)) + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 48) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 56) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 64) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 72) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 80) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 88) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v28)) + 104) = 0x7f7fffff7f7fffff;
            }
            v28 = ((struct s_1404bf940_1 *)(((char *)((void *)v28)) + 112));
            v29 = v29 - 112;
        } while (v29 != 0);
    }
    a1->f0x54_32 = v15;
    return;
}
