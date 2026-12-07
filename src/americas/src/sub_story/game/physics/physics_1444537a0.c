#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444537a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/physics/physics_14559bbc0.h"
#include "americas/src/sub_story/game/network/network_1455ea098.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1444537a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_1040[32];
    uint8_t local_1020[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2;
    if ((int64_t)v1 <= 32) {
        sub_144453870(a1, a2); return;
    }
    v2 = v1 - (v1 >> 1);
    if (__builtin_expect(!!(v2 > 1024), 1)) {
        sub_1444539e0(local_1040, v2);
        v3 = *(uint64_u *)local_1040;
        v2 = *(uint64_u *)&local_1040[8];
        if (__builtin_expect(!!(v2 <= 1024), 1)) {
            sub_14101b450(v3);
            v3 = (uint64_t)local_1020;
            v2 = 1024;
        }
        *(uint64_u *)&local_1040[16] = v3;
        *(uint64_u *)&local_1040[24] = v2;
    } else {
        *(ptr_u *)&local_1040[16] = local_1020;
        *(uint64_u *)&local_1040[24] = v2;
        v3 = (uint64_t)local_1020;
    }
    sub_144453a40(a1, a2, v1, v3, v2);
    if (*(uint64_u *)&local_1040[24] >= 1025) {
        sub_14101b450(*(uint64_u *)&local_1040[16]);
    }
    return;
}

void *sub_144453870(void *a1, void *a2)
{
    void *v1, *v2, *v11, *v14, *v19;
    uint32_t v3, v8, v16;
    uint64_t v4, v5, v7, v9, v12, v15, v17;
    struct s_14559bbc0_0 *v6;
    struct s_14559bbc0_0 *v10;
    struct s_14559bbc0_0 *v13;
    struct s_14559bbc0_0 *v18;

    v1 = a1 + 4;
    if (((v1 == a2) | (a1 == a2)) != 0) {
        return a2;
    }
    v2 = a1;
    do {
        v3 = *(uint32_u *)(v2 + 4);
        v4 = (uint32_t)(uint16_t)v3 << 4;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v7 = sub_14559bbc0(v6, 2);
        v8 = *(uint32_u *)a1;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)v9;
        }
        if (!(v7 >= sub_14559bbc0(v10, 2))) {
            sub_140301860(a1, v1, v2 + 8);
            v11 = a1;
        } else {
            v11 = v1;
            for (;;) {
                v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
                if (*(uint16_u *)(v12 + 8) != (uint16_t)(v3 >> 16)) {
                    v13 = NULL;
                } else {
                    v13 = *(ptr_u *)v12;
                }
                v14 = v11 - 4;
                v15 = sub_14559bbc0(v13, 2);
                v16 = *(uint32_u *)v14;
                v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
                if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                    v18 = NULL;
                } else {
                    v18 = *(ptr_u *)v17;
                }
                if (v15 >= sub_14559bbc0(v18, 2)) break;
                *(uint32_u *)v11 = *(uint32_u *)v14;
                v11 = v14;
            }
        }
        v19 = v1 + 4;
        *(uint32_u *)v11 = v3;
        v2 = v1;
        v1 = v19;
    } while (v1 != a2);
    return a2;
}

void sub_1444539e0(struct s_1444539e0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 - 1 > 0x3ffffffffffffffe) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650(a2 << 2);
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}

uint64_t sub_144453a40(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a5;
    if ((int64_t)a3 <= 32) {
        return sub_144453870(a1, a2);
    }
    v2 = a3 >> 1;
    v3 = a3 - v2;
    v4 = a1 + (v3 << 2);
    if (v3 <= v1) {
        sub_144453b10(a1, v4, v3, a4);
        sub_144453b10(v4, a2, v2, a4);
    } else {
        sub_144453a40(a1, v4, v3, a4, v1);
        sub_144453a40(v4, a2, v2, a4, v1);
    }
    return sub_144453bc0(a1, v4, a2, v3, v2, a4, v1);
}

