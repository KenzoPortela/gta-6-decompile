#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c84ac0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/task/ai_1457bc4c0.h"

void sub_1423cb420(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v55, v56, v57, v58, v59, v60, v65,
        v66;
    bool v2;
    uint8_t v4, v9;
    void *v10, *v16, *v19, *v50, *v51, *v53, *v54, *v61, *v63;
    uint128_t v17, v64;
    uint64_t v27, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v62;

    if (a2 == 0) {
        return;
    }
    v1 = a1 & 0x3fffff;
    v2 = v1 == 0x3fffff;
    v3 = v2 ? 0xffffffff : v1;
    v4 = v1 != 0x3fffff;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v9 = (uint8_t)v7 & 0x7f;
    v8 = v7 >> 7;
    for (;;) {
        v10 = *(ptr_u *)&g_149df79a0;
        v11 = *(uint32_u *)&g_149df7998;
        if (v11 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = v11 - 1;
            v15 = v8 & v14;
            for (;;) {
                v16 = ((char *)(v10)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v18 != 0), 1)) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        v22 = *(uint32_u *)(((char *)(v19)) + (v21 << 4)) & 0x3fffff;
                        if ((uint8_t)(v22 != 0x3fffff ? (uint32_t)((v1 == v22) & v4) : (uint32_t)v2) != 1) goto continue_1423cb54c;
                        v24 = v21 | (v15 << 4);
                        v23 = v11 << 4;
                        if (v24 != v23) {
                            v25 = v24;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))), 1)) {
                                    v26 = v25;
                                    v27 = v26 >> 4;
                                    v28 = v26 & 0xf;
                                    *(uint64_u *)(((char *)(v10)) + v27 * 272 + (v28 << 4) + 24) = a2;
                                    return;
                                }
                                v29 = v25 + 1;
                                v25 = v29;
                            } while (v23 != v25);
                            v26 = v23;
                        } else {
                            v26 = v23;
                        }
                        v27 = v26 >> 4;
                        v28 = v26 & 0xf;
                        *(uint64_u *)(((char *)(v10)) + v27 * 272 + (v28 << 4) + 24) = a2;
                        return;
                    continue_1423cb54c:
                        v30 = (v20 - 1) & v20;
                        v20 = v30;
                    } while (v20 != 0);
                }
                v31 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v31 != 0) break;
                v15 = (v15 + 1) & v14;
            }
            v32 = *(uint32_u *)&g_149df799c;
            if (__builtin_expect(!!(v32 != v11 * 1392 / 100), 0)) {
                v33 = ctz32(v31);
                *(uint8_t *)(((char *)(v16)) + v33) = v9;
                *(uint32_u *)&g_149df799c = *(uint32_u *)&g_149df799c + 1;
                v10 = *(ptr_u *)&g_149df79a0;
                v35 = *(uint32_u *)&g_149df7998 << 4;
                v34 = (v15 << 4) | v33;
                if (v34 == v35) {
                    v36 = v34;
                } else {
                    v36 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = v36 & 0xf;
                v27 = v36 >> 4;
                *(uint32_u *)(((char *)(v10)) + v27 * 272 + (v38 << 4) + 16) = a1;
                v28 = v38;
                break;
            }
            v12 = v32;
            v13 = v11;
        }
        v39 = v12 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 272;
        v47 = sub_144d9c140(16, v46);
        *(uint64_u *)&g_149df79a0 = v47;
        *(uint32_u *)&g_149df7998 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v47 + v48))) + 8) = 0x8080808080808080;
            v48 = v48 + 272;
        } while (v46 != v48);
        if (__builtin_expect(!!(v13 != 0), 1)) {
            v49 = (uint64_t)v13 * 272 + (uint64_t)v10;
            v50 = v10;
            do {
                v51 = ((char *)(v50)) + 16;
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b21;
                    v54 = ((char *)(v51)) + (v52 << 4);
                    v55 = *(uint32_u *)v54 & 0x3fffff;
                    v56 = v55 == 0x3fffff ? 0xffffffff : v55;
                    v57 = *(uint32_u *)&g_149df7998 - 1;
                    v61 = *(ptr_u *)&g_149df79a0;
                    v58 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                    v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                    v60 = (v59 >> 16) ^ v59;
                    v62 = (v60 >> 7) & v57;
                    for (;;) {
                        v63 = ((char *)(v61)) + v62 * 272;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) break;
                        v62 = ((uint32_t)v62 + 1) & v57;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v60 & 0x7f;
                    *(uint128_u *)(((char *)(v63)) + (v66 << 4) + 16) = *(uint128_u *)v54;
                    *(uint8_t *)v53 = 128;
                continue_b21:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = ((char *)(v50)) + 272;
            } while ((uint64_t)v50 != v49);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    *(uint64_u *)(((char *)(v10)) + v27 * 272 + (v28 << 4) + 24) = a2;
    return;
}

