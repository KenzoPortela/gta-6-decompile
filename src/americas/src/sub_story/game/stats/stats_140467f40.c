#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_145292b70.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"
#include "americas/src/sub_story/game/stats/stats_145292c00.h"
#include "americas/src/sub_story/game/stats/stats_145292c30.h"
#include "americas/src/sub_story/game/stats/stats_145292d30.h"
#include "americas/src/sub_story/game/stats/stats_145292ea0.h"

int32_t sub_140467f40(struct s_140467f40_0 *a1, struct s_140468070_0 *a2)
{
    struct s_140467f40_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5, v7, v10;
    int8_t v6;
    struct s_140467f40_33 *v8;
    uint32_t v9;
    uint8_t local_40[16];

    v1 = (struct s_140467f40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = (uint32_t)sub_1404682c0(v2, (uint32_t)v3, a1->f0x1c_32 + a1->f0x18_32);
    if (v4 < 0) {
        return 0;
    }
    if (*(uint8_t *)(v2 + (uint32_t)v4) != 44) {
        return 0;
    }
    if (v4 + 1 >= v3) {
        return 0;
    }
    v5 = (uint64_t)(uint32_t)v4 + 1;
    for (;;) {
        v6 = *(uint8_t *)(v2 + v5);
        if (v6 == 44) goto continue_140467fac;
        if (v6 == 0) break;
        if ((uint8_t)sub_145292be0((uint32_t)v6) == 0) break;
    continue_140467fac:
        v5 = v5 + 1;
        if (v3 <= (int32_t)v5) {
            return 0;
        }
    }
    v7 = (uint32_t)v5;
    if (__builtin_expect(!!(*(uint8_t *)(v2 + v7) != 0), 1)) {
        *(ptr_u *)local_40 = v1;
        v8 = (struct s_140467f40_33 *)a1->f0x8_64;
        *(ptr_u *)&local_40[8] = v8;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        }
        v10 = sub_140468070(a2, local_40, v7);
        return v10;
    }
    return 0;
}

int32_t sub_140468000(struct s_140468000_0 *a1, struct s_140468070_0 *a2)
{
    struct s_140468000_32 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    uint64_t v4, v7;
    struct s_140468000_33 *v5;
    uint8_t local_10[16];

    v1 = (struct s_140468000_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x18_32;
    v3 = *(uint8_t *)(v1->f0x8_64 + v2);
    if (__builtin_expect(!!(v3 != 123), 0)) {
        if (v3 != 91) {
            return 0;
        }
        if ((int32_t)a1->f0x1c_32 <= 0) {
            return 0;
        }
    } else if ((int32_t)a1->f0x1c_32 < 1) {
        return 0;
    }
    *(ptr_u *)local_10 = v1;
    v4 = v2 + 1;
    v5 = (struct s_140468000_33 *)a1->f0x8_64;
    *(ptr_u *)&local_10[8] = v5;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
    }
    v7 = sub_140468070(a2, local_10, v4);
    return v7;
}

