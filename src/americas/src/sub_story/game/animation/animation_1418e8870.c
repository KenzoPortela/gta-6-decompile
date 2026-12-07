#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14066f280.h"
#include "americas/src/sub_story/game/animation/animation_1418e8f40.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418e8870(void *a1)
{
    sub_1418e8a00(a1);
    sub_1418e8d60(a1);
    sub_1418e8be0(a1);
    sub_1418e8a90(a1);
    sub_1418e8990(*(uint32_u *)a1);
    sub_1418e88b0(*(uint32_u *)a1);
    sub_1418e8920(*(uint32_u *)a1); return;
}

void sub_1418e88b0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1492dfb1c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb20;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v3 = v4) {
        v2 = v2 + 12;
        v4 = v3 - 12;
        if (__builtin_expect(!!(v3 == 12), 1)) {
            return;
        }
    }
    sub_142f6ce90(*(uint32_u *)(v2 + 4));
    v5 = v2 + 12;
    memmove(v2, v5, (uint64_t)*(uint32_u *)&g_1492dfb1c * 12 + *(uint64_u *)&g_1492dfb20 - (uint64_t)v5);
    *(uint32_u *)&g_1492dfb1c = *(uint32_u *)&g_1492dfb1c - 1;
    return;
}

void sub_1418e8920(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1492dfb2c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb30;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v3 = v4) {
        v2 = v2 + 12;
        v4 = v3 - 12;
        if (__builtin_expect(!!(v3 == 12), 1)) {
            return;
        }
    }
    sub_142f6c9a0(*(uint32_u *)(v2 + 4));
    v5 = v2 + 12;
    memmove(v2, v5, (uint64_t)*(uint32_u *)&g_1492dfb2c * 12 + *(uint64_u *)&g_1492dfb30 - (uint64_t)v5);
    *(uint32_u *)&g_1492dfb2c = *(uint32_u *)&g_1492dfb2c - 1;
    return;
}

void sub_1418e8990(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1492dfb0c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb10;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v3 = v4) {
        v2 = v2 + 12;
        v4 = v3 - 12;
        if (__builtin_expect(!!(v3 == 12), 1)) {
            return;
        }
    }
    sub_142f69fe0(*(uint32_u *)(v2 + 4), 0);
    v5 = v2 + 12;
    memmove(v2, v5, (uint64_t)*(uint32_u *)&g_1492dfb0c * 12 + *(uint64_u *)&g_1492dfb10 - (uint64_t)v5);
    *(uint32_u *)&g_1492dfb0c = *(uint32_u *)&g_1492dfb0c - 1;
    return;
}

void sub_1418e8a00(void *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4, *v5;

    v1 = *(uint32_u *)&g_1492dfacc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfad0;
    v3 = v1;
    v4 = v2;
    do {
        if (*(uint32_u *)v2 == *(uint32_u *)a1) {
            sub_14066f280(*(uint32_u *)(v2 + 4), *(uint32_u *)(v2 + 8), 0);
            v5 = v2 + 12;
            memmove(v2, v5, (uint64_t)*(uint32_u *)&g_1492dfacc * 12 + *(uint64_u *)&g_1492dfad0 - (uint64_t)v5);
            v6 = *(uint32_u *)&g_1492dfacc - 1;
            *(uint32_u *)&g_1492dfacc = v6;
            v3 = v6;
            v4 = *(ptr_u *)&g_1492dfad0;
        } else {
            v2 = v2 + 12;
        }
    } while ((uint64_t)v2 != (uint64_t)v4 + (uint64_t)v3 * 12);
    return;
}

void sub_1418e8a90(void *a1)
{
    uint32_t v1, v4, v5, v9, v11, v15;
    void *v2, *v3, *v8, *v10, *v14;
    struct s_1418e8a90_32 *v6;
    uint64_t v7, v12, v13, v16, v17, v18;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1492dfafc;
    *(uint128_t *)local_38 = 0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb00;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (*(uint32_u *)v2 != *(uint32_u *)a1) {
            v4 = *(uint32_u *)&local_38[4];
            if (v4 != 0) {
                v5 = *(uint32_u *)(v2 + 4);
                v6 = *(ptr_u *)&local_38[8];
                v7 = (uint64_t)v4 << 3;
                do {
                    if (v6->f0x0_32 != v5) goto continue_1418e8b4a;
                    v6->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b15;
                continue_1418e8b4a:
                    v6 = (void *)v6 + 8;
                    v7 = v7 - 8;
                } while (v7 != 0);
            }
            local_39 = 0;
            sub_1418e8f40(local_38, v2 + 4, &local_39);
            v2 = v2 + 12;
        } else {
            v8 = v2 + 12;
            memmove(v2, v8, v3 - (uint64_t)v8);
            *(uint32_u *)&g_1492dfafc = *(uint32_u *)&g_1492dfafc - 1;
            v9 = *(uint32_u *)&local_38[4];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_38[8];
                v11 = *(uint32_u *)(v2 + 4);
                v12 = (uint64_t)v9 << 3;
                v13 = 0;
                do {
                    if (v11 == *(uint32_u *)(v10 + v13)) goto continue_b15;
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            local_39 = 1;
            sub_1418e8f40(local_38, v2 + 4, &local_39);
        }
    continue_b15:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfafc * 12 + *(uint64_u *)&g_1492dfb00);
    } while (v2 != v3);
    v14 = *(ptr_u *)&local_38[8];
    v15 = *(uint32_u *)&local_38[4];
    if (v15 == 0) {
        if (v14 == NULL) {
            return;
        }
        sub_144d9c130(v14); return;
    }
    v16 = (uint64_t)v15 << 3;
    v17 = 0;
    do {
        v18 = *(uint64_u *)(v14 + v17);
        if ((v18 >> 32) & 1) {
            sub_142f69140(v18, 0);
        }
        v17 = v17 + 8;
    } while (v16 != v17);
    if (v14 != NULL) {
        sub_144d9c130(v14); return;
    }
    return;
}

