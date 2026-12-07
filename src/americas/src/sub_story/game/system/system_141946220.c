#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_141a400f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e950.h"
#include "americas/src/sub_story/game/weapons/weapons_145f172d0.h"

int8_t sub_141946220(void *a1, struct s_141946220_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v17;
    uint32_t v2, v13;
    void *v10, *v16;
    struct s_140004b40_0 *v15;
    bool v18;

    sub_144ec6720();
    v1 = *(uint64_u *)&g_149dc63f0;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = 0;
    } else if (v1 != 0xffffffff) {
        v3 = *(uint64_u *)&g_149dc6538;
        if (v3 == -1 || v3 == 0xffffffff) {
            v2 = 1;
        } else {
            v4 = *(uint64_u *)&g_149dc6680;
            if (v4 == -1 || v4 == 0xffffffff) {
                v2 = 2;
            } else {
                v5 = *(uint64_u *)&g_149dc67c8;
                if (v5 == -1 || v5 == 0xffffffff) {
                    v2 = 3;
                } else {
                    v6 = *(uint64_u *)&g_149dc6910;
                    if (v6 == -1 || v6 == 0xffffffff) {
                        v2 = 4;
                    } else {
                        v7 = *(uint64_u *)&g_149dc6a58;
                        if (v7 == -1 || v7 == 0xffffffff) {
                            v2 = 5;
                        } else {
                            v8 = *(uint64_u *)&g_149dc6ba0;
                            if (v8 == -1 || v8 == 0xffffffff) {
                                v2 = 6;
                            } else {
                                v9 = *(uint64_u *)&g_149dc6ce8;
                                if (v9 != -1 && v9 != 0xffffffff) {
                                    v10 = (void *)a2->f0x18_64;
                                    if (v10 == NULL) {
                                        v11 = 0;
                                        goto L_b7;
                                    }
                                    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                                    sub_1419463d0(v10, v12);
                                    v11 = 0;
                                    goto L_b7;
                                }
                                v2 = 7;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(a2->f0x18_64 == 0), 1)) {
        v11 = sub_141946480(a2, v2);
    } else {
        v13 = a2->f0x8_32;
        v14 = sub_1419463e0(v13);
        if (v14 == -1) {
            v11 = sub_141946480(a2, v2);
        } else if (v14 != 0xffffffff) {
            v15 = (struct s_140004b40_0 *)sub_14541e950(v13);
            sub_140004b40(v15);
            v11 = sub_141946480(a2, v2);
            sub_144d9dab0(v15);
        } else {
            v11 = sub_141946480(a2, v2);
        }
    }
    if (v11 == 0) {
        v16 = (void *)a2->f0x18_64;
        v17 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        sub_1419463d0(v16, v17);
        v11 = 0;
    }
L_b7:
    *(uint64_u *)a1 = v11;
    v18 = v11 != 0;
    sub_144ec6670();
    return v18;
}

int8_t sub_1419463d0(void *a1, uint8_t a2)
{
    void *v1;

    *(uint8_t *)(a1 + 576) = a2;
    v1 = a1 + 452;
    return atomic_xchg8((uint64_t)v1, 11);
}

uint64_t sub_1419463e0(uint32_t a1)
{
    struct s_1419463e0_32 *v1;

    if (*(uint32_u *)&g_149dd6f50 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd6f50;
    } else if (*(uint32_u *)&g_149dd6f90 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd6f90;
    } else if (*(uint32_u *)&g_149dd6fd0 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd6fd0;
    } else if (*(uint32_u *)&g_149dd7010 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd7010;
    } else if (*(uint32_u *)&g_149dd7050 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd7050;
    } else if (*(uint32_u *)&g_149dd7090 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd7090;
    } else if (*(uint32_u *)&g_149dd70d0 == a1) {
        v1 = (struct s_1419463e0_32 *)&g_149dd70d0;
    } else {
        if (*(uint32_u *)&g_149dd7110 != a1) {
            return 0xffffffffffffffff;
        }
        v1 = (struct s_1419463e0_32 *)&g_149dd7110;
    }
    return v1->f0x8_64;
}

uint64_t sub_141946480(struct s_141946480_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v11, v13, v14, v16, v18;
    void *v3, *v7, *v9, *v10, *v12, *v17;
    bool v4;
    uint32_t v15;
    uint8_t local_138[264];

    v1 = (uint64_t)a2 * 328;
    sub_1428cb210((void *)&g_149dc6400 + v1, a1->f0x10_64, 1, 0);
    if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = sub_1419463e0(a1->f0x8_32);
    }
    v3 = (void *)g_149dc63e0 + v1;
    v4 = v2 == 0xffffffff;
    if (v4 || v2 == -1) {
        v5 = a1->f0x10_64;
        sub_144e4cc20(local_138, "%s", v5);
        v6 = v1 + (uint64_t)g_149dc6408;
        v7 = *(ptr_u *)v6;
        v8 = VCALL(v7, 4)(v7, local_138, 1);
        if (v8 == 0xffffffff || v8 == -1) {
            v9 = *(ptr_u *)v6;
            sub_144e4cc20(local_138, "%s.bk2", v5);
            v8 = VCALL(v9, 4)(v9, local_138, 1);
            if (v8 == 0xffffffff || v8 == -1) {
                v10 = *(ptr_u *)v6;
                sub_144e4cc20(local_138, "%s.bik", v5);
                v8 = VCALL(v10, 4)(v10, local_138, 1);
                if (v8 == -1 || v8 == 0xffffffff) {
                    return 0;
                }
            }
        }
    } else {
        v8 = v2;
    }
    v11 = v1 + (uint64_t)g_149dc63f0;
    *(uint64_u *)v11 = v8;
    if (v8 == 0xffffffff) {
        return 0;
    }
    if (v4 || v2 == -1) {
        v12 = *(ptr_u *)(g_149dc6408 + v1);
        v13 = VCALL(v12, 20)(v12, v8);
        *(uint64_u *)(g_149dc63e8 + v1) = v13;
    } else if (a1->f0x18_64 != 0) {
        v13 = sub_145f172d0(a1->f0x8_32);
        *(uint64_u *)(g_149dc63e8 + v1) = v13;
    } else {
        v13 = *(uint64_u *)(g_149dc63e8 + v1);
    }
    if (v13 == 0) {
        return 0;
    }
    *(uint64_u *)v3 = 0;
    *(uint8_t *)(g_149dc63f8 + v1) = 0;
    v14 = a1->f0x18_64;
    *(uint64_u *)(g_149dc6518 + v1) = v14;
    v15 = a1->f0x8_32;
    v16 = v1 + (uint64_t)g_149dc6520;
    *(uint32_u *)v16 = v15;
    if (v14 == 0) {
        v17 = *(ptr_u *)(g_149dc6408 + v1);
        VCALL(v17, 15)(v17, *(uint64_u *)v11, 0, 0);
        return (uint64_t)v3;
    }
    if (v4 || v2 == -1) {
        sub_141a40370(v15, *(uint64_u *)v11);
        sub_141a402e0(*(uint32_u *)v16, *(uint64_u *)(g_149dc63e8 + v1));
        v18 = *(uint32_u *)v16;
    } else {
        v18 = v15;
    }
    sub_141a40250(v18, 1);
    v17 = *(ptr_u *)(g_149dc6408 + v1);
    VCALL(v17, 15)(v17, *(uint64_u *)v11, 0, 0);
    return (uint64_t)v3;
}
