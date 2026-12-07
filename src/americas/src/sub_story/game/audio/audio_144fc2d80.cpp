#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec0c0::vf4(struct s_144fc2d90_1 *a2)
{
    return sub_144fc2d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_144fc2d90(struct s_144fc2d90_0 *a1, struct s_144fc2d90_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v13, v14, v17, v18, v19, v22, v23, v24, v25;
    void *v2, *v15;
    uint64_t v6, v7, v12, v20, v21, v26;
    struct s_144fc2d90_32 *v8;
    struct s_144fc2d90_33 *v10;
    struct s_144fc2d90_34 *v11;
    uint8_t v16;
    uint8_t local_4c[12];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v7 == v6), 0)) {
        return v6;
    }
    v8 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    do {
        v10 = (struct s_144fc2d90_33 *)v8->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_144fc30b0(v10->f0x3f_8) == 0), 0)) {
            v11 = (struct s_144fc2d90_34 *)a2->f0x20_64;
            v12 = v10->f0x20_64;
            v13 = v10->f0x30_32;
            v14 = v11->f0x20_32;
            v15 = (void *)v11->f0x30_64;
            *(uint64_u *)&local_4c[4] = v12;
            if (__builtin_expect(!!((uint8_t)sub_144fc3130(v14, v15, ((void *)(v12)), v13) != 0), 0)) {
                v16 = 1;
            } else {
                v16 = (v10->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (__builtin_expect(!!(v16 == 0 && *(uint32_u *)local_4c == 0), 1)) {
                if (v4 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v17 = v4 + 1;
                        if (v9 == v17) {
                            v4 = v9;
                            break;
                        }
                        v4 = v17;
                    }
                }
                sub_1401167c0(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v18 = a1->f0x0_32 << 4;
                if (v4 == v18) {
                    v9 = v4;
                    goto continue_b17;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v18;
                        goto continue_b17;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v9 = v18;
                        v4 = v9;
                        goto continue_b17;
                    }
                    v4 = v19;
                }
            }
            sub_144fc3220(((struct class_1465e87d0 *)(v8->f0x10_64)), 1);
            v10 = (struct s_144fc2d90_33 *)v8->f0x10_64;
        }
        v20 = *(uint64_u *)(v10->f0x0_64 + 48);
        if (v20 != (uint64_t)class_1465e8640__vf6) {
            v21 = ((fn_t)v20)(v10);
            v10 = (struct s_144fc2d90_33 *)v8->f0x10_64;
        } else {
            v21 = class_1465e8640__vf6((struct class_1465e8640 *)v10);
        }
        if ((uint8_t)v21 != 0) {
            sub_1401162b0(v10);
            v10 = (struct s_144fc2d90_33 *)v8->f0x10_64;
        }
        if (v10->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v10)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v10 = (struct s_144fc2d90_33 *)v8->f0x10_64;
        }
        if ((v10->f0x3f_8 & 8) != 0 && v10->f0x1c_32 == 3) {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v22 = v4 + 1;
                    if (v9 == v22) {
                        v4 = v9;
                        break;
                    }
                    v4 = v22;
                }
            }
            sub_1401167c0(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v23 = a1->f0x0_32 << 4;
            if (v4 != v23) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v23;
                        break;
                    }
                    v24 = v4 + 1;
                    if (v23 == v24) {
                        v9 = v23;
                        v4 = v9;
                        break;
                    }
                    v4 = v24;
                }
            } else {
                v9 = v4;
            }
        } else if (v4 == v9) {
            v9 = v4;
        } else {
            for (;;) {
                v25 = v4 + 1;
                if (v25 >= v9) {
                    if (v25 != v9) {
                        v4 = v25;
                        continue;
                    }
                    v4 = v9;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                    v4 = v25;
                    break;
                }
                v4 = v25;
            }
        }
    continue_b17:
        v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
        v26 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_144fc2d90_32 *)(v26 + 16);
    } while (v26 != v6);
    return v6;
}

int8_t sub_144fc30b0(uint8_t a1)
{
    return (a1 & 4) >> 2;
}

int8_t class_1465e8640__vf6(struct class_1465e8640 *self)
{
    return (self->f0x24a_8 & 2) >> 1;
}

void sub_144fc30d0(struct s_144fc30d0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v6;
    float v2, v3, v4, v5, v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = a1->f0x8_f32;
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v3 = v2;
        } else {
            v3 = a1->f0xc_f32;
        }
        v4 = v3 + a2;
        v5 = v2;
        v6 = 3;
    } else {
        if (v1 != 0) {
            return;
        }
        if (a3 != 0) {
            v7 = a1->f0x8_f32;
            v5 = v7;
        } else {
            v7 = a1->f0xc_f32;
            v5 = a1->f0x8_f32;
        }
        v4 = v7 + a2;
        v6 = 1;
    }
    a1->f0xc_f32 = v4;
    if (!(v4 > v5)) {
        return;
    }
    a1->f0x10_32 = v6;
    return;
}

int8_t sub_144fc3130(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v17;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v16, v18;
    uint128_t v6, v10;
    void *v9, *v12, *v15;

    if (a1 == 0) {
        return 0 & 1;
    }
    v1 = a4;
    v2 = a1 - 1;
    v3 = (((uint64_t)a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v1 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = ((char *)(a2)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + (v14 << 5);
                if (*(uint32_u *)(((char *)(v15)) + 16) == a4 && *(uint64_u *)(((char *)(v15)) + 8) == (uint64_t)a3) {
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) {
                        return 0 & 1;
                    }
                    v17 = (uint64_t)(v16 >> 4) * 528;
                    return *(uint8_t *)(((char *)(a2)) + v17 + ((v14 & 0xf) << 5) + 41) & 1;
                }
                v18 = (v13 - 1) & v13;
                if (v18 == 0) break;
                v13 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0 & 1;
}

int8_t sub_144fc3220(struct s_144fc3220_0 *a1, uint8_t a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x320_8;
    if (__builtin_expect(!!((v1 & 1) == 0 || a2 != 0), 0)) {
        v2 = sub_1401162c0(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct s_1400525e0_35 *)(a1->f0x20_64)));
        v3 = (((uint8_t)v2 << 1) | (a1->f0x320_8 & 0xfc)) + 1;
        a1->f0x320_8 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    return (v4 & 2) >> 1;
}
