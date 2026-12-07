#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b2cb70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fca50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580ff60.h"
#include "americas/src/sub_story/game/scene/scene_145850af0.h"
#include "americas/src/sub_story/game/scene/scene_145850b50.h"

void class_1465a8b30::sub_141b2cb70()
{
    struct s_141b2cb70_32 *v1;
    struct s_141b2cb70_33 *v2, *v21;
    uint32_t v3, v12, v18, v19, v20, v30, v33, v38, v39, v41, v56, v58;
    void *v4, *v10, *v17, *v31, *v34, *v36, *v42, *v44, *v46, *v47, *v48, *v50, *v52, *v54;
    uint64_t v5, v7, v9, v13, v27, v29, v32, v37, v40, v43, v51, v55, v57, v59;
    uint16_t v6, v8, v11, v14, v15, v16;
    int32_t v22, v23, v28, v35, v45, v49, v53, v60;
    int64_t v24, v25;
    uint8_t v26;

    v1 = (struct s_141b2cb70_32 *)this->f0xf58_64;
    v2 = (struct s_141b2cb70_33 *)this->f0xf60_64;
    if ((void *)v1 != v2) {
        v2->f0x4_32 = 0;
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            v5 = ((uint64_t)v3 << 1) + ((uint64_t)v3 << 2);
            v4 = (void *)v1->f0x8_64;
            sub_145850af0(v2, v3);
            memcpy(((void *)(v2->f0x8_64)), v4, v5);
            v2->f0x4_32 = v3;
        }
    }
    sub_141b2d550(((struct s_1414e9810_0 *)(((char *)((void *)v2)) + 16)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)));
    v6 = this->f0x48_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = this->f0x40_64 + v7 * 72;
            v10 = (void *)(v9 + 24);
            v11 = *(uint16_u *)v10;
            if (v11 == 0) goto continue_b15;
            v12 = (uint32_t)(uint8_t)v7 << 16;
            v13 = 0;
            v14 = v11;
            do {
                *(uint8_t *)(*(uint64_u *)(v9 + 16) + v13 * 336 + 324) = 0;
                v15 = this->f0x82_16;
                if (v15 == 0) goto continue_b13;
                v16 = *(uint16_u *)(v9 + 60);
                v17 = *(ptr_u *)v9;
                v18 = *(uint16_u *)(v9 + 62) * v13;
                v19 = this->f0x80_16;
                v20 = v15;
                while (*(uint8_t *)(((char *)(v17)) + ((uint16_t)v19 + v18 - v16)) == 0) {
                    if (v20 == 1) goto continue_b13;
                    v19 = v19 + 1;
                    v20 = v20 - 1;
                }
                sub_1414e94a0(((struct s_140054850_0 *)(this->f0xf60_64)), (uint32_t)v13 | v12);
                v14 = *(uint16_u *)v10;
            continue_b13:
                v13 = v13 + 1;
            } while (v13 < v14);
            v8 = this->f0x48_16;
        continue_b15:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v21 = (struct s_141b2cb70_33 *)this->f0xf60_64;
    v22 = v21->f0x4_32;
    if (__builtin_expect(!!(v22 >= 1), 1)) {
        v23 = v22;
        while (v23 >= 1) {
            v24 = 0;
            v25 = 0;
            v26 = 0;
            do {
                v27 = v21->f0x8_64 + (uint64_t)(uint32_t)(v24 >> 48) * 6;
                if (__builtin_expect(!!((*(uint8_t *)(v27 + 4) & 0x20) != 0 && (*(uint8_t *)(v27 + 5) & 0x20) != 0), 0)) {
                    sub_141b2d1a0(v21, *(uint16_u *)v27, *(uint16_u *)(v27 + 2));
                    v23 = v21->f0x4_32;
                    v26 = 1;
                }
                v25 = v25 + 1;
                v24 = v24 + 281474976710656;
            } while (v25 < v23);
            if ((v26 & 1) == 0) break;
        }
    }
    sub_141b2cfc0(v21, 1);
    sub_141b2cfc0(v21, 2);
    sub_141b2cfc0(v21, 8);
    sub_141b2cfc0(v21, 16);
    v28 = v21->f0x14_32;
    if (__builtin_expect(!!(v28 < 1), 0)) {
        v29 = __clobbered_rdx;
        v30 = 1;
    } else {
        v31 = (void *)v21->f0x18_64;
        v29 = this->f0x40_64;
        v32 = 0;
        v33 = 0;
        do {
            v34 = ((char *)(v31)) + (uint64_t)(uint32_t)(int16_t)v32 * 56;
            v35 = *(uint32_u *)(((char *)(v34)) + 4);
            if (v35 < 1) goto continue_b30;
            v36 = *(ptr_u *)(((char *)(v34)) + 8);
            v37 = 0;
            v33 = v33;
            do {
                v38 = *(uint32_u *)(((char *)(v36)) + (v37 << 2));
                v39 = *(uint32_u *)(*(uint64_u *)(v29 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v38 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v38 * 336 + 304);
                v33 = v33 > v39 ? v33 : v39;
                v37 = v37 + 1;
            } while ((uint64_t)v35 != v37);
        continue_b30:
            v32 = v32 + 1;
        } while (v32 != (uint64_t)v28);
        v30 = v33 + 1;
    }
    this->f0xf6c_32 = 0;
    v40 = this->f0xf70_64;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        sub_144d9c130(v40);
        v41 = this->f0xf6c_32;
        v29 = __clobbered_rdx;
    } else {
        v41 = 0;
    }
    this->f0xf70_64 = 0;
    this->f0xf68_32 = 0;
    if (__builtin_expect(!!(v41 >= v30), 0)) {
        this->f0xf6c_32 = v30;
        if (v30 != 0) {
            v42 = NULL;
            memset(v42, (v29 & 0xffffffffffffff00) | 255, (uint64_t)v30 << 1);
        }
    } else {
        sub_141b9b280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3944)), v30);
        this->f0xf6c_32 = v30;
        v43 = __clobbered_rdx;
        v44 = (void *)this->f0xf70_64;
        memset(v44, (v43 & 0xffffffffffffff00) | 255, (uint64_t)v30 << 1);
    }
    v45 = v21->f0x14_32;
    if (v45 < 1) {
        return;
    }
    v46 = (void *)v21->f0x18_64;
    v47 = (void *)this->f0x40_64;
    v48 = (void *)this->f0xf70_64;
    v49 = 0;
    v50 = v46;
    do {
        v51 = (uint64_t)(uint32_t)(int16_t)v49 * 56;
        v52 = ((char *)(v46)) + v51;
        v53 = *(uint32_u *)(((char *)(v52)) + 4);
        if (v53 < 1) goto continue_b41;
        if (v53 != 1) {
            v54 = *(ptr_u *)(((char *)(v52)) + 8);
            v55 = 0;
            for (;;) {
                v56 = *(uint32_u *)(((char *)(v54)) + (v55 << 2));
                v55 = v55 + 1;
                v57 = *(uint64_u *)(((char *)(v47)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v56 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v56 * 336;
                *(uint16_u *)(((char *)(v48)) + ((uint64_t)*(uint32_u *)(v57 + 304) << 1)) = v49;
                *(uint8_t *)(v57 + 324) = 1;
                if ((uint64_t)v53 == v55) break;
            }
        } else {
            v58 = *(uint32_u *)*(uint64_u *)(((char *)(v50)) + v51 + 8);
            v59 = *(uint64_u *)(((char *)(v47)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v58 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v58 * 336;
            *(uint16_u *)(((char *)(v48)) + ((uint64_t)*(uint32_u *)(v59 + 304) << 1)) = v49;
            v50 = (void *)v21->f0x18_64;
            if (__builtin_expect(!!((uint8_t)sub_141b2cf30(((void *)(v21->f0x8_64)), v50, (uint16_t)v49) != 0), 0)) {
                *(uint8_t *)(v59 + 324) = 1;
            }
        }
    continue_b41:
        v60 = v49 + 1;
        v49 = v60;
    } while (v49 < v45);
    return;
}

int8_t sub_141b2cf30(void *a1, void *a2, int16_t a3)
{
    void *v1, *v3, *v4, *v9;
    int32_t v2;
    uint8_t v5;
    uint64_t v6, v7, v8;

    v1 = ((char *)(a2)) + (uint64_t)(uint32_t)a3 * 56;
    v2 = *(uint32_u *)(((char *)(v1)) + 36);
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = *(ptr_u *)(((char *)(v1)) + 40);
        v4 = ((char *)(a1)) + (uint64_t)(uint32_t)*(int16_u *)v3 * 6;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v4)) + ((uint64_t)(*(uint16_u *)v4 == (uint16_t)a3) ^ 5)) & 0x60) != 0), 0)) {
            v5 = 1;
        } else {
            v6 = (uint32_t)(v2 - 1);
            v7 = 0;
            for (;;) {
                if (v6 == v7) {
                    v8 = v2;
                    break;
                }
                v8 = v7 + 1;
                v9 = ((char *)(a1)) + (uint64_t)(uint32_t)*(int16_u *)(((char *)(v3)) + (v7 << 1) + 2) * 6;
                if ((*(uint8_t *)(((char *)(v9)) + ((uint64_t)(*(uint16_u *)v9 == (uint16_t)a3) ^ 5)) & 0x60) != 0) break;
                v7 = v8;
            }
            v5 = v8 < (uint64_t)v2;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_141b2cfc0(struct s_141b2cfc0_0 *a1, uint8_t a2)
{
    uint64_t r10;
    uint64_t r9;
    uint32_t v1, v3, v4, v16;
    uint8_t v2, v7, v9, v10, v12, v13, v15;
    uint64_t v5, v8;
    void *v6, *v11, *v14;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ~a2;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + (uint64_t)v3 * 6;
        v6 = (void *)(v5 + 4);
        v7 = *(uint8_t *)v6;
        v8 = (r10 & 0xffffffffffffff00) | v7;
        if (__builtin_expect(!!((v7 & a2) != 0), 0)) {
            v9 = v7 & v2;
            *(uint8_t *)v6 = v9;
            v10 = *(uint8_t *)(v5 + 5);
            r9 = (r9 & 0xffffffffffffff00) | v10;
            if ((v10 & a2) != 0) {
                v11 = (void *)(v5 + 5);
                v12 = (uint8_t)r9 & v2;
                *(uint8_t *)v11 = v12;
                r10 = ((uint64_t)v11 & 0xffffffffffffff00) | *(uint8_t *)v6;
                r9 = (r9 & 0xffffffffffffff00) | v12;
            } else {
                r10 = (r10 & 0xffffffffffffff00) | v9;
            }
        } else {
            v13 = *(uint8_t *)(v5 + 5);
            r9 = (r9 & 0xffffffffffffff00) | v13;
            if (__builtin_expect(!!((v13 & a2) == 0), 1)) {
                r10 = v8;
                goto continue_b4;
            }
            v14 = (void *)(v5 + 5);
            v15 = (uint8_t)r9 & v2;
            *(uint8_t *)v14 = v15;
            r10 = ((uint64_t)v14 & 0xffffffffffffff00) | *(uint8_t *)v6;
            r9 = (r9 & 0xffffffffffffff00) | v15;
        }
        if ((uint8_t)r10 == 0 && *(uint8_t *)(v5 + 5) == 0) {
            sub_141b2d050(a1, (uint16_t)v3);
            v3 = v3 - 1;
            v4 = a1->f0x4_32;
            r10 = __clobbered_r10;
            r9 = __clobbered_r9;
        }
    continue_b4:
        v16 = v3 + 1;
        v3 = v16;
    } while (v3 < v4);
    return;
}

