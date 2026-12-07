#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144372b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a0b0.h"

uint64_t class_1463d19b0::vf1()
{
    void *v1, *v4, *v5, *v8, *v16, *v19, *v24, *v27, *v28, *v31, *v39, *v42, *v47, *v50, *v51, *v54, *v62,
        *v65, *v70, *v73, *v74, *v77, *v85, *v88;
    uint32_t v2, v3, v6, v7, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v25, v26, v29, v30,
        v32, v33, v34, v35, v37, v38, v41, v43, v44, v45, v46, v48, v49, v52, v53, v55, v56, v57, v58,
        v60, v61, v64, v66, v67, v68, v69, v71, v72, v75, v76, v78, v79, v80, v81, v83, v84, v87, v89,
        v90, v91, v92;
    uint128_t v13, v17, v36, v40, v59, v63, v82, v86;

    ((struct class_1465e3fe0 *)((struct class_1465e3fe0 *)this))->vf1();
    v1 = ((char *)((void *)this)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xbc_32;
    if (v2 != 0) {
        v3 = this->f0xa8_32;
        if (v3 != 0) {
            v4 = (void *)this->f0xc0_64;
            v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
            v6 = v3;
            for (;;) {
                if (v6 != 0) {
                    v7 = *(uint32_u *)v4;
                    v8 = (void *)this->f0xb0_64;
                    v9 = v6 - 1;
                    v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                    v12 = (v11 >> 16) ^ v11;
                    v13 = (uint8_t)v12 & 0x7f;
                    v14 = v12 >> 7;
                    for (;;) {
                        v15 = v14 & v9;
                        v16 = ((char *)(v8)) + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = ((char *)(v16)) + 16;
                            v20 = (uint16_t)v18;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v7) goto continue_140c72a02;
                                v22 = v21 | (v15 << 4);
                                if (v22 == -1) goto break_b14;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 168)), v22);
                                goto break_b14;
                            continue_140c72a02:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                }
            break_b14:
                v4 = ((char *)(v4)) + 4;
                if (v4 == v5) break;
                v6 = this->f0xa8_32;
            }
        }
    }
    this->f0xbc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v24 = ((char *)((void *)this)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v24)));
    v25 = this->f0xfc_32;
    if (v25 != 0) {
        v26 = this->f0xe8_32;
        if (v26 != 0) {
            v27 = (void *)this->f0x100_64;
            v28 = ((char *)(v27)) + ((uint64_t)v25 << 2);
            v29 = v26;
            for (;;) {
                if (v29 != 0) {
                    v30 = *(uint32_u *)v27;
                    v31 = (void *)this->f0xf0_64;
                    v32 = v29 - 1;
                    v33 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                    v35 = (v34 >> 16) ^ v34;
                    v36 = (uint8_t)v35 & 0x7f;
                    v37 = v35 >> 7;
                    for (;;) {
                        v38 = v37 & v32;
                        v39 = ((char *)(v31)) + (uint64_t)v38 * 272;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v41 != 0) {
                            v42 = ((char *)(v39)) + 16;
                            v43 = (uint16_t)v41;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(((char *)(v42)) + (v44 << 4)) != v30) goto continue_140c72a26;
                                v45 = v44 | (v38 << 4);
                                if (v45 == -1) goto break_b25;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 232)), v45);
                                goto break_b25;
                            continue_140c72a26:
                                v46 = (v43 - 1) & v43;
                                v43 = v46;
                            } while (v43 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                        v37 = v38 + 1;
                    }
                }
            break_b25:
                v27 = ((char *)(v27)) + 4;
                if (v27 == v28) break;
                v29 = this->f0xe8_32;
            }
        }
    }
    this->f0xfc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
    v47 = ((char *)((void *)this)) + 328;
    sub_140004b40(((struct s_140004b40_0 *)(v47)));
    v48 = this->f0x13c_32;
    if (v48 != 0) {
        v49 = this->f0x128_32;
        if (v49 != 0) {
            v50 = (void *)this->f0x140_64;
            v51 = ((char *)(v50)) + ((uint64_t)v48 << 2);
            v52 = v49;
            for (;;) {
                if (v52 != 0) {
                    v53 = *(uint32_u *)v50;
                    v54 = (void *)this->f0x130_64;
                    v55 = v52 - 1;
                    v56 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                    v58 = (v57 >> 16) ^ v57;
                    v59 = (uint8_t)v58 & 0x7f;
                    v60 = v58 >> 7;
                    for (;;) {
                        v61 = v60 & v55;
                        v62 = ((char *)(v54)) + (uint64_t)v61 * 272;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v64 != 0) {
                            v65 = ((char *)(v62)) + 16;
                            v66 = (uint16_t)v64;
                            do {
                                v67 = ctz32(v66);
                                if (*(uint32_u *)(((char *)(v65)) + (v67 << 4)) != v53) goto continue_140c72a4a;
                                v68 = v67 | (v61 << 4);
                                if (v68 == -1) goto break_b36;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 296)), v68);
                                goto break_b36;
                            continue_140c72a4a:
                                v69 = (v66 - 1) & v66;
                                v66 = v69;
                            } while (v66 != 0);
                        }
                        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                        v60 = v61 + 1;
                    }
                }
            break_b36:
                v50 = ((char *)(v50)) + 4;
                if (v50 == v51) break;
                v52 = this->f0x128_32;
            }
        }
    }
    this->f0x13c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v47)));
    v70 = ((char *)((void *)this)) + 392;
    sub_140004b40(((struct s_140004b40_0 *)(v70)));
    v71 = this->f0x17c_32;
    if (v71 == 0) {
        this->f0x17c_32 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v70)))));
    }
    v72 = this->f0x168_32;
    if (v72 == 0) {
        this->f0x17c_32 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v70)))));
    }
    v73 = (void *)this->f0x180_64;
    v74 = ((char *)(v73)) + ((uint64_t)v71 << 2);
    v75 = v72;
    for (;;) {
        if (v75 != 0) {
            v76 = *(uint32_u *)v73;
            v77 = (void *)this->f0x170_64;
            v78 = v75 - 1;
            v79 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
            v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
            v81 = (v80 >> 16) ^ v80;
            v82 = (uint8_t)v81 & 0x7f;
            v83 = v81 >> 7;
            for (;;) {
                v84 = v83 & v78;
                v85 = ((char *)(v77)) + (uint64_t)v84 * 272;
                v86 = *(uint128_t *)v85;
                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v87 != 0) {
                    v88 = ((char *)(v85)) + 16;
                    v89 = (uint16_t)v87;
                    do {
                        v90 = ctz32(v89);
                        if (*(uint32_u *)(((char *)(v88)) + (v90 << 4)) != v76) goto continue_140c72a6e;
                        v91 = v90 | (v84 << 4);
                        if (v91 == -1) goto break_b47;
                        sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 360)), v91);
                        goto break_b47;
                    continue_140c72a6e:
                        v92 = (v89 - 1) & v89;
                        v89 = v92;
                    } while (v89 != 0);
                }
                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                v83 = v84 + 1;
            }
        }
    break_b47:
        v73 = ((char *)(v73)) + 4;
        if (v73 == v74) break;
        v75 = this->f0x168_32;
    }
    this->f0x17c_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v70)))));
}

