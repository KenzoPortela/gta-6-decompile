#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1f20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"

int32_t sub_1445c1f20(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v5;
    int64_t v2;
    int32_t v3, v4, v7, v8;
    uint8_t v6;

    v1 = *(uint64_u *)a1;
    v2 = a3;
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(uint64_u *)a1;
        if (v5 >= a2) break;
        v6 = *(uint8_t *)v5;
        if ((uint8_t)((((uint64_t)a1 & 0xffffffffffffff00) | v6) - 48) < 10) goto continue_1445c1f73;
        v7 = (uint32_t)v6 - 65;
        if (v7 > 37 || !(((uint64_t)0x3f0000003f >> ((uint64_t)v7 & 0x3f)) & 1)) break;
    continue_1445c1f73:
        v8 = v3 << 4;
        v3 = (uint8_t)sub_1445c1fb0(a1, a2) | v8;
        if (v4 == 1) {
            v5 = *(uint64_u *)a1;
            break;
        }
        v4 = v4 - 1;
    }
    if ((int64_t)(v5 - v1) < v2) {
        *(uint64_u *)a1 = v1;
    }
    return v3;
}

int32_t sub_1445c1fb0(void *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4, v5;

    v1 = *(uint64_u *)a1;
    if (v1 >= a2) {
        return 0;
    }
    *(uint64_u *)a1 = v1 + 1;
    v2 = *(uint8_t *)v1;
    v3 = (a2 & 0xffffffffffffff00) | v2;
    v4 = v3 - 48;
    if ((uint8_t)v4 < 10) {
        return v4;
    }
    if (__builtin_expect(!!((uint8_t)(v3 - 65) > 5), 0)) {
        if ((uint8_t)(v3 - 97) > 5) {
            *(uint64_u *)a1 = v1;
            return 0;
        }
        v5 = (a2 & 0xffffffffffffff00) | (uint8_t)(v2 - 87);
    } else {
        v5 = (a2 & 0xffffffffffffff00) | (uint8_t)(v2 - 55);
    }
    return v5;
}

uint64_t sub_1445c1ff0(struct s_1445d63b0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)a2 | 0x30;
    v2 = (uint8_t)a2 < 10 ? (uint32_t)v1 : (uint32_t)(uint8_t)(a2 + 55);
    return ((void * (*)(FD_ANYARGS))sub_1445d63b0)(a1, v2, v1);
}

