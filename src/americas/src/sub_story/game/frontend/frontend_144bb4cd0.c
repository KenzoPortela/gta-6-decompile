#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bb4cd0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/text/text_141be35a0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/physics/physics_14559bbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144bb4cd0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7, v9;
    void *v4, *v5, *v8, *v10, *v11;
    struct s_144bb4cd0_32 *v6;
    uint8_t local_1058[32];
    uint8_t local_1038[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        v2 = v1 - (v1 >> 1);
        if (!(v2 > 512)) {
            *(ptr_u *)&local_1058[16] = local_1038;
            *(uint64_u *)&local_1058[24] = v2;
            v3 = (uint64_t)local_1038;
        } else {
            sub_1441fbc90(local_1058, v2);
            v3 = *(uint64_u *)local_1058;
            v2 = *(uint64_u *)&local_1058[8];
            if (v2 <= 512) {
                sub_14101b450(v3);
                v3 = (uint64_t)local_1038;
                v2 = 512;
            }
            *(uint64_u *)&local_1058[16] = v3;
            *(uint64_u *)&local_1058[24] = v2;
        }
        sub_144bb4e40(a1, a2, v1, v3, v2);
        if (*(uint64_u *)&local_1058[24] >= 513) {
            sub_14101b450(*(uint64_u *)&local_1058[16]);
        }
    } else {
        v4 = a1 + 8;
        if (__builtin_expect(!!(((v4 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v5 = a1;
        do {
            v6 = *(ptr_u *)(v5 + 8);
            v7 = sub_14559bbc0(v6->f0x70_64, 0);
            if (__builtin_expect(!!(v7 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0)), 0)) {
                v8 = v4;
                for (;;) {
                    v9 = sub_14559bbc0(v6->f0x70_64, 0);
                    v10 = v8 - 8;
                    if (v9 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v10 + 112), 0)) break;
                    *(uint64_u *)v8 = *(uint64_u *)v10;
                    v8 = v10;
                }
            } else {
                sub_140301860(a1, v4, v5 + 16);
                v8 = a1;
            }
            v11 = v4 + 8;
            *(ptr_u *)v8 = v6;
            v5 = v4;
            v4 = v11;
        } while (v4 != a2);
    }
    return;
}

uint64_t sub_144bb4e40(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2, v8, v10;
    void *v4, *v5, *v6, *v9, *v11, *v12;
    struct s_144bb4e40_32 *v7;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = a1 + (v3 << 3);
        if (v3 <= v1) {
            sub_144bb4fb0(a1, v4, v3, a4);
            sub_144bb4fb0(v4, a2, v2, a4);
        } else {
            sub_144bb4e40(a1, v4, v3, a4, v1);
            sub_144bb4e40(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_144bb5060(a1, v4, a2, v3, v2, a4, v1);
    } else {
        v5 = a1 + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = *(ptr_u *)(v6 + 8);
            v8 = sub_14559bbc0(v7->f0x70_64, 0);
            if (__builtin_expect(!!(v8 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0)), 0)) {
                v9 = v5;
                for (;;) {
                    v10 = sub_14559bbc0(v7->f0x70_64, 0);
                    v11 = v9 - 8;
                    if (v10 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v11 + 112), 0)) break;
                    *(uint64_u *)v9 = *(uint64_u *)v11;
                    v9 = v11;
                }
            } else {
                sub_140301860(a1, v5, v6 + 16);
                v9 = a1;
            }
            v12 = v5 + 8;
            *(ptr_u *)v9 = v7;
            v6 = v5;
            v5 = v12;
        } while (v5 != a2);
        v5 = v12;
    }
    return (uint64_t)v5;
}

