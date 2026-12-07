#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14497bc20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/system/system_141936dd0.h"
#include "americas/src/sub_story/game/network/network_14497b7f0.h"
#include "americas/src/sub_story/game/system/system_144d8ac10.h"

int8_t sub_14497bc20(struct s_14497bc20_0 *a1, void *a2)
{
    struct s_14497bc20_32 *v1, *v28;
    struct s_14497bc20_33 *v2;
    int32_t v3, v5, v14, v22;
    uint8_t v4, v25;
    void *v6, *v16;
    uint32_t v7, v9, v10, v13, v15, v19, v20, v24, v26, v27, v29, v30, v31;
    uint64_t v8, v18, v21;
    int16_t v11, v12;
    int64_t v17, v23;
    uint8_t local_178[48];

    v1 = (struct s_14497bc20_32 *)a1->f0x28_64;
    v2 = (struct s_14497bc20_33 *)a1->f0x1e0_64;
    v3 = a1->f0x190_32;
    v4 = a1->f0x198_32;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    if (a1->f0x10c_32 != 0 && v2->f0x68_32 == 0) {
        sub_14497c250(v2, (uint8_t)v2->f0x6c_32);
    }
    v5 = a1->f0x18c_32;
    if (v5 <= v3) {
        v6 = *(ptr_u *)a2;
        v7 = v3 + 1;
        *(ptr_u *)&local_178[32] = a1;
        v8 = (int64_t)v5 << 2;
        v9 = 0;
        v10 = v5;
        do {
            v11 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_14674af00 + v8) << 1));
            v12 = -v11;
            v13 = (uint32_t)(uint16_t)(v12 < 0 ? v11 : v12) >> (v4 & 0x1f);
            *(uint32_u *)(local_178 + v8 + 48) = v13;
            v14 = v13 == 1 ? v10 : v9;
            v15 = v10 + 1;
            v8 = v8 + 4;
            v9 = v14;
            v10 = v15;
        } while (v7 != v10);
        v16 = (void *)(v2->f0x58_32 + v2->f0x60_64);
        *(uint64_u *)&local_178[40] = v14;
        v17 = v5;
        v18 = v14;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v17 << 2;
            v22 = *(uint32_u *)(local_178 + v21 + 48);
            if (v22 == 0) {
                v19 = v19 + 1;
            } else {
                v23 = *(uint64_u *)&local_178[40];
                if ((int32_t)v19 >= 16 && v17 <= v23) {
                    sub_14497c000(v2);
                    sub_14497c090(v2, v2->f0x50_32, 240);
                    sub_14497c190(v2, v16, v20);
                    v16 = (void *)v2->f0x60_64;
                    if (v19 >= 32) {
                        for (;;) {
                            sub_14497c000(v2);
                            sub_14497c090(v2, v2->f0x50_32, 240);
                            sub_14497c190(v2, v16, 0);
                            v16 = (void *)v2->f0x60_64;
                            v24 = v19 - 16;
                            if (v24 > 31) {
                                v19 = v24;
                            } else {
                                v19 = v24;
                                break;
                            }
                        }
                    }
                    v20 = 0;
                    v19 = v19 - 16;
                }
                if (v22 < 2) {
                    sub_14497c000(v2);
                    sub_14497c090(v2, v2->f0x50_32, (v19 << 4) + 1);
                    sub_14497c0d0(v2, *(int16_u *)(v6 + ((int64_t)*(int32_u *)(g_14674af00 + v21) << 1)) > -1, 1);
                    ((void (*)(FD_ANYARGS))sub_14497c190)(v2, v16, v20,   &v18);
                    v19 = 0;
                    v16 = (void *)v2->f0x60_64;
                    v20 = 0;
                } else {
                    v18 = v20;
                    *(uint8_t *)(v16 + v18) = (uint8_t)v22 & 1;
                    v20 = v20 + 1;
                }
            }
            v17 = v17 + 1;
        } while (v7 != (uint32_t)v17);
        v25 = (int32_t)v19 > 0;
        a1 = *(ptr_u *)&local_178[32];
    } else {
        v20 = 0;
        v25 = 0;
    }
    if (((v20 != 0) | v25) == 1) {
        v26 = v2->f0x54_32;
        v2->f0x54_32 = v26 + 1;
        v27 = v20 + v2->f0x58_32;
        v2->f0x58_32 = v27;
        if (v26 == 0x7ffe || v27 >= 938) {
            sub_14497c000(v2);
        }
    }
    v28 = (struct s_14497bc20_32 *)a1->f0x28_64;
    v28->f0x0_64 = v2->f0x20_64;
    v28->f0x8_64 = v2->f0x28_64;
    v29 = a1->f0x10c_32;
    if (v29 != 0) {
        v30 = v2->f0x68_32;
        if (v30 != 0) {
            v31 = v30;
        } else {
            v2->f0x6c_32 = (v2->f0x6c_32 + 1) & 7;
            v31 = v29;
        }
        v2->f0x68_32 = v31 - 1;
    }
    return 1;
}