int8_t sub_140468070(struct s_140468070_0 *a1, struct s_140468070_1 *a2, uint32_t a3)
{
    struct s_140468070_32 *v1;
    uint32_t v2, v17, v24, v25, v26, v29, v30;
    void *v3;
    uint64_t v4, v5, v12, v19, v20, v27;
    uint8_t v6, v15, v16;
    uint32_t v7, v9, v10, v11, v13, v14, v18;
    bool v8, v21;
    struct class_14633d7c0 *v22, *v23, *v28;
    uint64_t local_48;

    sub_140468320(a1);
    v1 = (struct s_140468070_32 *)a2->f0x0_64;
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        local_48 = (uint64_t)a2;
        v4 = sub_1404682c0(v3, v2, a3);
        if ((int32_t)v4 < 0) {
            sub_140468320(a1);
        } else {
            v5 = (uint32_t)v4;
            v6 = *(uint8_t *)(v3 + v5);
            if (__builtin_expect(!!(((uint32_t)v6 | 0x20) == 123), 0)) {
                v7 = (uint32_t)sub_145292c30(v3, v2, (uint32_t)v4);
                v8 = v7 <= (int32_t)v4;
                v5 = v8 ? 0xffffffff : (uint32_t)v4;
                v9 = v8 ? 0xffffffff : v7 - (uint32_t)v4;
                v10 = 0xffffffff;
                v11 = 0xffffffff;
            } else {
                if ((uint8_t)sub_145292c00(v6) != 0) {
                    sub_140468320(a1);
                    goto L_b18;
                }
                v12 = sub_140468370(v3, v2, (uint32_t)v4);
                v13 = (uint32_t)v12 - (uint32_t)v4;
                if ((int32_t)v12 <= (int32_t)v4) {
                    sub_140468320(a1);
                    goto L_b18;
                }
                v14 = (uint32_t)sub_1404682c0(v3, v2, (uint32_t)v12);
                if (v14 < 0) {
                    v9 = v13;
                    v10 = 0xffffffff;
                    v11 = 0xffffffff;
                } else {
                    v15 = *(uint8_t *)(v3 + (uint32_t)v14);
                    if (v15 == 58 || v15 == 61) {
                        v16 = (uint8_t)sub_145292d30(v6);
                        v17 = (uint32_t)v4 + v16;
                        v18 = v16 == 0 ? v13 : v13 - 2;
                        if (__builtin_expect(!!(v17 >= v2), 0)) {
                            sub_140468320(a1);
                            goto L_b18;
                        }
                        if (v18 < 1) {
                            sub_140468320(a1);
                            goto L_b18;
                        }
                        v19 = sub_1404682c0(v3, v2, (uint32_t)(v14 + 1));
                        if ((int32_t)v19 <= v14) {
                            sub_140468320(a1);
                            goto L_b18;
                        }
                        if (((uint32_t)*(uint8_t *)(v3 + (uint32_t)v19) | 0x20) == 123) {
                            v20 = sub_145292c30(v3, v2, (uint32_t)v19);
                        } else {
                            v20 = sub_140468370(v3, v2, (uint32_t)v19);
                        }
                        v21 = (int32_t)v20 <= (int32_t)v19;
                        v5 = v21 ? 0xffffffff : (uint32_t)v19;
                        v9 = v21 ? 0xffffffff : (uint32_t)v20 - (uint32_t)v19;
                        v10 = v17;
                        v11 = v18;
                    } else {
                        v9 = v13;
                        v10 = 0xffffffff;
                        v11 = 0xffffffff;
                    }
                }
            }
            if ((int32_t)v5 < 0) {
                sub_140468320(a1);
            } else if (v9 < 1) {
                sub_140468320(a1);
            } else {
                a1->f0x18_32 = v5;
                a1->f0x1c_32 = v9;
                if (__builtin_expect(!!(a1->f0x0_64 != (uint64_t)v1), 0)) {
                    v22 = (struct class_14633d7c0 *)a2->f0x8_64;
                    v23 = (struct class_14633d7c0 *)a1->f0x8_64;
                    if (v23 != NULL) {
                        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                        if (v24 == 1) {
                            v23->vt->vf1(v23);
                            v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                            v10 = v10;
                            if (v25 == 1) {
                                v23->vt->vf2(v23);
                            }
                        }
                    }
                    a1->f0x0_64 = (uint64_t)v1;
                    a1->f0x8_64 = (uint64_t)v22;
                    if (v22 != NULL) {
                        v26 = atomic_add32((uint64_t)&v22->f0x8_32, 1);
                    }
                }
                if (v10 < 0) {
                    a1->f0x10_64 = 0xffffffffffffffff;
                } else if (v11 > 0) {
                    a1->f0x10_32 = v10;
                    a1->f0x14_32 = v11;
                } else {
                    a1->f0x10_64 = 0xffffffffffffffff;
                }
            }
        }
    }
L_b18:
    v27 = a1->f0x0_64;
    v28 = (struct class_14633d7c0 *)a2->f0x8_64;
    if (v28 != NULL) {
        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
        if (v29 == 1) {
            v28->vt->vf1(v28);
            v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
            if (v30 == 1) {
                v28->vt->vf2(v28);
            }
        }
    }
    return v27 != 0;
}

int32_t sub_1404682c0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    int8_t v2;

    if ((int32_t)a3 < 0) {
        return 0xffffffff;
    }
    if (a2 <= a3) {
        return 0xffffffff;
    }
    v1 = a3;
    if (*(uint8_t *)(a1 + v1) == 0) {
        return 0xffffffff;
    }
    for (;;) {
        v2 = *(uint8_t *)(a1 + v1);
        if (v2 == 0) break;
        if ((uint8_t)sub_145292be0((uint32_t)v2) == 0) break;
        v1 = v1 + 1;
        if (a2 == (uint32_t)v1) {
            v1 = a2;
            break;
        }
    }
    return (int32_t)v1 < (int32_t)a2 ? -(int32_t)(*(uint8_t *)(a1 + (uint32_t)v1) == 0) | (uint32_t)v1 : 0xffffffff;
}

void sub_140468320(struct s_140468320_0 *a1)
{
    uint128_t xmm0;
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;

    *(uint128_u *)((void *)a1 + 16) = v_eq32x4(xmm0, xmm0);
    v1 = (struct class_14633d7c0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}

int32_t sub_140468370(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v8;
    void *v2, *v5;
    uint8_t v3, v6, v7;
    uint32_t v4, v9;

    if (__builtin_expect(!!((int32_t)a3 < 0), 1)) {
        return 0xffffffff;
    }
    v1 = a3;
    if (a2 <= a3) {
        return 0xffffffff;
    }
    v2 = a1 + v1;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_145292d30(v3) == 0), 0)) {
        return sub_145292b70(a1, a2, a3);
    }
    if (a3 + 1 >= a2) {
        return 0xffffffff;
    }
    v4 = a2 - 1;
    v5 = v2 + 1;
    v6 = 0;
    do {
        v7 = *(uint8_t *)v5;
        if (v7 == 0) {
            return 0xffffffff;
        }
        if ((v6 & 1) == 0) {
            v8 = sub_145292ea0(v7);
            if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                v6 = 1;
                goto continue_b12;
            }
            if ((uint8_t)sub_145292d30(v7) != 0) {
                return (uint32_t)v1 + 2;
            }
        }
        v6 = 0;
    continue_b12:
        v9 = (uint32_t)v1 + 1;
        v5 = v5 + 1;
        v1 = v9;
    } while (v4 != v9);
    return 0xffffffff;
}