uint64_t sub_144bb4fb0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_144bb5690(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_144bb5820(a1, a2, a4, a3);
        v2 = a4 + (a3 << 3);
        v1 = sub_144bb5890(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_144bb5890(a1, a2, a4, v3, a3);
                v1 = sub_144bb5890(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_144bb5060(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v5, v6, v8, v10, v11;
    uint8_t v4;
    void *v7, *v9;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    for (;;) {
        v5 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a2 + 112), 0);
        v6 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0);
        if (v5 < v6) break;
        a1 = a1 + 8;
        if (a1 == a2) {
            return v6;
        }
        a4 = a4 - 1;
    }
    local_48 = v2;
    v7 = a3 - 8;
    v8 = v1 + 1;
    do {
        v9 = v7 + 8;
        if (v7 == a2) {
            return sub_1441fb390(a1, a2, v9);
        }
        v10 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v7 + 112), 0);
        v11 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)(a2 - 8) + 112), 0);
        v8 = v8 - 1;
        v7 = v7 - 8;
    } while (v10 >= v11);
    if (a4 == 1) {
        return sub_1441fb3b0(a1, a2, v9);
    }
    v6 = sub_144bb51a0(a1, a2, v9, a4, v8, v2, v3);
    return v6;
}

uint64_t sub_144bb51a0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return sub_144bb5210(a1, a2, a3, v1);
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_144bb52e0(a1, a2, a3, v1);
    }
    return sub_144bb53d0(a1, a2, a3, a4, v3, v1, v2);
}

void *sub_144bb5210(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v9, *v11;
    uint64_t v6, v7, v10;

    v1 = (void *)sub_140ee4d50(a1, a2, a4);
    v2 = v1 - 8;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    v3 = a1 + 8;
    v4 = a2 + 8;
    do {
        v5 = v3;
        for (;;) {
            v6 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v4 + 112), 0);
            v7 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a4 + 112), 0);
            v3 = v5 + 8;
            if (v6 >= v7) break;
            v8 = v4 + 8;
            *(uint64_u *)v5 = *(uint64_u *)v4;
            if (v8 == a3) {
                return sub_140ee4d50(a4, v1, v3);
            }
            v4 = v8;
            v5 = v3;
        }
        v9 = a4 + 8;
        *(uint64_u *)v5 = *(uint64_u *)a4;
        a4 = v9;
    } while (a4 != v2);
    v10 = *(uint64_u *)v2;
    v11 = (void *)sub_140ee4d50(v4, a3, v3);
    *(uint64_u *)v11 = v10;
    return v11;
}

uint64_t sub_144bb52e0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v5, *v7;
    uint64_t v4, v6;

    v1 = (void *)(sub_140ee4d50(a2, a3, a4) - 8);
    v2 = a3 - 8;
    *(uint64_u *)v2 = *(uint64_u *)(a2 - 8);
    v3 = a2 - 16;
    for (;;) {
        v2 = v2 - 8;
        for (;;) {
            v4 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v1 + 112), 0);
            if (v4 < sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v3 + 112), 0)) break;
            v5 = v1 - 8;
            *(uint64_u *)v2 = *(uint64_u *)v1;
            v2 = v2 - 8;
            if (v5 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_140301860(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
            v1 = v5;
        }
        *(uint64_u *)v2 = *(uint64_u *)v3;
        if (v3 == a1) {
            v7 = v2 - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_140301860(a4, v1, v7);
        }
        v3 = v3 - 8;
    }
}

uint64_t sub_144bb53d0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v8, v15;
    uint64_t v2, v3, v4, v6, v10, v11, v13, v16;
    void *v5, *v7, *v9, *v12, *v14, *v17;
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
        v5 = a1 + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if (__builtin_expect(!!((int64_t)v6 < 1), 0)) {
            v7 = a2;
        } else {
            local_58 = (uint64_t)a1;
            local_50 = a3;
            local_48 = (uint64_t)a2;
            v7 = a2;
            v8 = v6;
            do {
                v6 = v6 >> 1;
                v9 = v7 + (v6 << 3);
                v10 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v9 + 112), 0);
                if (v10 < sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v5 + 112), 0)) {
                    v6 = ~v6 + v8;
                    v7 = v9 + 8;
                }
                v8 = v6;
            } while (v8 > 0);
        }
        local_70 = v4;
        local_78 = (uint64_t)v7;
        local_80 = (uint64_t)v5;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_68 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v11 = v1 >> 1;
        v12 = a2 + (v11 << 3);
        v13 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v13 < 1) {
            v14 = a1;
        } else {
            local_48 = (uint64_t)a2;
            local_50 = a3;
            local_58 = a4;
            v14 = a1;
            v15 = v13;
            do {
                v13 = v13 >> 1;
                v16 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v12 + 112), 0);
                v17 = v14 + (v13 << 3);
                if (v16 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v17 + 112), 0)) {
                    v13 = ~v13 + v15;
                    v14 = v17 + 8;
                }
                v15 = v13;
            } while (v15 > 0);
        }
        local_68 = v11;
        local_78 = (uint64_t)v12;
        local_80 = (uint64_t)v14;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_70 = (int64_t)((uint64_t)v14 - (uint64_t)a1) >> 3;
    }
    return sub_144bb55b0(a1, a2, a3, a4, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
}