uint64_t sub_144453b10(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_144454520(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_144454570(a1, a2, a4, a3);
        v2 = a4 + (a3 << 2);
        v1 = sub_1444545e0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1444545e0(a1, a2, a4, v3, a3);
                v1 = sub_1444545e0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_144453bc0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v6, v8, v10, v12, v14, v17, v19, v21, v23;
    uint8_t v4;
    uint32_t v5, v9, v16, v20;
    struct s_14559bbc0_0 *v7;
    struct s_14559bbc0_0 *v11;
    void *v13, *v15;
    struct s_14559bbc0_0 *v18;
    struct s_14559bbc0_0 *v22;
    uint64_t local_48;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a2 == a3;
    if (((a1 == a2) | v4) != 0) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    local_48 = v3;
    do {
        v5 = *(uint32_u *)a2;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)v6;
        }
        v8 = sub_14559bbc0(v7, 2);
        v9 = *(uint32_u *)a1;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)v10;
        }
        v12 = sub_14559bbc0(v11, 2);
        if (v8 >= v12) goto continue_144453c77;
        v13 = a3 - 4;
        v14 = v1 + 1;
        do {
            v15 = v13 + 4;
            if (v13 == a2) {
                return sub_144453d90(a1, a2, v15);
            }
            v16 = *(uint32_u *)v13;
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                v18 = NULL;
            } else {
                v18 = *(ptr_u *)v17;
            }
            v19 = sub_14559bbc0(v18, 2);
            v20 = *(uint32_u *)(a2 - 4);
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                v22 = NULL;
            } else {
                v22 = *(ptr_u *)v21;
            }
            v23 = sub_14559bbc0(v22, 2);
            v14 = v14 - 1;
            v13 = v13 - 4;
        } while (v19 >= v23);
        if (a4 != 1) {
            v12 = sub_144453dd0(a1, a2, v15, a4, v14, v3, v2);
            return v12;
        }
        return sub_144453db0(a1, a2, v15);
    continue_144453c77:
        a1 = a1 + 4;
        a4 = a4 - 1;
    } while (a1 != a2);
    return v12;
}

uint64_t sub_144453d90(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a2;
    v2 = sub_140301860(a1, a2, a3);
    *(uint32_u *)a1 = v1;
    return v2;
}

void *sub_144453db0(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)a1;
    v2 = (void *)sub_140ee4d50(a2, a3, a1);
    *(uint32_u *)v2 = v1;
    return v2;
}

uint64_t sub_144453dd0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return sub_144453e40(a1, a2, a3, v1);
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_144453f60(a1, a2, a3, v1);
    }
    return sub_1444540b0(a1, a2, a3, a4, v3, v1, v2);
}

void *sub_144453e40(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v16, *v17, *v18;
    uint32_t v8, v12;
    uint64_t v9, v11, v13, v15;
    struct s_14559bbc0_0 *v10;
    struct s_14559bbc0_0 *v14;

    v1 = a1;
    v2 = a4;
    while (v1 != a2) {
        v3 = v1 + 4;
        *(uint32_u *)v2 = *(uint32_u *)v1;
        v2 = v2 + 4;
        v1 = v3;
    }
    v4 = v2 - 4;
    *(uint32_u *)a1 = *(uint32_u *)a2;
    v5 = a1 + 4;
    v6 = a2 + 4;
    do {
        v7 = v5;
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
                v10 = NULL;
            } else {
                v10 = *(ptr_u *)v9;
            }
            v11 = sub_14559bbc0(v10, 2);
            v12 = *(uint32_u *)a4;
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)v13;
            }
            v15 = sub_14559bbc0(v14, 2);
            v5 = v7 + 4;
            if (v11 >= v15) break;
            v16 = v6 + 4;
            *(uint32_u *)v7 = *(uint32_u *)v6;
            if (v16 == a3) {
                return sub_140ee4d50(a4, v2, v5);
            }
            v6 = v16;
            v7 = v5;
        }
        v17 = a4 + 4;
        *(uint32_u *)v7 = *(uint32_u *)a4;
        a4 = v17;
    } while (a4 != v4);
    v18 = (void *)sub_140ee4d50(v6, a3, v5);
    *(uint32_u *)v18 = *(uint32_u *)v4;
    return v18;
}