uint64_t class_1465e3fe0::vf1()
{
    void *v1, *v3, *v8, *v13, *v19, *v20, *v22, *v25, *v29, *v31, *v37, *v38, *v40, *v43;
    uint32_t v2, v7, v12, v18, v24, v26, v28, v30, v36, v42, v44, v46;
    uint64_t v4, v5, v9, v10, v14, v15, v23, v32, v33, v41;
    int32_t v6, v11, v16, v17, v34, v35;
    struct s_140c72aa0_32 *v21;
    struct s_140c72aa0_33 *v27;
    struct s_140c72aa0_34 *v39;
    struct s_140c72aa0_35 *v45;

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x70_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if (v6 < (int32_t)this->f0xc_32) {
                sub_144372b10(((struct s_144372b10_0 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3)))));
            }
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    this->f0x6c_32 = 0;
    v7 = this->f0x7c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x80_64;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v8)) + v10);
            if (v11 < (int32_t)this->f0xc_32) {
                sub_140c72f70(((struct s_14000bb80_33 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(uint32_t)v11 << 3)))));
            }
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v12 = this->f0x8c_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x90_64;
        v14 = (uint64_t)v12 << 2;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v13)) + v15);
            v17 = this->f0xc_32;
            if (v16 >= v17) goto continue_b14;
            v18 = v17 - 1;
            if (v18 != (uint32_t)v16) {
                v19 = (void *)this->f0x10_64;
                v20 = ((char *)(v19)) + ((uint64_t)(uint32_t)v16 << 3);
                v21 = ((struct s_1400189b0_35 *)(*(ptr_u *)v20));
                v22 = ((char *)(v19)) + ((uint64_t)v18 << 3);
                v23 = *(uint64_u *)v22;
                *(uint64_u *)v20 = v23;
                *(uint64_u *)v22 = 0;
                if (v21 != NULL) {
                    v24 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v21, 0)(v21, 1, v19, v23);
                    }
                }
            }
            v25 = (void *)this->f0x10_64;
            v26 = this->f0xc_32 - 1;
            this->f0xc_32 = v26;
            v27 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v25)) + ((uint64_t)v26 << 3))));
            if (v27 == NULL) goto continue_b14;
            v28 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v28 == 1), 0)) {
                VCALL(v27, 0)(v27, 1);
            }
        continue_b14:
            v15 = v15 + 4;
        } while (v14 != v15);
    }
    this->f0x7c_32 = 0;
    this->f0x8c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v29 = ((char *)((void *)this)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v29)));
    v30 = this->f0x9c_32;
    if (v30 == 0) {
        this->f0x9c_32 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v29)))));
    }
    v31 = (void *)this->f0xa0_64;
    v32 = (uint64_t)v30 << 2;
    v33 = 0;
    do {
        v34 = *(uint32_u *)(((char *)(v31)) + v33);
        v35 = this->f0x1c_32;
        if (v34 >= v35) goto continue_b23;
        v36 = v35 - 1;
        if (v36 != (uint32_t)v34) {
            v37 = (void *)this->f0x20_64;
            v38 = ((char *)(v37)) + ((uint64_t)(uint32_t)v34 << 3);
            v39 = ((struct s_1400189b0_35 *)(*(ptr_u *)v38));
            v40 = ((char *)(v37)) + ((uint64_t)v36 << 3);
            v41 = *(uint64_u *)v40;
            *(uint64_u *)v38 = v41;
            *(uint64_u *)v40 = 0;
            if (v39 != NULL) {
                v42 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                if (v42 == 1) {
                    VCALL(v39, 0)(v39, 1, v37, v41);
                }
            }
        }
        v43 = (void *)this->f0x20_64;
        v44 = this->f0x1c_32 - 1;
        this->f0x1c_32 = v44;
        v45 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v43)) + ((uint64_t)v44 << 3))));
        if (v45 == NULL) goto continue_b23;
        v46 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
    continue_b23:
        v33 = v33 + 4;
    } while (v32 != v33);
    this->f0x9c_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v29)))));
}

