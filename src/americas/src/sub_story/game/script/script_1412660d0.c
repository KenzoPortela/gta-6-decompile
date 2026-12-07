#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"
#include "americas/src/sub_story/game/script/script_142b00c20.h"
#include "americas/src/sub_story/game/script/script_145ec2be0.h"

void sub_1412660d0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;

    sub_1412661f0(a1);
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab6c778;
    v2 = *(ptr_u *)&g_14ab6c780;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        sub_141266200(*(uint64_u *)(v2 + v9 + 8), a1);
        if (v4 == v3) {
            v10 = v3;
            goto continue_b11;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b11:
        v9 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v9 != v8);
    return;
}

void sub_1412661f0(uint32_t a1)
{
    sub_141266360(a1); return;
}

void sub_141266200(struct s_141266200_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v5;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 24;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)(a1->f0x20_64 + (uint64_t)v3 * 48);
            if (*(uint32_u *)(v5 + 20) == a2) {
                sub_145ec2be0(v2, v5);
                v4 = a1->f0x1c_32;
            } else {
                v3 = v3 + 1;
            }
        } while (v3 < v4);
    }
    if (a1->f0xc_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        if ((uint32_t)sub_141266290(a1, *(uint64_u *)(a1->f0x10_64 + ((uint64_t)v6 << 3)), a2) == 0) {
            sub_140865fa0(a1, v6);
        } else {
            v6 = v6 + 1;
        }
    } while (v6 < a1->f0xc_32);
    return;
}

int32_t sub_141266290(void *a1, struct s_141266290_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4, v7;
    struct s_141266290_32 *v5;
    uint8_t local_70[41];

    v1 = a2->f0xa4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = a2->f0xa8_64 + ((uint64_t)v2 << 3);
            if (*(uint32_u *)(v4 + 4) == (uint32_t)a3) {
                v5 = (struct s_141266290_32 *)a2->f0x88_64;
                if (v5 != NULL) {
                    for (;;) {
                        if (v5->f0x3c_32 != 0) {
                            v6 = v5->f0x38_32;
                            v7 = sub_140655950(v6);
                            *(uint32_u *)local_70 = *(uint32_u *)v4;
                            *(ptr_u *)&local_70[8] = a2;
                            *(uint32_u *)&local_70[16] = v6;
                            *(uint64_u *)&local_70[24] = v7;
                            *(ptr_u *)&local_70[32] = v5;
                            *(uint8_t *)&local_70[40] = 1;
                            VCALL(a1, 6)(a1, local_70);
                        }
                        v5 = (struct s_141266290_32 *)v5->f0x48_64;
                        if (v5 == NULL) break;
                    }
                }
                sub_14118eca0(a2, v2);
                v3 = a2->f0xa4_32;
                a3 = (uint32_t)a3;
            } else {
                v2 = v2 + 1;
            }
            if (v2 >= v3) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_141266360(uint32_t a1)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v6;

    v1 = *(uint32_u *)&g_14ab6c794;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = a1;
    v4 = *(ptr_u *)&g_14ab6c798;
    v5 = v1;
    for (;;) {
        v6 = v4 + (uint64_t)v2 * 48;
        if (*(uint32_u *)(v6 + 16) != v3) {
            v2 = v2 + 1;
        } else {
            sub_142b00c20(v6);
            v5 = v5 - 1;
            v4 = *(ptr_u *)&g_14ab6c798;
        }
        if (v2 >= v5) break;
        v3 = v3;
    }
    return;
}