uint64_t sub_14497be90(struct s_14497be90_0 *a1)
{
    struct s_14497be90_32 *v1, *v3;
    struct s_14497be90_33 *v2;
    uint64_t v4;

    v1 = (struct s_14497be90_32 *)a1->f0x28_64;
    v2 = (struct s_14497be90_33 *)a1->f0x1e0_64;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    sub_14497c000(v2);
    sub_14497c220(v2);
    v3 = (struct s_14497be90_32 *)a1->f0x28_64;
    v3->f0x0_64 = v2->f0x20_64;
    v4 = v2->f0x28_64;
    v3->f0x8_64 = v4;
    return v4;
}

int32_t sub_14497bee0(struct s_14497bee0_0 *a1)
{
    struct s_14497c000_0 *v1;
    uint32_t v2, v5, v7;
    int32_t v3;
    uint64_t v4, v6, v8, v9, v10, v14, v15, v16;
    void *v11, *v17;
    struct s_1419370f0_16 *v12;
    int64_t v13;
    struct s_1419370f0_16 *v18;
    uint8_t local_58[48];

    v1 = (struct s_14497c000_0 *)a1->f0x1e0_64;
    sub_14497c000(v1);
    v2 = a1->f0x18c_32;
    *(uint32_u *)&local_58[44] = 0;
    v3 = a1->f0x134_32;
    if (v3 < 1) {
        return v3;
    }
    v4 = (uint64_t)a1 + ((uint32_t)(v2 != 0) << 5) + 128;
    if (v2 == 0) {
        if (a1->f0x194_32 != 0) {
            return v3;
        }
        v5 = 0;
        v6 = 39;
        v7 = v3;
        for (;;) {
            if (v5 == 0) {
                v8 = *(int32_u *)(*(uint64_u *)((void *)a1 + (v6 << 3)) + 20);
                v9 = (uint64_t)local_58 + v8 + 44;
                if (*(uint8_t *)v9 == 0) {
                    v10 = v8 << 3;
                    v11 = (void *)(v4 + v10);
                    v12 = *(ptr_u *)v11;
                    if (v12 == NULL) {
                        v12 = (struct s_1419370f0_16 *)sub_1419370f0(a1);
                        *(ptr_u *)v11 = v12;
                    }
                    sub_144d8ac10(a1, v12, *(uint64_u *)((void *)v1 + v10 + 144));
                    *(uint8_t *)v9 = 1;
                    v7 = a1->f0x134_32;
                }
            }
            if ((int64_t)(v6 - 38) >= (int32_t)v7) break;
            v5 = a1->f0x194_32;
            v6 = v6 + 1;
        }
    } else {
        v13 = 0;
        v7 = v3;
        do {
            v14 = *(int32_u *)(*(uint64_u *)((void *)a1 + (v13 << 3) + 312) + 24);
            v15 = (uint64_t)local_58 + v14 + 44;
            if (*(uint8_t *)v15 != 0) goto continue_b7;
            v16 = v14 << 3;
            v17 = (void *)(v4 + v16);
            v18 = *(ptr_u *)v17;
            if (v18 == NULL) {
                v18 = (struct s_1419370f0_16 *)sub_1419370f0(a1);
                *(ptr_u *)v17 = v18;
            }
            sub_144d8ac10(a1, v18, *(uint64_u *)((void *)v1 + v16 + 144));
            *(uint8_t *)v15 = 1;
            v7 = a1->f0x134_32;
        continue_b7:
            v13 = v13 + 1;
        } while (v13 < (int32_t)v7);
    }
    return v7;
}

