#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cb96f0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_141483450.h"
#include "americas/src/sub_story/game/peds/peds_1414b96f0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25490.h"

int8_t sub_142cb96f0(uint64_t a1, void *a2)
{
    sub_142cb9960(a2);
    return 1;
}

void sub_142cb9710(uint64_t a1, void *a2)
{
    sub_142cb9720(a2); return;
}

void sub_142cb9720(void *a1)
{
    uint64_t v1, v4, v14, v15, v17, v18, v19;
    uint16_t v2, v5, v16;
    struct s_142cb9720_32 *v3;
    int32_t v6, v13;
    void *v7, *v10, *v12;
    uint32_t v8, v9, v11;
    uint8_t local_b8[12];
    uint8_t local_a8[128];

    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    sub_141483450(local_a8);
    v1 = sub_145b25490(a1, local_b8);
    v2 = *(uint16_u *)&local_b8[8];
    if (((v2 != 0) & (uint8_t)v1) == 1) {
        v3 = *(ptr_u *)&g_147c2ecf8;
        v4 = 0;
        v5 = v2;
        do {
            v6 = (uint32_t)sub_142cb9880(*(uint32_u *)(*(uint64_u *)local_b8 + (v4 << 7)));
            if (v6 < 0) goto continue_b8;
            v7 = (void *)v3->f0x0_64;
            v8 = (uint32_t)v6 & 0xffff;
            v9 = v3->f0x8_32 - 1;
            v10 = v7 + (v8 << 7);
            v3->f0x8_16 = v9;
            v11 = v9 & 0xffff;
            v12 = v7 + (v11 << 7);
            *(v256_u *)v10 = *(v256_u *)v12;
            if (v8 != v11) {
                v13 = *(uint32_u *)(v12 + 96);
                *(uint32_u *)(v10 + 96) = v13;
                if (v13 != 0) {
                    v14 = (int64_t)v13 << 3;
                    v15 = 0;
                    do {
                        *(uint64_u *)(v10 + v15 + 32) = *(uint64_u *)(v12 + v15 + 32);
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
            }
            *(uint16_u *)(v10 + 120) = *(uint16_u *)(v12 + 120);
            *(uint128_u *)(v10 + 104) = *(uint128_u *)(v12 + 104);
            v5 = *(uint16_u *)&local_b8[8];
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    sub_142cb98c0(local_a8);
    v16 = *(uint16_u *)&local_b8[10];
    if (v16 == 0) {
        return;
    }
    v17 = *(uint64_u *)local_b8;
    v18 = (uint32_t)v16 << 7;
    v19 = 0;
    do {
        sub_142cb98c0(v17 + v19);
        v19 = v19 + 128;
    } while (v18 != v19);
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    return;
}

int32_t sub_142cb9880(uint32_t a1)
{
    struct s_142cb9880_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147c2ecf8;
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    while (*(uint32_u *)v3 != a1) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0xffffffff;
        }
        v3 = v3 + 128;
    }
    return v4;
}

void sub_142cb98c0(struct s_142cb98c0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_142cb9910_0 *v3;

    v1 = a1->f0x60_32;
    if (v1 < 1) {
        a1->f0x60_32 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v3 != NULL) {
            sub_142cb9910(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    a1->f0x60_32 = 0;
    return;
}

void sub_142cb9910(struct s_142cb9910_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_142cb9960(void *a1)
{
    uint16_t v1, v3, v9, v22, v31;
    uint64_t v2, v4, v5, v11, v14, v17, v18, v19, v21, v24, v25, v28, v30, v32, v33, v34;
    void *v6, *v7, *v10, *v26, *v29;
    struct s_142cb9960_32 *v8;
    uint32_t v12;
    struct s_142cb9960_33 *v13;
    struct s_142cb9960_34 *v15;
    int32_t v16, v27;
    struct s_141483450_0 *v20;
    struct s_142cb98c0_0 *v23;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[12];
    uint8_t local_c0[128];

    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[8] = 0;
    sub_141483450(local_c0);
    if ((uint8_t)sub_145b25490(a1, local_d0) != 0) {
        v1 = *(uint16_u *)&local_d0[8];
        if (v1 != 0) {
            *(uint64_u *)local_d8 = v1;
            v2 = 0;
            v3 = v1;
            v4 = v1;
            v5 = 32;
            do {
                v6 = *(ptr_u *)local_d0;
                v7 = v6 + (v2 << 7);
                if ((int32_t)sub_142cb9880(*(uint32_u *)v7) > -1) goto continue_b32;
                v8 = *(ptr_u *)&g_147c2ecf8;
                v9 = v8->f0x8_16;
                v10 = (void *)v8->f0x0_64;
                if (v9 != v8->f0xa_16) {
                    v11 = v9;
                } else {
                    local_e8 = (uint64_t)v10;
                    v12 = (uint16_t)((uint32_t)v4 - (uint32_t)v2) + (uint32_t)v9;
                    local_dc = v12;
                    if (v12 == 0) {
                        local_f0 = 0;
                    } else {
                        local_f0 = sub_144d9c140(8, v12 << 7);
                    }
                    if (__builtin_expect(!!(v9 != 0), 1)) {
                        v13 = (struct s_142cb9960_33 *)local_e8;
                        v14 = ((uint32_t)v9 << 7) + (uint64_t)v13;
                        v15 = (struct s_142cb9960_34 *)local_f0;
                        do {
                            if (v15 == NULL) goto continue_b15;
                            *(v256_u *)v15 = *(v256_u *)v13;
                            v16 = v13->f0x60_32;
                            v15->f0x60_32 = v16;
                            if (v16 != 0) {
                                v17 = (int64_t)v16 << 3;
                                v18 = 0;
                                do {
                                    *(uint64_u *)((void *)v15 + v18 + 32) = *(uint64_u *)((void *)v13 + v18 + 32);
                                    v18 = v18 + 8;
                                } while (v17 != v18);
                            }
                            v15->f0x78_16 = v13->f0x78_16;
                            *(uint128_u *)((void *)v15 + 104) = *(uint128_u *)((void *)v13 + 104);
                        continue_b15:
                            v13 = (void *)v13 + 128;
                            v15 = (void *)v15 + 128;
                        } while ((uint64_t)v13 != v14);
                    }
                    if (*(uint16_u *)local_d8 != (uint16_t)v2) {
                        v19 = (uint32_t)v9 << 7;
                        v20 = (struct s_141483450_0 *)(local_f0 + v19);
                        v21 = ((v9 + (uint32_t)v3) << 7) - v19;
                        do {
                            if (v20 != NULL) {
                                sub_141483450(v20);
                            }
                            v20 = (void *)v20 + 128;
                            v21 = v21 - 128;
                        } while (v21 != 0);
                    }
                    v22 = v8->f0xa_16;
                    if (v22 != 0) {
                        v23 = (struct s_142cb98c0_0 *)local_e8;
                        v24 = (uint32_t)v22 << 7;
                        do {
                            sub_142cb98c0(v23);
                            v23 = (void *)v23 + 128;
                            v24 = v24 - 128;
                        } while (v24 != 0);
                    }
                    v25 = local_e8;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    v10 = (void *)local_f0;
                    v4 = *(uint64_u *)local_d8;
                    v8->f0xa_16 = local_dc;
                    v8->f0x0_64 = (uint64_t)v10;
                    v11 = v8->f0x8_16;
                }
                v8->f0x8_16 = v11 + 1;
                v26 = v10 + ((uint32_t)(uint16_t)v11 << 7);
                *(v256_u *)v26 = *(v256_u *)v7;
                if (v26 != v7) {
                    v27 = *(uint32_u *)(v7 + 96);
                    *(uint32_u *)(v26 + 96) = v27;
                    if (v27 != 0) {
                        v28 = (int64_t)v27 << 3;
                        v29 = v6 + v5;
                        v30 = 0;
                        do {
                            *(uint64_u *)(v26 + v30 + 32) = *(uint64_u *)(v29 + v30);
                            v30 = v30 + 8;
                        } while (v28 != v30);
                    }
                }
                *(uint16_u *)(v26 + 120) = *(uint16_u *)(v7 + 120);
                *(uint128_u *)(v26 + 104) = *(uint128_u *)(v7 + 104);
            continue_b32:
                v2 = v2 + 1;
                v3 = (uint32_t)v3 - 1;
                v5 = v5 + 128;
            } while (v2 != v4);
        }
    }
    sub_142cb98c0(local_c0);
    v31 = *(uint16_u *)&local_d0[10];
    if (v31 == 0) {
        return;
    }
    v32 = *(uint64_u *)local_d0;
    v33 = (uint32_t)v31 << 7;
    v34 = 0;
    do {
        sub_142cb98c0(v32 + v34);
        v34 = v34 + 128;
    } while (v33 != v34);
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    return;
}