uint64_t sub_144453f60(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v14, *v16;
    uint32_t v7, v11, v15;
    uint64_t v8, v10, v12;
    struct s_14559bbc0_0 *v9;
    struct s_14559bbc0_0 *v13;

    v1 = a2;
    v2 = a4;
    while (v1 != a3) {
        v3 = v1 + 4;
        *(uint32_u *)v2 = *(uint32_u *)v1;
        v2 = v2 + 4;
        v1 = v3;
    }
    v4 = a3 - 4;
    *(uint32_u *)v4 = *(uint32_u *)(a2 - 4);
    v5 = v2 - 4;
    v6 = a2 - 8;
    for (;;) {
        v4 = v4 - 4;
        for (;;) {
            v7 = *(uint32_u *)v5;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 2);
            v11 = *(uint32_u *)v6;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)v12;
            }
            if (v10 < sub_14559bbc0(v13, 2)) break;
            v14 = v5 - 4;
            *(uint32_u *)v4 = *(uint32_u *)v5;
            v4 = v4 - 4;
            if (v14 == a4) {
                *(uint32_u *)v4 = *(uint32_u *)v6;
                sub_140301860(a1, v6, v4);
                v15 = *(uint32_u *)a4;
                *(uint32_u *)a1 = v15;
                return v15;
            }
            v5 = v14;
        }
        *(uint32_u *)v4 = *(uint32_u *)v6;
        if (v6 == a1) {
            v16 = v4 - 4;
            *(uint32_u *)v16 = *(uint32_u *)v5;
            return sub_140301860(a4, v5, v16);
        }
        v6 = v6 - 4;
    }
}

uint64_t sub_1444540b0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v8;
    uint64_t v2, v3, v4, v6, v11, v13, v15, v17, v19, v22, v24, v26, v28;
    void *v5, *v7, *v9, *v18, *v20, *v25;
    uint32_t v10, v14, v21, v27;
    struct s_14559bbc0_0 *v12;
    struct s_14559bbc0_0 *v16;
    struct s_14559bbc0_0 *v23;
    struct s_14559bbc0_0 *v29;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = a1 + (v4 << 2);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 2;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            local_58 = (uint64_t)a1;
            local_50 = a3;
            v7 = a2;
            v8 = v6;
            do {
                v6 = v6 >> 1;
                v9 = v7 + (v6 << 2);
                v10 = *(uint32_u *)v9;
                v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)v11;
                }
                v13 = sub_14559bbc0(v12, 2);
                v14 = *(uint32_u *)v5;
                v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
                if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                    v16 = NULL;
                } else {
                    v16 = *(ptr_u *)v15;
                }
                if (v13 < sub_14559bbc0(v16, 2)) {
                    v6 = ~v6 + v8;
                    v7 = v9 + 4;
                }
                v8 = v6;
            } while (v8 > 0);
        }
        local_90 = v2;
        local_98 = v1;
        local_70 = v4;
        local_78 = (uint64_t)v7;
        local_80 = (uint64_t)v5;
        local_88 = v3;
        local_68 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 2;
    } else {
        local_50 = a3;
        local_48 = a4;
        v17 = v1 >> 1;
        v18 = a2 + (v17 << 2);
        v19 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2;
        if ((int64_t)v19 < 1) {
            v20 = a1;
        } else {
            local_58 = (uint64_t)a1;
            v20 = a1;
            do {
                v21 = *(uint32_u *)v18;
                v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
                    v23 = NULL;
                } else {
                    v23 = *(ptr_u *)v22;
                }
                v24 = v19 >> 1;
                v25 = v20 + (v24 << 2);
                v26 = sub_14559bbc0(v23, 2);
                v27 = *(uint32_u *)v25;
                v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                    v29 = NULL;
                } else {
                    v29 = *(ptr_u *)v28;
                }
                if (v26 < sub_14559bbc0(v29, 2)) {
                    v19 = v24;
                } else {
                    v19 = ~v24 + v19;
                    v20 = v25 + 4;
                }
            } while ((int64_t)v19 > 0);
        }
        local_68 = v17;
        local_78 = (uint64_t)v18;
        local_80 = (uint64_t)v20;
        local_70 = (int64_t)((uint64_t)v20 - (uint64_t)a1) >> 2;
        local_90 = v2;
        local_98 = v1;
        local_88 = v3;
    }
    return sub_144454330(a1, a2, a3, a4, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
}

uint64_t sub_144454330(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_144454410(v3, a2, v2, v8, v6, v5, v4);
    sub_144453bc0(a1, v3, v9, v7, v6, v5, v4);
    return sub_144453bc0(v9, v2, a3, v8, v1 - v6, v5, v4);
}

