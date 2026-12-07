#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/stats/stats_142097ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1414eb1c0(void *a1)
{
    uint64_t v1, v5, v6, v9, v13, v14, v16, v19, v23, v24, v26;
    uint32_t v2;
    uint16_t v3, v4, v7, v11, v17, v21;
    struct s_1414eb1c0_33 *v8, *v10;
    void *v12, *v15, *v22, *v25;
    struct s_1414eb1c0_32 *v18, *v20;
    uint8_t local_58[28];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    v1 = VCALL(a1, 8)(a1);
    if ((uint8_t)sub_1414eb4b0((uint32_t)v1, local_58) == 0) {
        v2 = 0;
    } else {
        v4 = *(uint16_u *)&local_58[24];
        v3 = *(uint16_u *)&local_58[8];
        if ((v3 | v4) == 0) {
            v2 = 0;
        } else {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v5 = v4;
                v6 = 0;
            } else {
                if ((uint8_t)sub_1414eb3a0(*(uint64_u *)local_58, v3, a1) != 0) {
                    v2 = 1;
                    goto L_b4;
                }
                v5 = *(uint16_u *)&local_58[24];
                v6 = 1;
            }
            if ((uint16_t)v5 == 0) {
                v2 = 0;
            } else if ((uint8_t)sub_1414eb3a0(*(uint64_u *)&local_58[16], v5, a1) == 0) {
                v2 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                v2 = 0;
            }
        }
    }
L_b4:
    v7 = *(uint16_u *)&local_58[26];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = *(ptr_u *)&local_58[16];
        v9 = ((uint32_t)v7 << 4) + (uint64_t)v8;
        v10 = v8;
        do {
            v11 = v10->f0xa_16;
            if (v11 == 0) goto continue_b28;
            v12 = (void *)v10->f0x0_64;
            v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
            v14 = 0;
            do {
                v15 = v12 + v14;
                if (*(uint16_u *)(v15 + 18) == 0) goto continue_b25;
                v16 = *(uint64_u *)(v15 + 8);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            continue_b25:
                v14 = v14 + 24;
            } while (v13 != v14);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        continue_b28:
            v10 = (void *)v10 + 16;
        } while ((uint64_t)v10 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v17 = *(uint16_u *)&local_58[10];
    if (v17 == 0) {
        return v2;
    }
    v18 = *(ptr_u *)local_58;
    v19 = ((uint32_t)v17 << 4) + (uint64_t)v18;
    v20 = v18;
    do {
        v21 = v20->f0xa_16;
        if (v21 == 0) goto continue_b15;
        v22 = (void *)v20->f0x0_64;
        v23 = (uint64_t)((uint32_t)v21 << 3) * 3;
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (*(uint16_u *)(v25 + 18) == 0) goto continue_b12;
            v26 = *(uint64_u *)(v25 + 8);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b12:
            v24 = v24 + 24;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    continue_b15:
        v20 = (void *)v20 + 16;
    } while ((uint64_t)v20 != v19);
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    return v2;
}

uint64_t class_1462045d0__vf8(void)
{
    return 0x936ab5f2;
}

uint64_t class_146204870__vf8(void)
{
    return 0x46d9672b;
}

uint64_t class_146397350__vf8(void)
{
    return 0x876043c8;
}