void sub_1418e8be0(void *a1)
{
    uint32_t v1, v5, v7, v10, v11, v15;
    void *v2, *v3, *v4, *v6, *v14;
    uint64_t v8, v9, v13, v16, v17, v18;
    struct s_1418e8be0_32 *v12;
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1492dfaec;
    *(uint128_t *)local_38 = 0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfaf0;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v2 == *(uint32_u *)a1), 0)) {
            v4 = v2 + 12;
            memmove(v2, v4, v3 - (uint64_t)v4);
            *(uint32_u *)&g_1492dfaec = *(uint32_u *)&g_1492dfaec - 1;
            v5 = *(uint32_u *)&local_38[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_38[8];
                v7 = *(uint32_u *)(v2 + 4);
                v8 = (uint64_t)v5 << 3;
                v9 = 0;
                do {
                    if (v7 == *(uint32_u *)(v6 + v9)) goto continue_b10;
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            *(uint8_t *)local_40 = 1;
            sub_1418e8f40(local_38, v2 + 4, local_40);
        } else {
            v10 = *(uint32_u *)&local_38[4];
            if (v10 != 0) {
                v11 = *(uint32_u *)(v2 + 4);
                v13 = (uint64_t)v10 << 3;
                v12 = *(ptr_u *)&local_38[8];
                do {
                    if (v12->f0x0_32 != v11) goto continue_1418e8c4a;
                    v12->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b10;
                continue_1418e8c4a:
                    v12 = (void *)v12 + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
            }
            *(uint8_t *)local_40 = 0;
            sub_1418e8f40(local_38, v2 + 4, local_40);
            v2 = v2 + 12;
        }
    continue_b10:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfaec * 12 + *(uint64_u *)&g_1492dfaf0);
    } while (v2 != v3);
    v14 = *(ptr_u *)&local_38[8];
    v15 = *(uint32_u *)&local_38[4];
    if (v15 == 0) {
        if (v14 == NULL) {
            return;
        }
        sub_144d9c130(v14); return;
    }
    v16 = (uint64_t)v15 << 3;
    v17 = 0;
    do {
        v18 = *(uint64_u *)(v14 + v17);
        *(uint64_u *)local_40 = v18;
        if ((v18 >> 32) & 1) {
            sub_142f69230(local_40, 0);
        }
        v17 = v17 + 8;
    } while (v16 != v17);
    if (v14 != NULL) {
        sub_144d9c130(v14); return;
    }
    return;
}

void sub_1418e8d60(void *a1)
{
    uint32_t v1, v5, v7, v11, v13, v17, v20;
    void *v2, *v3, *v4, *v6, *v19;
    uint64_t v8, v9, v15, v21, v22, v23;
    struct s_1418e8d60_32 *v10, *v14, *v16, *v18;
    bool v12;
    uint8_t local_49;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_1492dfadc;
    *(uint128_t *)local_48 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfae0;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v2 == *(uint32_u *)a1), 0)) {
            v4 = v2 + 12;
            memmove(v2, v4, v3 - (uint64_t)v4);
            *(uint32_u *)&g_1492dfadc = *(uint32_u *)&g_1492dfadc - 1;
            v5 = *(uint32_u *)&local_48[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_48[8];
                v7 = *(uint32_u *)(v2 + 4);
                v8 = (uint64_t)v5 << 3;
                v9 = 0;
                do {
                    if (v7 == *(uint32_u *)(v6 + v9)) goto continue_b18;
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            local_49 = 1;
            sub_1418e8f40(local_48, v2 + 4, &local_49);
        } else {
            v10 = *(ptr_u *)&local_48[8];
            v11 = *(uint32_u *)&local_48[4];
            v12 = v11 == 0;
            if (!v12) {
                v13 = *(uint32_u *)(v2 + 4);
                v14 = v10;
                v15 = (uint64_t)v11 << 3;
                do {
                    if (v14->f0x0_32 != v13) goto continue_1418e8dcd;
                    v14->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b18;
                continue_1418e8dcd:
                    v14 = (void *)v14 + 8;
                    v15 = v15 - 8;
                } while (v15 != 0);
            }
            if (v11 != *(uint32_u *)local_48) {
                v16 = v10;
            } else {
                v17 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v16 = (struct s_1418e8d60_32 *)sub_144d9c140(4, (uint64_t)v17 << 3);
                if (!v12) {
                    memcpy(v16, v10, (uint64_t)v11 << 3);
                }
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(ptr_u *)&local_48[8] = v16;
                *(uint32_u *)local_48 = v17;
            }
            *(uint32_u *)&local_48[4] = v11 + 1;
            if (v16 != NULL) {
                v18 = (void *)v16 + ((uint64_t)v11 << 3);
                v18->f0x0_32 = *(uint32_u *)(v2 + 4);
                v18->f0x4_8 = 0;
            }
            v2 = v2 + 12;
        }
    continue_b18:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfadc * 12 + *(uint64_u *)&g_1492dfae0);
    } while (v2 != v3);
    v19 = *(ptr_u *)&local_48[8];
    v20 = *(uint32_u *)&local_48[4];
    if (v20 == 0) {
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            return;
        }
        sub_144d9c130(v19); return;
    }
    v21 = (uint64_t)v20 << 3;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(v19 + v22);
        if ((v23 >> 32) & 1) {
            sub_142f69030((uint32_t)v23, 0);
        }
        v22 = v22 + 8;
    } while (v21 != v22);
    if (v19 != NULL) {
        sub_144d9c130(v19); return;
    }
    return;
}