uint64_t sub_144454410(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return (uint64_t)a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return (uint64_t)a3;
    }
    if (((a4 > v2) | (a4 > v3)) == 0) {
        v4 = a1;
        v5 = v1;
        while (v4 != a2) {
            v6 = v4 + 4;
            *(uint32_u *)v5 = *(uint32_u *)v4;
            v5 = v5 + 4;
            v4 = v6;
        }
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v5, a3);
        return (uint64_t)a3;
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        v7 = a2;
        v8 = v1;
        while (v7 != a3) {
            v9 = v7 + 4;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            v8 = v8 + 4;
            v7 = v9;
        }
        sub_140301860(a1, a2, a3);
        return sub_140ee4d50(v1, v8, a1);
    }
    if (a1 == a2) {
        return (uint64_t)a3;
    }
    if (a2 != a3) {
        sub_1455ea098(a1, a2);
        sub_1455ea098(a2, a3);
        sub_1455ea098(a1, a3);
        a3 = a3 - (uint64_t)a2 + (uint64_t)a1;
        return (uint64_t)a3;
    }
    a3 = a1;
    return (uint64_t)a3;
}

uint64_t sub_144454520(void *a1, void *a2, int64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a3 < 33) {
        v1 = a1;
    } else {
        v2 = a3 + 32;
        do {
            v1 = a1 + 128;
            sub_144453870(a1, v1);
            v2 = v2 - 32;
            a1 = v1;
        } while (v2 > 64);
    }
    return sub_144453870(v1, a2);
}

void sub_144454570(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint64_t)(uint32_t)v2 << 2) + 128;
        a3 = (void *)sub_144454730(a1, a1 + 128, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    while (v3 != a2) {
        *(uint32_u *)a3 = *(uint32_u *)v3;
        v3 = v3 + 4;
        a3 = a3 + 4;
    }
    return;
}

uint64_t sub_1444545e0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = a1 + (a4 << 2);
            v5 = v3 < a4 ? v3 : a4;
            v2 = v4 + (v5 << 2);
            v1 = v3 - v5;
            a3 = (void *)sub_144454650(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return sub_140ee4d50(v2, a2, a3);
}

uint64_t sub_144454650(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v11, *v12;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10;
    struct s_14559bbc0_0 *v5;
    struct s_14559bbc0_0 *v9;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(uint32_u *)v1;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)v4;
            }
            v6 = sub_14559bbc0(v5, 2);
            v7 = *(uint32_u *)a1;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 2);
            a4 = v2 + 4;
            if (v6 >= v10) break;
            v11 = v1 + 4;
            *(uint32_u *)v2 = *(uint32_u *)v1;
            if (v11 == a3) {
                return sub_140ee4d50(a1, a2, a4);
            }
            v1 = v11;
            v2 = a4;
        }
        v12 = a1 + 4;
        *(uint32_u *)v2 = *(uint32_u *)a1;
        if (v12 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
        a1 = v12;
    }
    return sub_140ee4d50(a1, a2, a4);
}

void *sub_144454730(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v11, *v12;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10;
    struct s_14559bbc0_0 *v5;
    struct s_14559bbc0_0 *v9;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(uint32_u *)v1;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)), 0)) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)v4;
            }
            v6 = sub_14559bbc0(v5, 2);
            v7 = *(uint32_u *)a1;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 2);
            a4 = v2 + 4;
            if (v6 >= v10) break;
            v11 = v1 + 4;
            *(uint32_u *)v2 = *(uint32_u *)v1;
            if (v11 != a3) {
                v1 = v11;
                v2 = a4;
            } else {
                for (;;) {
                    if (__builtin_expect(!!(a1 == a2), 0)) {
                        return a4;
                    }
                    *(uint32_u *)a4 = *(uint32_u *)a1;
                    a1 = a1 + 4;
                    a4 = a4 + 4;
                }
            }
        }
        v12 = a1 + 4;
        *(uint32_u *)v2 = *(uint32_u *)a1;
        if (v12 == a2) {
            while (v1 != a3) {
                *(uint32_u *)a4 = *(uint32_u *)v1;
                v1 = v1 + 4;
                a4 = a4 + 4;
            }
            break;
        }
        a1 = v12;
    }
    return a4;
}