int32_t sub_1414eb3a0(struct s_1414eb3a0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = ((uint32_t)a2 << 4) + (uint64_t)a1;
        for (;;) {
            v2 = sub_1414eb3f0(a1->f0x0_64, a1->f0x8_16, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            a1 = (void *)a1 + 16;
            if ((uint64_t)a1 == v1) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1414eb3f0(struct s_1414eb440_0 *a1, uint16_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (uint64_t)a2 * 24 - 24;
        for (;;) {
            v2 = sub_1414eb440(a1, a3);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a1 = (void *)a1 + 24;
            v1 = v1 - 24;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1414eb440(struct s_1414eb440_0 *a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2;
    void *v3;
    int64_t v4, v8;
    uint32_t v7;
    bool v9, v10;
    int32_t v11, v12;
    uint64_t local_10;

    local_10 = 0;
    v1 = VCALL(a2, 10)(a2, a1->f0x0_32, &local_10);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v4 = local_10;
    v3 = (void *)a1->f0x8_64;
    v5 = 0;
    v6 = (uint32_t)v2 - 1;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = *(uint64_u *)(v3 + ((uint64_t)v7 << 3));
        v9 = v8 == v4;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v9;
        if (__builtin_expect(!!(v9), 1)) {
            return v1;
        }
        v10 = v8 < v4;
        v11 = v10 ? (uint32_t)v6 : v7 - 1;
        v12 = v10 ? v7 + 1 : (uint32_t)v5;
        v5 = (uint32_t)v12;
        v6 = (uint32_t)v11;
    } while (v12 <= v11);
    return v1;
}

int32_t sub_1414eb4b0(uint32_t a1, struct s_1414eb4b0_1 *a2)
{
    struct s_1414eb4b0_32 *rbx;
    struct s_1414eb4b0_33 *v1;
    uint32_t v2;
    uint16_t v3, v6, v13, v17;
    uint64_t v4, v8, v9, v11, v15, v18, v19, v21;
    struct s_1414eb4b0_32 *v5;
    void *v7, *v10, *v12, *v20;
    struct s_1414eb4b0_34 *v14, *v16;
    uint64_t local_48;

    sub_140004b40(&g_1498ad7c0);
    v1 = (struct s_1414eb4b0_33 *)sub_143daccf0(a1);
    if (__builtin_expect(!!((((void *)v1 == a2) | (v1 == NULL)) != 0), 1)) {
        v2 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
        sub_144d9dab0(&g_1498ad7c0);
        return v2;
    }
    if (__builtin_expect(!!(a2->f0x8_16 != v1->f0x8_16), 0)) {
        v3 = a2->f0xa_16;
        if (v3 != 0) {
            rbx = (struct s_1414eb4b0_32 *)a2->f0x0_64;
            v4 = ((uint32_t)v3 << 4) + (uint64_t)rbx;
            v5 = rbx;
            do {
                v6 = v5->f0xa_16;
                if (v6 == 0) goto continue_b16;
                v7 = (void *)v5->f0x0_64;
                v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
                v9 = 0;
                do {
                    v10 = v7 + v9;
                    if (*(uint16_u *)(v10 + 18) == 0) goto continue_b13;
                    v11 = *(uint64_u *)(v10 + 8);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b13:
                    v9 = v9 + 24;
                } while (v8 != v9);
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
            continue_b16:
                v5 = (void *)v5 + 16;
            } while ((uint64_t)v5 != v4);
            if (rbx != NULL) {
                sub_144d9c130(rbx);
            }
        }
    }
    sub_142097ed0(a2, v1);
    v12 = (void *)v1 + 16;
    if (a2->f0x18_16 != v1->f0x18_16) {
        v13 = a2->f0x1a_16;
        if (v13 != 0) {
            v14 = (struct s_1414eb4b0_34 *)a2->f0x10_64;
            local_48 = (uint64_t)&a2->f0x10_64;
            v15 = ((uint32_t)v13 << 4) + (uint64_t)v14;
            v16 = v14;
            do {
                v17 = v16->f0xa_16;
                if (v17 == 0) goto continue_b28;
                rbx = (struct s_1414eb4b0_32 *)v16->f0x0_64;
                v18 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v19 = 0;
                do {
                    v20 = (void *)rbx + v19;
                    if (*(uint16_u *)(v20 + 18) == 0) goto continue_b25;
                    v21 = *(uint64_u *)(v20 + 8);
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                continue_b25:
                    v19 = v19 + 24;
                } while (v18 != v19);
                if (__builtin_expect(!!(rbx != NULL), 1)) {
                    sub_144d9c130(rbx);
                }
            continue_b28:
                v16 = (void *)v16 + 16;
            } while ((uint64_t)v16 != v15);
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
        }
    }
    sub_142097ed0((void *)a2 + 16, v12);
    v2 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144d9dab0(&g_1498ad7c0);
    return v2;
}
