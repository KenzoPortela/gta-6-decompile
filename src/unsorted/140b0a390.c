#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0a390.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/140886720.h"
#include "unsorted/144f39a00.h"

void *sub_140b0a390(struct s_140b0a390_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_140b0a480(a1->f0x7d0_32, a1->f0x7d8_64, a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_140b0a3e0(a1->f0x34_32, a1->f0x38_64, 16, a2);
}

uint64_t sub_140b0a3e0(uint32_t a1, struct s_140b0a3e0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = (uint64_t)1 << (a3 & 0x3f);
        if (a4 != 0) {
            v3 = (v1 << 7) + (v1 << 8);
            for (;;) {
                if ((a2->f0xe0_64 & v2) != 0) {
                    if (sub_144f3a220(a2->f0x100_32) == a4) break;
                }
                if (v3 == 384) {
                    a2 = NULL;
                    break;
                }
                a2 = (void *)a2 + 384;
                v3 = v3 - 384;
            }
        } else {
            v4 = (v1 << 7) + (v1 << 8);
            for (; (a2->f0xe0_64 & v2) == 0; a2 = (uint64_t)a2 + 384, v4 = v4 - 384) {
                if (v4 == 384) {
                    a2 = NULL;
                    return (uint64_t)a2;
                }
            }
        }
    } else {
        a2 = NULL;
    }
    return (uint64_t)a2;
}

uint64_t sub_140b0a480(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7, v9;
    void *v8;
    bool v10;
    struct s_140b0a480_32 *v12;

    if (a3 == 0) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return 0;
        }
        v6 = v5 + 16;
        v7 = 0;
        for (;;) {
            v8 = a2 + v6;
            v9 = sub_140b0a3e0(*(uint32_u *)(v8 + 36), *(uint64_u *)(v8 + 40), 16, 0);
            v10 = v9 != 0;
            v7 = v10 ? v9 : v7;
            if (v10) break;
            if (v2 == v1) {
                v11 = v1;
            } else {
                v11 = v2 + 1;
                for (;;) {
                    if (v11 >= v1) {
                        if (v11 == v1) {
                            v11 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v6 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            if (v6 == v4 + 16) {
                return v7;
            }
            v2 = v11;
        }
        return v9;
    }
    v12 = (struct s_140b0a480_32 *)sub_140081d50(a1, a2, a3);
    if (v12 != NULL) {
        return sub_140b0a3e0(v12->f0x4_32, v12->f0x8_64, 16, 0);
    }
    return 0;
}