uint64_t sub_144bb55b0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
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
    v9 = sub_1441fb860(v3, a2, v2, v8, v6, v5, v4);
    sub_144bb5060(a1, v3, v9, v7, v6, v5, v4);
    return sub_144bb5060(v9, v2, a3, v8, v1 - v6, v5, v4);
}

uint64_t sub_144bb5690(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v8, *v9, *v10, *v13, *v15, *v16;
    uint64_t v3, v4, v6, v7, v12, v14;
    struct s_144bb5690_32 *v5, *v11;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 >= 33), 1)) {
        for (;;) {
            v1 = a1 + 16;
            v2 = a1 + 8;
            v3 = 8;
            v4 = 0;
            do {
                v5 = *(ptr_u *)v2;
                v6 = sub_14559bbc0(v5->f0x70_64, 0);
                if (__builtin_expect(!!(v6 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0)), 0)) {
                    for (;;) {
                        v7 = sub_14559bbc0(v5->f0x70_64, 0);
                        v8 = v2 - 8;
                        if (v7 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v8 + 112), 0)) break;
                        *(uint64_u *)v2 = *(uint64_u *)v8;
                        v2 = v8;
                    }
                } else {
                    sub_140301860(a1, v2, v1 + v4);
                    v2 = a1;
                }
                *(ptr_u *)v2 = v5;
                v2 = a1 + v3 + 8;
                v4 = v3;
                v3 = v3 + 8;
            } while (v4 != 256);
            a1 = a1 + 256;
            if (__builtin_expect(!!(a3 > 64), 0)) {
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v9 = a1 + 8;
    if (__builtin_expect(!!(((v9 == a2) | (a1 == a2)) != 0), 1)) {
        return (uint64_t)v9;
    }
    v10 = a1;
    do {
        v11 = *(ptr_u *)(v10 + 8);
        v12 = sub_14559bbc0(v11->f0x70_64, 0);
        if (__builtin_expect(!!(v12 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0)), 0)) {
            v13 = v9;
            for (;;) {
                v14 = sub_14559bbc0(v11->f0x70_64, 0);
                v15 = v13 - 8;
                if (v14 >= sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v15 + 112), 0)) break;
                *(uint64_u *)v13 = *(uint64_u *)v15;
                v13 = v15;
            }
        } else {
            sub_140301860(a1, v9, v10 + 16);
            v13 = a1;
        }
        v16 = v9 + 8;
        *(ptr_u *)v13 = v11;
        v10 = v9;
        v9 = v16;
    } while (v9 != a2);
    return (uint64_t)v16;
}

void sub_144bb5820(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint64_t)(uint32_t)v2 << 3) + 256;
        a3 = (void *)sub_144bb5900(a1, a1 + 256, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    sub_140ee4d50(v3, a2, a3); return;
}

uint64_t sub_144bb5890(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = a1 + (a4 << 3);
            v5 = v3 < a4 ? v3 : a4;
            v2 = v4 + (v5 << 3);
            v1 = v3 - v5;
            a3 = (void *)sub_144bb5900(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return sub_140ee4d50(v2, a2, a3);
}

uint64_t sub_144bb5900(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)v1 + 112), 0);
            v4 = sub_14559bbc0(*(uint64_u *)(*(uint64_u *)a1 + 112), 0);
            a4 = v2 + 8;
            if (v3 >= v4) break;
            v5 = v1 + 8;
            *(uint64_u *)v2 = *(uint64_u *)v1;
            if (v5 == a3) {
                return sub_140ee4d50(a1, a2, a4);
            }
            v1 = v5;
            v2 = a4;
        }
        v6 = a1 + 8;
        *(uint64_u *)v2 = *(uint64_u *)a1;
        if (v6 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
        a1 = v6;
    }
    return sub_140ee4d50(a1, a2, a4);
}