struct class_1465e8f48 *class_1465e8f48::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_8();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef30)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef30)), this);
        }
    }
    return this;
}

struct class_1465e3ff8 *class_1465e3ff8::deleting_dtor(uint32_t a2)
{
    struct s_140c72cf0_32 *v1;
    void *v2, *v3;
    struct s_140c72cf0_33 *v4;
    uint32_t v5;

    v1 = (struct s_140c72cf0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = (void *)v1->f0x8_64;
        if (((v2 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x0_32 = 3;
        v1->f0x8_64 = 0;
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef78)), ((uint64_t)(v1))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef78)), v1);
        }
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (struct s_140c72cf0_33 *)this->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    this->vt = ((struct class_1465e3ff8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef60)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef60)), this);
        }
    }
    return this;
}

void class_146209118::ctor_8()
{
    void *v1, *v9;
    uint32_t v2, v6, v8, v10;
    uint64_t v3, v4, v11, v12;
    struct s_140c72e10_33 *v5;
    struct s_140c72e10_32 *v7;
    struct s_14052f5c0_0 *v13;

    v1 = (void *)this->f0x80_64;
    v2 = this->f0x7c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b19;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b19:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v7 = (struct s_140c72e10_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (void *)this->f0x28_64;
    v10 = this->f0x24_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        do {
            v13 = ((struct s_14052f5c0_0 *)(*(ptr_u *)(((char *)(v9)) + v12)));
            if (v13 == NULL) goto continue_b9;
            sub_14052f5c0(v13);
            if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v13))) == 0), 0)) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v13)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v13);
            }
        continue_b9:
            v12 = v12 + 8;
        } while (v11 != v12);
        v9 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (((v9 == NULL) | ((uint64_t)this + 48 == (uint64_t)v9)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x20_32 = 4;
    this->f0x28_64 = 0;
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

void sub_140c72f70(struct s_140c72f70_0 *a1)
{
    void *v1, *v2, *v4, *v9, *v12, *v13, *v15, *v16, *v17, *v22;
    uint32_t v3;
    uint64_t v5, v6, v7, v8, v14, v20, v21, v23;
    struct s_14052f5c0_0 *v10, *v11, *v18, *v19;
    struct s_14052f5c0_0 *v24;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 3;
        v6 = v5 - 8;
        v7 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v7;
            if ((uint8_t)sub_144e7b620(((struct s_144e7b620_0 *)(*(uint64_u *)v4))) == 0) break;
            v7 = v7 + 8;
            if (__builtin_expect(!!(v5 == v7), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        if (v6 != v7) {
            v8 = v7 + 8;
            for (;;) {
                v9 = ((char *)(v2)) + v8;
                if ((uint8_t)sub_144e7b620(((struct s_144e7b620_0 *)(*(uint64_u *)v9))) != 0) {
                    v10 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v4));
                    v11 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v9));
                    if (v10 != v11) {
                        *(uint64_u *)v9 = 0;
                        *(ptr_u *)v4 = v11;
                        if (v10 != NULL) {
                            sub_14052f5c0(v10);
                            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v10))) == 0) {
                                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v10)));
                            } else {
                                sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v10);
                            }
                        }
                    }
                    v4 = ((char *)(v4)) + 8;
                }
                v8 = v8 + 8;
                if (v5 == v8) break;
            }
        }
    }
    v12 = ((char *)(v2)) + ((uint64_t)v3 << 3);
    if (v4 == v12) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v13 = (void *)a1->f0x28_64;
    v14 = a1->f0x24_32;
    v15 = ((char *)(v13)) + (v14 << 3);
    if (__builtin_expect(!!(v15 != v12), 0)) {
        v16 = v4;
        v17 = v12;
        do {
            v18 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v16));
            v19 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v17));
            if (v18 == v19) goto continue_b32;
            *(uint64_u *)v17 = 0;
            *(ptr_u *)v16 = v19;
            if (v18 != NULL) {
                sub_14052f5c0(v18);
                sub_145f0a0b0(v18);
            }
        continue_b32:
            v17 = ((char *)(v17)) + 8;
            v16 = ((char *)(v16)) + 8;
        } while (v17 != v15);
        v13 = (void *)a1->f0x28_64;
        v14 = a1->f0x24_32;
    }
    v20 = (uint64_t)v12 - (uint64_t)v4;
    v21 = (v20 >> 3) & 0xffffffff;
    if (v21 == 0) {
        a1->f0x24_32 = (uint32_t)v14 - (uint32_t)(v20 >> 3);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v22 = ((char *)(v13)) + (v14 << 3);
    v23 = -(v21 << 3);
    do {
        v24 = ((struct s_14052f5c0_0 *)(*(ptr_u *)(((char *)(v22)) + v23)));
        if (v24 == NULL) goto continue_b18;
        sub_14052f5c0(v24);
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v24))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v24)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v24);
        }
    continue_b18:
        v23 = v23 + 8;
    } while (v23 != 0);
    v14 = a1->f0x24_32;
    a1->f0x24_32 = (uint32_t)v14 - (uint32_t)(v20 >> 3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140c73160(struct s_140c73160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v27, v28, v37, v41;
    uint64_t v4, v6, v14, v19, v21, v22, v29, v30, v36, v38, v39;
    void *v5, *v7, *v20, *v23, *v31, *v32, *v33, *v35;
    uint128_t v8, v26;
    struct s_140c73160_33 *v13;
    struct s_140c73160_35 *v24;
    struct s_140c73160_32 *v34;
    struct s_140c73160_34 *v40;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = ((struct s_140057970_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b8;
                }
                v13 = ((struct s_140057970_32 *)(((char *)((void *)v13)) + 16));
            }
            v20 = ((char *)(v5)) + (uint64_t)v2 * 272;
            v21 = v3;
            *(uint8_t *)(((char *)(v20)) + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (v21 << 4) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = (void *)(v22 + 24);
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)v23));
            *(uint64_u *)v23 = v13->f0x8_64;
            v13->f0x8_64 = 0;
            if (v24 != NULL) {
                v25 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1, v20, v13);
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 == 0 ? 16 : ctz32(v27);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v28 = v19 - 1;
        if (v28 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v29 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v29) = *(uint8_t *)(((char *)(v7)) + v28);
            v30 = v29 << 4;
            v31 = ((char *)(v7)) + ((uint64_t)v28 << 4);
            v32 = ((char *)(v7)) + v30;
            *(uint32_u *)(((char *)(v32)) + 16) = *(uint32_u *)(((char *)(v31)) + 16);
            v33 = ((char *)(v32)) + 24;
            v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)v33));
            v35 = ((char *)(v31)) + 24;
            v36 = *(uint64_u *)v35;
            *(uint64_u *)v33 = v36;
            *(uint64_u *)v35 = 0;
            if (v34 != NULL) {
                v37 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v34, 0)(v34, 1, v30, v36);
                }
            }
            v2 = v4;
            v3 = v28;
        }
    L_b8:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v39 = (uint64_t)v2 * 272 + (uint64_t)v5;
    v38 = v3;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = ((struct s_1400189b0_35 *)(*(ptr_u *)((v38 << 4) + v39 + 24)));
    if (v40 != NULL) {
        v41 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
        if (v41 == 1) {
            VCALL(v40, 0)(v40, 1, v5);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