uint64_t class_14658fe50::ctor_11()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d06d0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14658fe50 *sub_1423cb880(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_11();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

struct class_1461d07e0 *class_1461d07e0::deleting_dtor(uint32_t a2)
{
    struct s_1423cb8b0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    struct s_1423cb8b0_33 *v4;

    this->vt = ((struct class_1461d07e0_vtbl *)((void *)&g_1461d07e0));
    v1 = (struct s_1423cb8b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    if (this->f0x38_16 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(this->f0x30_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b9;
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < this->f0x38_16);
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x2a_16 != 0) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->vt = ((struct class_1461d07e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1461d04b0::dtor()
{
    this->vt = ((struct class_1461d04b0_vtbl *)((void *)&g_1461d04b0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1461d04b0_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_1461d0390 *class_1461d0390::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_1461d0390_vtbl *)((void *)&g_1461d0390));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_1461d04b0 *)((struct class_1461d04b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_1461d0390::vf3(uint64_t a2, void *a3)
{
    struct class_1461d0390 *self = this;
    struct s_1423cba60_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v12, v14, v17, v20, v21, v24, v26, v27, v29, v31, v33;
    bool v4, v6, v18, v22, v30, v35, v39;
    struct s_1423cba60_33 *v11;
    uint64_t v13, v15, v23, v25, v28;
    void *v16;
    uint8_t v19;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_60[32];

    v1 = ((struct s_140274950_32 *)(*(ptr_u *)a3));
    *(uint64_u *)&local_60[24] = self->vt->vf34(self, a2, v1->f0x8_64, v1->f0x20_64);
    v2 = self->f0xb0_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0xb0_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (uint32_t)a2 & 0x3fffff;
            *(ptr_u *)&local_60[16] = ((char *)((void *)self)) + 200;
            v6 = v5 != 0x3fffff;
            v7 = v6 ? v5 : 0xffffffff;
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = ((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200));
            for (;;) {
                v12 = v11->f0x0_32;
                if (v12 == 0) goto continue_b25;
                v13 = self->f0xd0_64;
                v14 = v12 - 1;
                v15 = v10 & v14;
                v16 = (void *)(v13 + (v15 << 4));
                v17 = *(uint32_u *)v16 & 0x3fffff;
                v18 = v17 == 0x3fffff;
                v19 = v18;
                v20 = v5 == 0x3fffff;
                if ((uint8_t)(v18 ? v20 : (uint32_t)((v5 == v17) & v6)) == 0) {
                    while ((v19 & 1) == 0) {
                        *(uint32_u *)&local_60[12] = v20;
                        v15 = (uint32_t)(((uint64_t)v16 - v13 + 16) >> 4) & v14;
                        v16 = (void *)(v13 + (v15 << 4));
                        v21 = *(uint32_u *)v16 & 0x3fffff;
                        v22 = v21 == 0x3fffff;
                        if ((uint8_t)(v22 ? *(uint32_u *)&local_60[12] : (uint32_t)((v5 == v21) & v6)) != 0) goto L_b32;
                        v19 = v22;
                    }
                    if (self->f0xcc_32 == v12 * 75 / 100) goto continue_b25;
                    *(uint32_u *)v16 = a2;
                    self->f0xcc_32 = self->f0xcc_32 + 1;
                    v23 = self->f0xd0_64;
                    v24 = self->f0xc8_32;
                    v25 = (uint64_t)v16 - v23;
                    v26 = v25 >> 4;
                    if (v24 != (uint32_t)(v25 >> 4)) {
                        do {
                            if ((~*(uint32_u *)(v23 + ((uint64_t)v26 << 4)) & 0x3fffff) != 0) {
                                *(uint64_u *)(v23 + ((uint64_t)v26 << 4) + 8) = *(uint64_u *)&local_60[24];
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                            }
                            v27 = v26 + 1;
                            v26 = v27;
                        } while (v24 != v26);
                        v26 = v24;
                    }
                    *(uint64_u *)(v23 + ((uint64_t)v26 << 4) + 8) = *(uint64_u *)&local_60[24];
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                }
            L_b32:
                if (v12 == (uint32_t)v15) break;
                for (;;) {
                    if ((~*(uint32_u *)(v13 + ((uint64_t)(uint32_t)v15 << 4)) & 0x3fffff) != 0) {
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                    }
                    if (v14 != (uint32_t)v15) {
                        v15 = (uint32_t)(v15 + 1);
                    } else {
                        break;
                    }
                }
                break;
            continue_b25:
                v11 = ((struct s_1423cba60_33 *)(*(ptr_u *)&local_60[16]));
                sub_1457bc4c0(v11, v12 << 1);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v28 = v2;
        v29 = atomic_cas32((uint64_t)&self->f0xb0_32, v2, v2 + 0x10000);
        v30 = v2 == v29;
        if (v2 != v29) {
            v2 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = self->f0xc0_64;
            v33 = v31;
            for (;;) {
                if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                    pause();
                    v32 = self->f0xc0_64;
                } else {
                    v34 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b17;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = self->f0xc0_64;
        do {
            *(uint64_u *)local_60 = v37;
            for (; v37 <= 4294967295; v37 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_60) != 0) goto L_b17;
            }
            v38 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (*(uint64_u *)local_60 != (uint64_t)v37);
    L_b17:
        v2 = v28;
    }
}

uint64_t class_1461d0390::vf6(uint32_t a2)
{
    struct class_1461d0390 *self = this;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v14, v18, v19, v20, v24, v25, v28, v29, v30, v33, v34,
        v35, v37, v39, v41;
    bool v3, v15, v38, v43, v47;
    uint64_t v9, v13, v17, v21, v22, v26, v27, v31, v32, v36;
    void *v10, *v16, *v23;
    uint64_t v40, v42, v44, v45, v46;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_144fb5500(((struct class_146306520 *)(self)), a2)));
    v1 = self->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0xc8_32;
            if (v4 != 0) {
                v5 = a2 & 0x3fffff;
                if (__builtin_expect(!!(v5 != 0x3fffff), 1)) {
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = self->f0xd0_64;
                    v10 = (void *)(v9 + ((uint64_t)(((v8 >> 16) ^ v8) & v6) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v9;
                        if (v5 != v12) goto continue_1423cbe9c;
                        v14 = v13 >> 4;
                        for (;;) {
                            v15 = v4 == v14;
                            if (v15) goto L_b23;
                            v16 = (void *)(v9 + ((uint64_t)v14 << 4));
                            if ((~*(uint32_u *)v16 & 0x3fffff) == 0) goto continue_1423cbf5f;
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v16)) + 8);
                            if (v15) {
                                v17 = v4;
                                goto L_b24;
                            }
                            for (;;) {
                                v17 = v14;
                                if ((~*(uint32_u *)(v9 + (v17 << 4)) & 0x3fffff) != 0) break;
                                v18 = v14 + 1;
                                if (v4 == v18) {
                                    v17 = v4;
                                    goto L_b24;
                                }
                                v14 = v18;
                            }
                            goto L_b24;
                        continue_1423cbf5f:
                            v14 = v14 + 1;
                        }
                    continue_1423cbe9c:
                        v10 = (void *)(v9 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v6) << 4));
                        v19 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v19;
                    }
                }
            }
            v9 = self->f0xd0_64;
        L_b23:
            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v9 + ((uint64_t)v4 << 4) + 8);
            v17 = v4;
        L_b24:
            v20 = self->f0xc8_32;
            v21 = (uint64_t)(uint32_t)v17 << 4;
            v22 = v21 + v9;
            v23 = (void *)(v9 + ((uint64_t)((uint32_t)((v21 + 16) >> 4) & (v20 - 1)) << 4));
            v24 = *(uint32_u *)v23 & 0x3fffff;
            if (__builtin_expect(!!(v24 != 0x3fffff), 0)) {
                v25 = v24;
                v26 = v20;
                for (;;) {
                    v27 = (uint32_t)v26;
                    v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                    v30 = v26 - 1;
                    v31 = ((uint64_t)(((v29 >> 16) ^ v29) & v30) << 4) + v9;
                    if (v22 < v31) {
                        v32 = v27;
                    } else {
                        v32 = 0;
                    }
                    if (__builtin_expect(!!((uint64_t)v23 >= v31), 0)) {
                        v27 = 0;
                    }
                    if ((uint32_t)(((v32 << 4) + v22 - v31) >> 4) < (uint32_t)(((v27 << 4) + (uint64_t)v23 - v31) >> 4)) {
                        *(uint128_u *)v22 = *(uint128_u *)v23;
                        v33 = self->f0xc8_32;
                        v9 = self->f0xd0_64;
                        v34 = v33 - 1;
                        v26 = v33;
                        v22 = (uint64_t)v23;
                    } else {
                        v34 = v30;
                    }
                    v23 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v9 + 16) >> 4) & v34) << 4));
                    v35 = *(uint32_u *)v23 & 0x3fffff;
                    if (v35 == 0x3fffff) break;
                    v25 = v35;
                }
            }
            *(uint32_u *)v22 = 0x3fffff;
            self->f0xcc_32 = self->f0xcc_32 - 1;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        v40 = self->f0xc0_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = self->f0xc0_64;
            } else {
                v42 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = self->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_50) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_50 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void sub_1423cc070(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149df79a0;
    v2 = *(uint32_u *)&g_149df7998;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149df79a0;
    }
    *(uint32_u *)&g_149df799c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149df79a0 = 0;
    *(uint32_u *)&g_149df7998 = 0;
    return;
}
