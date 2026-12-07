#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aa7aa0.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/physics/physics_141883ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8980.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

int8_t class_1463e4420::vf4(uint64_t x1)
{
    struct s_141aa7aa0_32 *v1;
    uint16_t v2;
    struct s_141aa7ad0_0 *v3;

    v1 = (struct s_141aa7aa0_32 *)this->f0x10_64;
    v2 = v1->f0x18_16;
    if (v2 >= 2) {
        v3 = (struct s_141aa7ad0_0 *)v1->f0x10_64;
        sub_141aa7ad0(v3, ((char *)((void *)v3)) + ((uint64_t)v2 << 3), v2);
    }
    return 1;
}

void sub_141aa7ad0(struct s_141aa7ad0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v15, v17, v23, v28;
    void *v2, *v3, *v12, *v14, *v22, *v25;
    struct s_141aa7ad0_0 *v4, *v26, *v27, *v29, *v30;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1432c8980(((struct s_140095400_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = ((struct s_140da0fa0_0 *)(*(ptr_u *)&local_58[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141aa7ad0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141aa7ad0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)((void *)a1)) + (v11 << 4);
                    if (*(float_u *)(((char *)(v12)) + 8) > *(float_u *)(((char *)(v12)) + 16)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)((void *)a1)) + (v13 << 3);
                    if (!(as_f32((uint32_t)v9) > *(float_u *)v14)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = a1->f0x0_64;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (__builtin_expect(!!(v19 < 1), 0)) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)((void *)a1)) + (v21 << 4);
                    if (*(float_u *)(((char *)(v22)) + 8) > *(float_u *)(((char *)(v22)) + 16)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = ((char *)((void *)a1)) + (v24 << 3);
                if (!(as_f32((uint32_t)v15) > *(float_u *)v25)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v26 = a1;
    v27 = ((struct s_140da0fa0_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v28 = v26->f0x8_64;
        if (__builtin_expect(!!(a1->f0x0_f32 > as_f32((uint32_t)v28)), 0)) {
            sub_145744e50(a1, v27, ((char *)((void *)v26)) + 16);
            v29 = a1;
        } else {
            if (!(*(float_u *)(((char *)((void *)v27)) - 8) > as_f32((uint32_t)v28))) {
                v29 = v27;
                goto continue_b6;
            }
            v30 = v27;
            for (;;) {
                v29 = ((struct s_140da0fa0_0 *)(((char *)((void *)v30)) - 8));
                v30->f0x0_64 = v29->f0x0_64;
                if (!(*(float_u *)(((char *)((void *)v30)) - 16) > as_f32((uint32_t)v28))) break;
                v30 = v29;
            }
        }
    continue_b6:
        v29->f0x0_64 = v28;
        if ((void *)&v27->f0x8_64 == a2) {
            return;
        }
        v26 = v27;
        v27 = ((struct s_140da0fa0_0 *)(((char *)((void *)v27)) + 8));
    }
}
