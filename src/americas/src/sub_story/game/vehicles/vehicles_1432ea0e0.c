#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea0e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea010.h"

int32_t sub_1432ea0e0(struct s_1432ea0e0_0 *a1)
{
    uint64_t rax;
    struct s_1432ea0e0_33 *v1;
    uint32_t v2, v3, v4, v8, v13, v14, v15;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v11, v12;

    if ((a1->f0x24_8 & 2) != 0) {
        v1 = *(ptr_u *)&g_148fe1148;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = (rax & 0xffffffffffff0000) | 0xffff;
        } else {
            v3 = *(uint32_u *)(a1->f0x10_64 + 24);
            if (v3 == 0) {
                return 0xffffffff;
            }
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    return 0xffffffff;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                while ((v8 = *(uint32_u *)(v5 + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != v3)) {
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        return 0xffffffff;
                    }
                }
                v2 = v7;
            } else {
                v9 = (void *)v1->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                v12 = v1->f0x14_32 - 1;
                for (;;) {
                    v13 = (uint32_t)(v11 + v12) >> 1;
                    v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
                    v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                    if (v15 == v3) break;
                    if (v15 > v3) {
                        v12 = v13 - 1;
                    } else {
                        v11 = v13 + 1;
                    }
                    if ((uint32_t)v11 > (uint32_t)v12) {
                        return 0xffffffff;
                    }
                }
                v2 = v13;
            }
        }
    } else {
        v2 = *(uint16_u *)(a1->f0x10_64 + 48);
    }
    return v2;
}

uint64_t sub_1432ea1c0(struct s_1432ea1c0_0 *a1, uint32_t a2)
{
    struct s_1432ea1c0_32 *v1;
    uint32_t v2, v8, v10, v12, v16, v17, v18;
    struct s_1432ea1c0_33 *v3;
    struct s_1432ea1c0_34 *v4;
    uint64_t v5, v7, v9, v14, v15;
    void *v6, *v11, *v13;

    if (a2 == 0) {
        return sub_1432ea0e0(a1);
    }
    v1 = (struct s_1432ea1c0_32 *)a1->f0x10_64;
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        return sub_1432ea0e0(a1);
    }
    v3 = (struct s_1432ea1c0_33 *)v1->f0x28_64;
    v4 = *(ptr_u *)&g_148fe1148;
    if (v4 == NULL) {
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while (v3->f0x0_32 != a2) {
            if (v5 == 12) {
                return sub_1432ea0e0(a1);
            }
            v3 = (void *)v3 + 12;
            v5 = v5 - 12;
        }
        if ((a1->f0x24_8 & 4) != 0) {
            return (v5 & 0xffffffffffff0000) | 0xffff;
        }
    } else {
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while (v3->f0x0_32 != a2) {
            if (v7 == 12) {
                return sub_1432ea0e0(a1);
            }
            v3 = (void *)v3 + 12;
            v7 = v7 - 12;
        }
        if ((a1->f0x24_8 & 4) == 0) {
            return v3->f0x8_16;
        }
        v8 = v3->f0x4_32;
        v9 = (v7 & 0xffffffffffff0000) | 0xffff;
        if (v8 == 0) {
            return v9;
        }
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v10 = v4->f0x14_32;
            if (v10 == 0) {
                return v9;
            }
            v11 = (void *)v4->f0x18_64;
            v9 = 0;
            for (;;) {
                v12 = *(uint32_u *)(v11 + (v9 << 2));
                if (*(uint32_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v6 + v12) + 32) == v8) {
                    return v9;
                }
                v9 = v9 + 1;
                if (v10 == v9) {
                    return 0xffffffff;
                }
            }
        }
        v13 = (void *)v4->f0x18_64;
        v14 = 0;
        v15 = v4->f0x14_32 - 1;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
            v18 = *(uint32_u *)((v17 == 0 ? (uint64_t)v17 : (uint64_t)v6 + v17) + 32);
            if (v18 == v8) {
                return v16;
            }
            if (v18 > v8) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((uint32_t)v14 > (uint32_t)v15) {
                return 0xffffffff;
            }
        }
    }
    return v3->f0x8_16;
}