void sub_141b2d050(struct s_141b2d050_0 *a1, int16_t a2)
{
    void *v1, *v9, *v13, *v15, *v26, *v27, *v28;
    uint32_t v2, v5, v10, v11, v12, v17, v18, v20, v22, v23, v24, v25;
    uint64_t v3, v6, v7, v8, v14, v19, v21;
    int16_t v4;
    uint16_t v16;
    uint8_t local_40[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)v2 * 6;
    v4 = a1->f0x4_32 - 1;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(((char *)(v1)) + v3);
    if (__builtin_expect(!!(v4 == a2), 0)) {
        v5 = 2;
    } else {
        *(uint32_u *)&local_40[12] = *(uint32_u *)(((char *)(v1)) + (uint64_t)(uint32_t)v4 * 6);
        v5 = 4;
    }
    v6 = 0;
    do {
        v7 = (uint64_t)local_40 + (v6 << 1) + 8;
        v8 = a1->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)v7 * 56;
        v9 = (void *)(v8 + 36);
        v10 = *(uint32_u *)v9;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = *(ptr_u *)(v8 + 40);
                v14 = v11;
                v15 = ((char *)(v13)) + (v14 << 1);
                v16 = *(uint16_u *)v15;
                if (__builtin_expect(!!(v16 == (uint16_t)a2), 0)) {
                    v17 = v12 - 1;
                    if (v17 != v11) {
                        *(uint16_u *)v15 = *(uint16_u *)(((char *)(v13)) + ((uint64_t)v17 << 1));
                        v14 = *(uint32_u *)v9 - 1;
                    }
                    *(uint32_u *)v9 = v14;
                    v11 = v11 - 1;
                    v12 = v14;
                } else if ((uint16_t)v4 == v16) {
                    *(uint16_u *)v15 = a2;
                }
                v18 = v11 + 1;
                v11 = v18;
            } while (v11 < v12);
        }
        v6 = v6 + 1;
        v19 = v5;
        if (v6 >= v19) continue;
        v20 = v6;
        do {
            v21 = (uint64_t)local_40 + ((uint64_t)v20 << 1) + 8;
            if (*(uint16_u *)v21 != *(uint16_u *)v7) goto continue_b15;
            v22 = v5 - 1;
            if (__builtin_expect(!!(v22 != v20), 0)) {
                *(uint16_u *)v21 = *(uint16_u *)(local_40 + ((uint64_t)v22 << 1) + 8);
            }
            v20 = v20 - 1;
            v5 = v22;
        continue_b15:
            v23 = v20 + 1;
            v20 = v23;
        } while (v20 < v5);
        v19 = v5;
    } while (v6 < v19);
    v24 = a1->f0x4_32 - 1;
    if (v24 == v2) {
        v25 = v2;
    } else {
        v26 = (void *)a1->f0x8_64;
        v27 = ((char *)(v26)) + (uint64_t)v24 * 6;
        v28 = ((char *)(v26)) + v3;
        *(uint16_u *)(((char *)(v28)) + 4) = *(uint16_u *)(((char *)(v27)) + 4);
        *(uint32_u *)v28 = *(uint32_u *)v27;
        v25 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v25;
    return;
}