void sub_1445c2010(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3)
{
    uint64_t v1, v2;
    uint64_t local_38;

    local_38 = a1;
    if (a2 < 1) {
        return;
    }
    v1 = a1 + a2;
    do {
        v2 = sub_140d42820(&local_38);
        if ((int32_t)v2 <= 127) {
            if ((*(uint32_u *)(g_146634cd0 + ((int64_t)((int32_t)v2 / 32) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1) {
                sub_1445d63b0(a3, (uint32_t)(int8_t)v2);
                continue;
            }
        }
        sub_1445d63b0(a3, 37);
        if (((uint32_t)v2 & 0xff00) != 0) {
            sub_1445d63b0(a3, 117);
            sub_1445c1ff0(a3, (uint8_t)(v2 >> 8) >> 4);
            sub_1445c1ff0(a3, (uint8_t)(v2 >> 8) & 0xf);
        }
        sub_1445c1ff0(a3, (uint8_t)v2 >> 4);
        sub_1445c1ff0(a3, (uint8_t)v2 & 0xf);
    } while (local_38 < v1);
    return;
}

int8_t sub_1445c20f0(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v12;
    uint32_t v7;
    int64_t v9;
    uint8_t v11;
    uint8_t local_88[48];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_46[6];

    *(uint8_t *)&local_88[47] = a4;
    local_50 = a1;
    v1 = sub_140d427b0(a1, 0xffffffffffffffff);
    if (a2 < 1) {
        return 1;
    }
    v2 = a1 + a2;
    v3 = 0;
    do {
        v4 = sub_140d42820(&local_50);
        v5 = v3 + 1;
        if ((int32_t)v4 < 128) {
            v6 = (int64_t)((int32_t)v4 / 32) << 2;
            if (!((*(uint32_u *)(g_146634cb0 + v6) >> ((uint32_t)v4 & 0x1f)) & 1)) {
                if (*(uint8_t *)&local_88[47] != 0) goto L_b3;
                if ((*(uint32_u *)(g_146634cc0 + v6) & ((uint32_t)1 << ((uint8_t)v4 & 0x1f))) == 0) goto L_b3;
            }
            sub_1445d63b0(a3, (uint32_t)(int8_t)v4);
            v3 = v5;
            continue;
        }
    L_b3:
        if (((uint32_t)v4 & 0xfffffc00) == 0xdc00) {
            return 0;
        }
        if ((uint32_t)v4 - 0xdc00 < 0xfffffc00) {
            v7 = v4;
        } else {
            v5 = v3 + 2;
            if (v5 == v1) {
                return 0;
            }
            v8 = sub_140d42820(&local_50);
            if (((uint32_t)v8 & 0xfffffc00) != 0xdc00) {
                return 0;
            }
            v7 = ((uint32_t)v4 << 10) + v8 + 0xfffffffffca02400;
        }
        local_58 = 0;
        sub_141725820(local_46, 6, &local_58, v7);
        v9 = local_58;
        if (v9 == 0) {
            return 0;
        }
        if (v9 < 1) {
            v3 = v5;
            continue;
        }
        v10 = 0;
        do {
            v11 = *(uint8_t *)(local_88 + v10 + 66);
            sub_1445d63b0(a3, 37);
            sub_1445c1ff0(a3, v11 >> 4);
            v12 = sub_1445c1ff0(a3, v11 & 0xf);
            v10 = v10 + 1;
        } while ((uint64_t)v9 != v10);
        v3 = v5;
    } while (local_50 < v2);
    return 1;
}

int32_t sub_1445c2290(void *a1, int64_t a2, struct s_1445d63b0_0 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v5, v6;
    void *v3;
    int8_t v4;
    uint64_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 < 1) {
        return v1;
    }
    v2 = a2 + (uint64_t)a1;
    do {
        v3 = a1 + 1;
        v4 = *(uint8_t *)a1;
        local_38 = (uint64_t)v3;
        if (v4 != 37) {
            v5 = (uint32_t)v4;
            a1 = v3;
        } else {
            v6 = sub_1445c1f20(&local_38, v2, (uint8_t)(((*(uint8_t *)v3 == 117) << 1) + 2));
            a1 = (void *)local_38;
            if (a1 == v3) {
                return 0;
            }
            v5 = (uint16_t)v6;
        }
        sub_1445d63b0(a3, v5);
    } while ((uint64_t)a1 < v2);
    return v1;
}

int32_t sub_1445c2320(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10, v11, v14, v16, v17, v18, v19, v24;
    int8_t v5, v12;
    uint32_t v6, v8, v13, v15, v21, v22, v23;
    uint8_t v20;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_64;
    uint8_t local_63[27];
    uint64_t local_48;

    if (__builtin_expect(!!(a2 < 1), 0)) {
        return (a1 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_63[19] = a2;
    v1 = a1 + a2;
    local_71 = a4;
    *(ptr_u *)&local_63[11] = a3;
    *(uint64_u *)&local_63[3] = v1;
    v2 = 0;
    v3 = (uint32_t)a4;
    do {
        v4 = a1 + 1;
        v5 = *(uint8_t *)a1;
        local_70 = v4;
        if (!(v5 != 37)) {
            v9 = sub_1445c1fb0(&local_70, v1);
            v10 = local_70;
            if (v10 == v4) {
                return 0;
            }
            v11 = sub_1445c1fb0(&local_70, v1);
            a1 = local_70;
            if (a1 == v10) {
                return 0;
            }
            v7 = v2 + 2;
            v12 = (uint8_t)v11 | ((uint8_t)v9 << 4);
            if (v12 < 0) {
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = v13 + 1;
                    if ((int8_t)((uint32_t)(uint8_t)v12 << ((uint8_t)v15 & 0x1f)) < 0) {
                        v13 = v15;
                        v14 = v14 + 1;
                    } else {
                        break;
                    }
                }
                if (v13 == 0 || v15 > 4) {
                    return 0;
                }
                local_64 = v12;
                if ((uint32_t)((uint64_t)v15 * 3 - 3) + v7 >= *(uint64_u *)&local_63[19]) {
                    return 0;
                }
                if (__builtin_expect(!!(v15 >= 2), 1)) {
                    v16 = (uint64_t)local_63;
                    do {
                        v17 = a1 + 1;
                        local_70 = v17;
                        if (*(uint8_t *)a1 != 37) {
                            return 0;
                        }
                        v18 = sub_1445c1fb0(&local_70, *(uint64_u *)&local_63[3]);
                        v3 = local_70;
                        if (v3 == v17) {
                            return 0;
                        }
                        v19 = sub_1445c1fb0(&local_70, *(uint64_u *)&local_63[3]);
                        a1 = local_70;
                        if (a1 == v3) {
                            return 0;
                        }
                        v20 = (uint8_t)v19 | ((uint8_t)v18 << 4);
                        if (!sub_overflow_s8(0, v20 & 0xc0)) {
                            return 0;
                        }
                        *(uint8_t *)v16 = v20;
                        v7 = v7 + 3;
                        v16 = v16 + 1;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
                local_48 = (uint64_t)&local_64;
                v21 = (uint32_t)sub_140d42820(&local_48);
                if (v21 == 0xfffd) {
                    return 0;
                }
                if (v21 > 0xffff) {
                    v3 = (v3 & 0xffffffffffffff00) | local_71;
                    a3 = *(ptr_u *)&local_63[11];
                    v1 = *(uint64_u *)&local_63[3];
                    if (v21 > 0x10ffff) {
                        return 0;
                    }
                    v22 = (v21 & 0x3ff) | 0xdc00;
                    sub_1445d63b0(a3, (((v21 + 0xf0000) >> 10) & 0x3ff) | 0xd800);
                    sub_1445d63b0(a3, v22);
                    v8 = __clobbered_rcx;
                    goto continue_b14;
                }
                v23 = v21;
                v3 = (v3 & 0xffffffffffffff00) | local_71;
                a3 = *(ptr_u *)&local_63[11];
                v1 = *(uint64_u *)&local_63[3];
            } else {
                v23 = (uint8_t)v12;
            }
            if (__builtin_expect(!!(((v23 > 127) | (uint8_t)v3) != 0), 0)) {
                sub_1445d63b0(a3, v23);
                v8 = __clobbered_rcx;
                goto continue_b14;
            }
            if (!((*(uint32_u *)(g_146634cc0 + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1)) {
                sub_1445d63b0(a3, v23);
                v8 = __clobbered_rcx;
                goto continue_b14;
            }
            v8 = 0x46634cc0;
            while (v2 <= v7) {
                v24 = v2 + 1;
                sub_1445d63b0(a3, (uint32_t)*(int8_t *)(a1 + v2));
                v2 = v24;
                v8 = __clobbered_rcx;
            }
        } else {
            v6 = v5;
            sub_1445d63b0(a3, v6);
            v7 = v2;
            a1 = v4;
            v8 = __clobbered_rcx;
        }
    continue_b14:
        v2 = v7 + 1;
    } while (a1 < v1);
    a1 = v8;
    return (a1 & 0xffffffffffffff00) | 1;
}

void sub_1445c2580(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3)
{
    sub_1445c2010(a1, a2, a3); return;
}

int8_t sub_1445c2590(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3, uint8_t a4)
{
    return sub_1445c20f0(a1, a2, a3, a4);
}

int32_t sub_1445c25a0(void *a1, int64_t a2, struct s_1445d63b0_0 *a3)
{
    return sub_1445c2290(a1, a2, a3);
}

int32_t sub_1445c25b0(uint64_t a1, int64_t a2, struct s_1445d63b0_0 *a3, uint8_t a4)
{
    return sub_1445c2320(a1, a2, a3, a4);
}