void sub_14497c000(struct s_14497c000_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    uint32_t v4;
    void *v7, *v8;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0xffffffff;
        v4 = v1;
        for (;;) {
            v5 = v4 >> 1;
            v6 = v3 + 1;
            if (v5 > 1) {
                v3 = v6;
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = v3 + 2;
        if (v6 >= 14) {
            v7 = (void *)a1->f0x38_64;
            v8 = *(ptr_u *)v7;
            *(uint32_u *)(v8 + 40) = 40;
            VTCALL(v8, 0)(v7);
        }
    }
    sub_14497c090(a1, a1->f0x50_32, v2 << 4);
    if (v2 != 0) {
        sub_14497c0d0(a1, a1->f0x54_32, v2);
    }
    a1->f0x54_32 = 0;
    sub_14497c190(a1, a1->f0x60_64, a1->f0x58_32);
    a1->f0x58_32 = 0;
    return;
}

void sub_14497c090(struct s_14497c090_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a2;
    if (a1->f0x18_8 == 0) {
        v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 112);
        v3 = a3;
        sub_14497c0d0(a1, *(uint32_u *)(v2 + (v3 << 2)), (uint32_t)*(int8_t *)(v2 + v3 + 1024)); return;
    }
    v4 = *(uint64_u *)((void *)a1 + (v1 << 3) + 144) + ((int64_t)a3 << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    return;
}

void sub_14497c0d0(struct s_14497c0d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v8, *v10;
    int32_t v4;
    uint64_t v6, v7, v9, v11;

    v1 = a1->f0x34_32;
    if (a3 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = *(ptr_u *)v2;
        *(uint32_u *)(v3 + 40) = 40;
        VTCALL(v3, 0)(v2);
    }
    if (a1->f0x18_8 != 0) {
        return;
    }
    v4 = v1 + a3;
    v5 = (((uint8_t)a3 > 31 ? a2 : a2 & (shl32(1, (uint8_t)a3) - 1)) << ((24 - (uint8_t)v4) & 0x1f)) | a1->f0x30_32;
    if (v4 < 8) {
        v6 = (uint32_t)v4;
    } else {
        v7 = (uint32_t)v4;
        for (;;) {
            v8 = (void *)a1->f0x20_64;
            a1->f0x20_64 = (uint64_t)v8 + 1;
            *(uint8_t *)v8 = (uint8_t)(v5 >> 16);
            v9 = a1->f0x28_64;
            a1->f0x28_64 = v9 - 1;
            if (v9 == 1) {
                sub_14497c1e0(a1);
            }
            if ((~v5 & 0xff0000) != 0) goto continue_b9;
            v10 = (void *)a1->f0x20_64;
            a1->f0x20_64 = (uint64_t)v10 + 1;
            *(uint8_t *)v10 = 0;
            v11 = a1->f0x28_64;
            a1->f0x28_64 = v11 - 1;
            if (v11 == 1) {
                sub_14497c1e0(a1);
            }
        continue_b9:
            v6 = (uint32_t)(v7 - 8);
            v5 = v5 << 8;
            if ((int32_t)v7 > 15) {
                v7 = v6;
            } else {
                break;
            }
        }
    }
    a1->f0x30_32 = v5;
    a1->f0x34_32 = v6;
    return;
}

void sub_14497c190(struct s_14497c190_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 != 0 && a1->f0x18_8 == 0) {
        v1 = 0;
        do {
            sub_14497c0d0(a1, (uint32_t)*(int8_t *)(a2 + v1), 1);
            v1 = v1 + 1;
        } while (a3 != (uint32_t)v1);
    }
    return;
}

void sub_14497c1e0(struct s_14497c1e0_0 *a1)
{
    struct s_14497c1e0_32 *v1, *v3;
    void *v2, *v4;

    v1 = (struct s_14497c1e0_32 *)a1->f0x38_64;
    v2 = (void *)v1->f0x28_64;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 3))(v1)   == 0) {
        v3 = (struct s_14497c1e0_32 *)a1->f0x38_64;
        v4 = (void *)v3->f0x0_64;
        *(uint32_u *)(v4 + 40) = 24;
        VTCALL(v4, 0)(v3);
    }
    a1->f0x20_64 = *(uint64_u *)v2;
    a1->f0x28_64 = *(uint64_u *)(v2 + 8);
    return;
}

void sub_14497c220(struct s_14497c220_0 *a1)
{
    sub_14497c0d0(a1, 127, 7);
    a1->f0x30_64 = 0;
    return;
}

void sub_14497c250(struct s_14497c250_0 *a1, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_14497c250_32 *v5;
    int64_t v6;

    sub_14497c000(a1);
    if (a1->f0x18_8 == 0) {
        sub_14497c220(a1);
        v1 = (void *)a1->f0x20_64;
        a1->f0x20_64 = (uint64_t)v1 + 1;
        *(uint8_t *)v1 = 255;
        v2 = a1->f0x28_64;
        a1->f0x28_64 = v2 - 1;
        if (v2 == 1) {
            sub_14497c1e0(a1);
        }
        v3 = (void *)a1->f0x20_64;
        a1->f0x20_64 = (uint64_t)v3 + 1;
        *(uint8_t *)v3 = a2 - 48;
        v4 = a1->f0x28_64;
        a1->f0x28_64 = v4 - 1;
        if (v4 == 1) {
            sub_14497c1e0(a1);
        }
    }
    v5 = (struct s_14497c250_32 *)a1->f0x38_64;
    if (v5->f0x18c_32 == 0) {
        if ((int32_t)v5->f0x134_32 >= 1) {
            v6 = 0;
            do {
                *(uint32_u *)((void *)a1 + (v6 << 2) + 64) = 0;
                v6 = v6 + 1;
            } while (v6 < (int32_t)v5->f0x134_32);
        }
    } else {
        a1->f0x54_64 = 0;
    }
    return;
}