void sub_141b2d1a0(struct s_141b2d1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v6, *v8, *v10, *v16, *v19, *v22, *v24, *v26, *v28, *v29, *v32, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v44, *v55, *v56, *v62;
    uint32_t v2, v20, v23, v25, v30, v53, v64, v65, v67;
    uint16_t v3, v15, v18, v47, v50, v57, v58, v63;
    int32_t v7, v41;
    uint64_t v9, v11, v12, v14, v21, v27, v31, v33, v42, v43, v45, v46, v48, v49, v59, v60, v61;
    int16_t v13, v17, v54;
    uint8_t v51, v52, v66;

    v1 = (void *)a1->f0x18_64;
    v2 = (int16_t)a2 < (int16_t)a3 ? a2 : a3;
    v3 = (int16_t)a2 > (int16_t)a3 ? a2 : a3;
    v4 = ((char *)(v1)) + (uint64_t)(uint32_t)(int16_t)v2 * 56;
    v5 = ((char *)(v1)) + (uint64_t)(uint32_t)(int16_t)v3 * 56;
    v6 = ((char *)(v5)) + 36;
    v7 = *(uint32_u *)v6;
    if (v7 >= 1) {
        v8 = ((char *)(v4)) + 32;
        v9 = v7;
        for (;;) {
            v10 = ((char *)(v5)) + 40;
            v11 = v9 << 1;
            v12 = *(uint64_u *)v10 + v11 - 2;
            v13 = *(uint16_u *)v12;
            v14 = a1->f0x8_64 + (uint64_t)(uint32_t)v13 * 6;
            v15 = *(uint16_u *)v14;
            v16 = (void *)(v14 + 2);
            v17 = v15 != v3 ? (uint16_t)v2 : *(uint16_u *)v16;
            v18 = v15 == v3 ? v2 : (uint32_t)v15;
            if (__builtin_expect(!!(v18 == (uint16_t)v17), 0)) {
                sub_141b2d050(a1, (uint16_t)v13);
            } else {
                *(uint16_u *)v14 = v18;
                *(uint16_u *)v16 = v17;
                v19 = ((char *)(v4)) + 36;
                v20 = *(uint32_u *)v19;
                if (v20 != *(uint32_u *)v8) {
                    v21 = v20;
                } else {
                    sub_141b2d4e0(((struct s_140003fc0_0 *)(v8)), (v20 < 2 ? 1 : v20 >> 1) + v20);
                    v21 = *(uint32_u *)v19;
                }
                v22 = *(ptr_u *)(((char *)(v4)) + 40);
                *(uint32_u *)v19 = v21 + 1;
                *(uint16_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 1)) = *(uint16_u *)v12;
                v23 = *(uint32_u *)v6;
                if (v9 != v23) {
                    v24 = *(ptr_u *)v10;
                    *(uint16_u *)(((char *)(v24)) + v11 - 2) = *(uint16_u *)(((char *)(v24)) + ((uint64_t)(v23 - 1) << 1));
                    v25 = *(uint32_u *)v6;
                } else {
                    v25 = v23;
                }
                *(uint32_u *)v6 = v25 - 1;
            }
            if (__builtin_expect(!!(v9 > 1), 1)) {
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    v26 = ((char *)(v5)) + 4;
    if (*(uint32_u *)v26 != 0) {
        v27 = 0;
        do {
            v28 = *(ptr_u *)(((char *)(v5)) + 8);
            v29 = ((char *)(v4)) + 4;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!(v30 == *(uint32_u *)v4), 0)) {
                sub_1413fd7f0(((struct s_1413fd4c0_0 *)(v4)), (v30 > 1 ? v30 >> 1 : 1) + v30);
                v31 = *(uint32_u *)v29;
            } else {
                v31 = v30;
            }
            v32 = *(ptr_u *)(((char *)(v4)) + 8);
            *(uint32_u *)v29 = v31 + 1;
            v33 = v27 + 1;
            *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 2)) = *(uint32_u *)(((char *)(v28)) + (v27 << 2));
            v27 = v33;
        } while (v27 < *(uint32_u *)v26);
    }
    *(uint32_u *)v6 = 0;
    v34 = ((char *)(v5)) + 48;
    v35 = ((char *)(v5)) + 40;
    v36 = *(ptr_u *)v35;
    if (__builtin_expect(!!(((v36 == NULL) | (v34 == v36)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    *(ptr_u *)v35 = v34;
    *(uint32_u *)(((char *)(v5)) + 32) = 4;
    *(uint32_u *)v26 = 0;
    v37 = ((char *)(v5)) + 16;
    v38 = ((char *)(v5)) + 8;
    v39 = *(ptr_u *)v38;
    if (v37 != v39 && v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    *(ptr_u *)v38 = v37;
    *(uint32_u *)v5 = 4;
    v40 = ((char *)(v4)) + 36;
    v41 = *(uint32_u *)v40;
    if (v41 < 2) {
        sub_145850b50(a1, v3); return;
    }
    v42 = 0;
    v43 = (uint32_t)v41;
    do {
        v44 = ((char *)(v4)) + 40;
        v45 = (uint32_t)*(int16_u *)(*(uint64_u *)v44 + (v42 << 1));
        v46 = a1->f0x8_64 + v45 * 6;
        v47 = *(uint16_u *)v46;
        if (v47 != (uint16_t)v2) {
            v48 = 5;
            v49 = 4;
            v50 = v47;
        } else {
            v48 = 4;
            v49 = 5;
            v50 = *(uint16_u *)(v46 + 2);
        }
        v42 = v42 + 1;
        if (v42 >= (uint32_t)v43) continue;
        v51 = *(uint8_t *)(v46 + v48);
        v52 = *(uint8_t *)(v46 + v49);
        v53 = v42;
        do {
            v54 = *(uint16_u *)(*(uint64_u *)v44 + ((uint64_t)v53 << 1));
            v55 = (void *)a1->f0x8_64;
            v56 = ((char *)(v55)) + (uint64_t)(uint32_t)v54 * 6;
            v57 = *(uint16_u *)v56;
            if (__builtin_expect(!!(v57 != (uint16_t)v2), 1)) {
                v58 = v57;
                v59 = 5;
                v60 = 4;
            } else {
                v58 = *(uint16_u *)(((char *)(v56)) + 2);
                v59 = 4;
                v60 = 5;
            }
            if (v50 == v58) {
                v61 = (v45 << 1) + (v45 << 2);
                v62 = ((char *)(v55)) + v61;
                v63 = *(uint16_u *)v62;
                v64 = *(uint8_t *)(((char *)(v56)) + v60) | v52;
                v65 = *(uint8_t *)(((char *)(v56)) + v59) | v51;
                v66 = v63 != (uint16_t)v2 ? v65 : v64;
                *(uint8_t *)(((char *)(v62)) + 4) = v63 == (uint16_t)v2 ? v65 : v64;
                *(uint8_t *)(a1->f0x8_64 + v61 + 5) = v66;
                ((void (*)(FD_ANYARGS))sub_141b2d050)(a1, (uint16_t)v54, v66);
                v53 = v53 - 1;
                v43 = *(uint32_u *)v40;
            }
            v67 = v53 + 1;
            v53 = v67;
        } while (v53 < (uint32_t)v43);
    } while ((int64_t)v42 < (int32_t)(v43 - 1));
    sub_145850b50(a1, v3); return;
}

void sub_141b2d4e0(struct s_141b2d4e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 5), 0)) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 1);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_141b2d550_0 *sub_141b2d550(struct s_141b2d550_0 *a1, struct s_141b2d550_1 *a2)
{
    uint32_t v1, v9, v16, v21;
    void *v2, *v4, *v5, *v6, *v7, *v10, *v14, *v15, *v17, *v19, *v20, *v22, *v24;
    uint64_t v3, v8, v11, v13, v18, v23;
    struct s_141b2d550_32 *v12;
    uint64_t local_58;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(a1->f0x8_64 + 48);
        v3 = (uint64_t)v1 * 56;
        for (;;) {
            *(uint32_u *)(((char *)(v2)) - 12) = 0;
            v4 = ((char *)(v2)) - 8;
            v5 = *(ptr_u *)v4;
            if (v2 != v5 && v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 16) = 4;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(((char *)(v2)) - 44) = 0;
            v6 = ((char *)(v2)) - 40;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | ((uint64_t)v2 - 32 == (uint64_t)v7)) == 0) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)(((char *)(v2)) - 48) = 4;
            *(uint64_u *)v6 = 0;
            v2 = ((char *)(v2)) + 56;
            v8 = v3 - 56;
            if (v3 == 56) break;
            v3 = v8;
        }
    }
    a1->f0x4_32 = 0;
    v9 = a2->f0x4_32;
    if (v9 == 0) {
        return a1;
    }
    v10 = (void *)a2->f0x8_64;
    sub_14580ff60(a1, v9);
    v11 = (uint64_t)v9 * 0xffffffffffffffc8;
    v12 = (struct s_141b2d550_32 *)a1->f0x8_64;
    v13 = 48;
    for (;;) {
        if (v12 == NULL) goto continue_b11;
        v14 = ((char *)((void *)v12)) + 16;
        v12->f0x8_64 = (uint64_t)v14;
        v12->f0x0_64 = 4;
        v15 = ((char *)(v10)) + v13;
        v16 = *(uint32_u *)(((char *)(v15)) - 44);
        if (v16 != 0) {
            v17 = *(ptr_u *)(((char *)(v15)) - 40);
            v18 = (uint64_t)v16 << 2;
            if (__builtin_expect(!!(v16 > 4), 0)) {
                local_58 = (uint64_t)v17;
                v19 = (void *)sub_144d9c140(2, v18);
                if (v19 == NULL) {
                    v19 = v14;
                }
                v12->f0x8_64 = (uint64_t)v19;
                v12->f0x0_32 = v16;
                v14 = v19;
            }
            memcpy(v14, v17, v18);
            v12->f0x4_32 = v16;
        }
        v20 = ((char *)((void *)v12)) + 48;
        v12->f0x28_64 = (uint64_t)v20;
        v12->f0x20_64 = 4;
        v21 = *(uint32_u *)(((char *)(v15)) - 12);
        if (v21 == 0) goto continue_b11;
        v22 = *(ptr_u *)(((char *)(v15)) - 8);
        v23 = (uint64_t)v21 << 1;
        if (v21 > 4) {
            v24 = (void *)sub_144d9c140(2, v23);
            if (v24 == NULL) {
                v24 = v20;
            }
            v12->f0x28_64 = (uint64_t)v24;
            v12->f0x20_32 = v21;
            v20 = v24;
        }
        memcpy(v20, v22, v23);
        v12->f0x24_32 = v21;
    continue_b11:
        if (v11 + v13 != -8) {
            v12 = ((struct s_141b2d550_32 *)(((char *)((void *)v12)) + 56));
            v13 = v13 + 56;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v9;
    return a1;
}
