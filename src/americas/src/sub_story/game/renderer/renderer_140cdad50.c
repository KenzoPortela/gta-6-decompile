#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/task/ai_142cf7af0.h"
#include "americas/src/sub_story/game/task/ai_142cf7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d770.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d8b0.h"

int8_t sub_140cdad50(void *a1)
{
    return sub_140cdad60(a1 + 16);
}

int8_t sub_140cdad60(struct s_140cdad60_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_140cdaf00(a1);
    sub_140cdadd0(a1);
    v1 = a1->f0x388_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_144e3f230(v2, v1) == 0) {
            v3 = __clobbered_rdx;
        } else {
            sub_142cf7af0(a1);
            v3 = __clobbered_rdx;
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!((a1->f0x5a0_8 & 1) == 0), 0)) {
        sub_140cdb460(a1);
        v3 = __clobbered_rdx;
    }
    return sub_14054b150(a1, v3);
}

void sub_140cdadd0(struct s_140cdadd0_0 *a1)
{
    struct s_140cdadd0_32 *v1;
    struct s_140cdadd0_33 *v2;
    uint16_t v3;
    uint8_t v4;
    uint64_t v5, v7;
    uint32_t v6;
    struct s_141706000_1 *v8;

    v1 = (struct s_140cdadd0_32 *)a1->f0x58_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return;
    }
    v2 = (struct s_140cdadd0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 2) != 0), 0)) {
        v3 = a1->f0x5a0_16;
        if (((uint8_t)v3 & 0xa) != 0) {
            a1->f0x5a0_16 = v3 & 0xfff5;
        }
    }
    v4 = a1->f0x5a0_16;
    if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
        v5 = sub_14570d8b0(a1);
        v6 = 6;
    } else {
        if (__builtin_expect(!!((v4 & 2) == 0), 1)) {
            if (__builtin_expect(!!((v4 & 8) != 0), 0)) {
                if ((uint8_t)sub_140cdb380(a1->f0x378_32) == 0) {
                    return;
                }
                v7 = sub_144fdf400(v1->f0x9c_32);
                if (v7 != 0) {
                    if ((uint32_t)sub_144f3ad10(v7 + 816) == 115) {
                        v6 = 9;
                        goto L_b12;
                    }
                }
                v6 = 8;
                goto L_b12;
            }
            if ((v4 & 0x10) != 0) {
                v6 = 42;
                goto L_b12;
            }
            if ((v4 & 0x40) != 0) {
                v6 = 88;
                goto L_b12;
            }
            return;
        }
        v5 = sub_14570d8b0(a1);
        v6 = 5;
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
L_b12:
    v8 = (struct s_141706000_1 *)sub_1402ec830();
    sub_140cdbb10(a1);
    if (__builtin_expect(!!(v8 != NULL && (uint64_t)v8 != a1->f0x58_64), 1)) {
        sub_141706000(a1, v8, v6, 0); return;
    }
    return;
}

uint64_t sub_140cdaf00(struct s_140cdaf00_0 *a1)
{
    struct s_140cdaf00_32 *v1;
    uint64_t v2, v4, v5, v10, v13, v15, v17, v19, v20;
    int32_t v3, v6, v11;
    uint32_t v7;
    struct s_140cdaf00_34 *v8, *v9, *v12, *v14, *v16, *v18;

    v1 = (struct s_140cdaf00_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1400b1e80(*(uint64_u *)(v1->f0xfb8_64 + 56)) != 0) {
            if ((uint8_t)sub_140cdb1e0(v1->f0x124c_32) == 0) {
                sub_140cdb1f0(a1);
                v1 = (struct s_140cdaf00_32 *)a1->f0x110_64;
            }
            if (__builtin_expect(!!((uint8_t)sub_144f3add0(v1, 42) != 0), 0)) {
                sub_142cf7b80(a1);
            }
        }
    }
    v2 = sub_144fd53c0();
    v3 = a1->f0x508_32;
    v4 = sub_144db7780(v3, (uint32_t)v2);
    if ((uint8_t)v4 != 0) {
        v5 = sub_144fd53c0();
        v4 = sub_144dc06d0(v3, (uint32_t)v5);
        if ((uint32_t)v4 <= 0x240c83ff) {
            sub_14098f860(a1);
            v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            if (a1->f0x508_32 == v6) {
                v4 = v6;
            } else {
                a1->f0x508_32 = v6;
                v4 = v6;
            }
        }
    } else {
        if ((int32_t)a1->f0x614_32 <= 0) {
            return v4;
        }
        v4 = sub_140cdb220(a1->f0x58_64);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return sub_14098f860(a1);
        }
        v7 = a1->f0x614_32;
        if (v7 < 1) {
            return v4;
        }
        v8 = (void *)a1 + 1568;
        v9 = v8;
        v10 = v7;
        for (;;) {
            if (v9->f0x40_32 != 0) goto continue_140cdaff5;
            v4 = sub_140cdb290(0, v9->f0x84_32);
            if ((uint8_t)v4 == 0) {
                v11 = v7;
                break;
            }
            v4 = sub_140cdb390(v9);
            v11 = a1->f0x614_32;
            break;
        continue_140cdaff5:
            v4 = v10 - 1;
            if (v10 == 1) {
                v11 = v7;
                break;
            }
            v9 = (void *)v9 + 1840;
            v10 = v4;
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v12 = v8;
        v13 = v11;
        for (;;) {
            if (v12->f0x40_32 != 1) goto continue_140cdb01a;
            v4 = sub_140cdb290(1, v12->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v12);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb01a:
            v4 = v13 - 1;
            if (__builtin_expect(!!(v13 != 1), 1)) {
                v12 = (void *)v12 + 1840;
                v13 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v14 = v8;
        v15 = v11;
        for (;;) {
            if (v14->f0x40_32 != 2) goto continue_140cdb03f;
            v4 = sub_140cdb290(2, v14->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v14);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb03f:
            v4 = v15 - 1;
            if (v15 != 1) {
                v14 = (void *)v14 + 1840;
                v15 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v16 = v8;
        v17 = v11;
        for (;;) {
            if (v16->f0x40_32 != 3) goto continue_140cdb064;
            v4 = sub_140cdb290(3, v16->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v16);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb064:
            v4 = v17 - 1;
            if (v17 != 1) {
                v16 = (void *)v16 + 1840;
                v17 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v18 = v8;
        v19 = v11;
        for (;;) {
            if (v18->f0x40_32 != 4) goto continue_140cdb089;
            v4 = sub_140cdb290(4, v18->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v18);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb089:
            v4 = v19 - 1;
            if (v19 != 1) {
                v18 = (void *)v18 + 1840;
                v19 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v20 = v11;
        for (; v8->f0x40_32 != 5; v20 = v4) {
            v8 = (void *)v8 + 1840;
            v4 = v20 - 1;
            if (v20 == 1) {
                return v4;
            }
        }
        v4 = sub_140cdb290(5, v8->f0x84_32);
        if ((uint8_t)v4 != 0) {
            return sub_140cdb390(v8);
        }
    }
    return v4;
}

int8_t sub_140cdb1e0(uint32_t a1)
{
    return sub_1406d3bd0(a1, 3);
}

int32_t sub_140cdb1f0(struct s_140cdb1f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)v1 + *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 272);
    if (a1->f0x508_32 != v2) {
        a1->f0x508_32 = v2;
    }
    return v2;
}

int8_t sub_140cdb220(struct s_140cdb220_0 *a1)
{
    struct s_140cdb220_32 *v1;
    struct s_140cdb220_33 *v2;
    uint64_t v3;
    struct s_140cdb220_34 *v4;

    if (a1 != NULL) {
        v1 = (struct s_140cdb220_32 *)sub_144da10f0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_140cdb220_33 *)sub_14034ba60(v1->f0x650_64, v1->f0x660_64);
            if (v2 != NULL) {
                v3 = sub_144f1ffd0(v2->f0x2cc_32, v2->f0x480_8);
                v4 = (struct s_140cdb220_34 *)sub_144f1ffe0(a1, (uint32_t)v3);
                return v4->f0x100_8 >> 7;
            }
        }
    }
    return 0;
}

int32_t sub_140cdb290(uint32_t a1, int32_t a2)
{
    struct s_140cdb290_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = v1->f0x100_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x108_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a1) goto continue_140cdb353;
                v17 = (v10 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 0)) {
                    return 0;
                }
                return (uint32_t)(*(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 32) <= a2);
            continue_140cdb353:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int8_t sub_140cdb380(uint32_t a1)
{
    return a1 + *(uint32_u *)&g_149dc558c < *(uint32_u *)&g_14abbef40;
}

int32_t sub_140cdb390(struct s_140cdb390_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    int64_t v4;
    uint32_t v5, v6, v9, v10;
    uint64_t v7;
    struct s_140cdb390_32 *v8;

    v1 = a1->f0x84_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1 + 128;
    v3 = (void *)a1 + 312;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (__builtin_expect(!!(((v9 >> 17) & 0x3ff) == v6 >> 22), 0)) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10 && v8->f0x0_64 != 0) goto continue_b7;
                }
            }
        }
        sub_14570d770(v2, v3 - 168);
        v5 = a1->f0x84_32;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 208;
    } while (v4 < (int32_t)v5);
    return v5;
}

void sub_140cdb460(struct s_140cdb460_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v50,
        *v53, *v56, *v59, *v62;
    struct s_140cdb460_32 *v4;
    uint16_t v5, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58,
        v61, v63;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v12;
    struct s_14542dfb0_0 *v15;
    struct s_14542dfb0_0 *v18;
    struct s_14542dfb0_0 *v21;
    struct s_14542dfb0_0 *v24;
    struct s_14542dfb0_0 *v27;
    struct s_14542dfb0_0 *v30;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    struct s_14542dfb0_0 *v48;
    struct s_14542dfb0_0 *v51;
    struct s_14542dfb0_0 *v54;
    struct s_14542dfb0_0 *v57;
    struct s_14542dfb0_0 *v60;

    v1 = a1->f0x58_64;
    v2 = (void *)a1 + 664;
    v3 = (void *)a1 + 80;
    if (__builtin_expect(!!(a1->f0x2b0_64 != 0), 0)) {
        v4 = (struct s_140cdb460_32 *)sub_1453b9a20(v2);
        if (v4 != NULL) {
            v5 = a1->f0x2a8_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, v4->f0x1798_64, *(uint32_u *)(a1->f0x2a0_64 + (v6 << 2)), a1->f0x2b0_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x2a8_16 = 0;
    a1->f0x2b8_64 = v1;
    a1->f0x2b0_64 = (uint64_t)v3;
    if (a1->f0x2aa_16 <= 17) {
        v7 = a1->f0x2a0_64;
        v8 = sub_144d9c140(4, 72);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x2aa_16 = 18;
        a1->f0x2a0_64 = v8;
        if (a1->f0x2b0_64 == 0) goto L_b57;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v9 != NULL) {
        v11 = (void *)a1->f0x2a0_64;
        v10 = a1->f0x2a8_16;
        a1->f0x2a8_16 = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)v10 << 2)) = 5;
        sub_1453b9a10(v9, 5, a1->f0x2b0_64);
    }
    if (a1->f0x2b0_64 != 0) {
        v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
        if (v12 != NULL) {
            v14 = (void *)a1->f0x2a0_64;
            v13 = a1->f0x2a8_16;
            a1->f0x2a8_16 = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = 32;
            sub_1453b9a10(v12, 32, a1->f0x2b0_64);
        }
        if (a1->f0x2b0_64 != 0) {
            v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
            if (v15 != NULL) {
                v17 = (void *)a1->f0x2a0_64;
                v16 = a1->f0x2a8_16;
                a1->f0x2a8_16 = v16 + 1;
                *(uint32_u *)(v17 + ((uint64_t)v16 << 2)) = 47;
                sub_1453b9a10(v15, 47, a1->f0x2b0_64);
            }
            if (a1->f0x2b0_64 != 0) {
                v18 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                if (v18 != NULL) {
                    v20 = (void *)a1->f0x2a0_64;
                    v19 = a1->f0x2a8_16;
                    a1->f0x2a8_16 = v19 + 1;
                    *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = 9;
                    sub_1453b9a10(v18, 9, a1->f0x2b0_64);
                }
                if (a1->f0x2b0_64 != 0) {
                    v21 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                    if (v21 != NULL) {
                        v23 = (void *)a1->f0x2a0_64;
                        v22 = a1->f0x2a8_16;
                        a1->f0x2a8_16 = v22 + 1;
                        *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = 66;
                        sub_1453b9a10(v21, 66, a1->f0x2b0_64);
                    }
                    if (a1->f0x2b0_64 != 0) {
                        v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                        if (v24 != NULL) {
                            v26 = (void *)a1->f0x2a0_64;
                            v25 = a1->f0x2a8_16;
                            a1->f0x2a8_16 = v25 + 1;
                            *(uint32_u *)(v26 + ((uint64_t)v25 << 2)) = 68;
                            sub_1453b9a10(v24, 68, a1->f0x2b0_64);
                        }
                        if (a1->f0x2b0_64 != 0) {
                            v27 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                            if (v27 != NULL) {
                                v29 = (void *)a1->f0x2a0_64;
                                v28 = a1->f0x2a8_16;
                                a1->f0x2a8_16 = v28 + 1;
                                *(uint32_u *)(v29 + ((uint64_t)v28 << 2)) = 159;
                                sub_1453b9a10(v27, 159, a1->f0x2b0_64);
                            }
                            if (a1->f0x2b0_64 != 0) {
                                v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                if (v30 != NULL) {
                                    v32 = (void *)a1->f0x2a0_64;
                                    v31 = a1->f0x2a8_16;
                                    a1->f0x2a8_16 = v31 + 1;
                                    *(uint32_u *)(v32 + ((uint64_t)v31 << 2)) = 221;
                                    sub_1453b9a10(v30, 221, a1->f0x2b0_64);
                                }
                                if (a1->f0x2b0_64 != 0) {
                                    v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                    if (v33 != NULL) {
                                        v35 = (void *)a1->f0x2a0_64;
                                        v34 = a1->f0x2a8_16;
                                        a1->f0x2a8_16 = v34 + 1;
                                        *(uint32_u *)(v35 + ((uint64_t)v34 << 2)) = 247;
                                        sub_1453b9a10(v33, 247, a1->f0x2b0_64);
                                    }
                                    if (a1->f0x2b0_64 != 0) {
                                        v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                        if (v36 != NULL) {
                                            v38 = (void *)a1->f0x2a0_64;
                                            v37 = a1->f0x2a8_16;
                                            a1->f0x2a8_16 = v37 + 1;
                                            *(uint32_u *)(v38 + ((uint64_t)v37 << 2)) = 547;
                                            sub_1453b9a10(v36, 547, a1->f0x2b0_64);
                                        }
                                        if (a1->f0x2b0_64 != 0) {
                                            v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                            if (v39 != NULL) {
                                                v41 = (void *)a1->f0x2a0_64;
                                                v40 = a1->f0x2a8_16;
                                                a1->f0x2a8_16 = v40 + 1;
                                                *(uint32_u *)(v41 + ((uint64_t)v40 << 2)) = 165;
                                                sub_1453b9a10(v39, 165, a1->f0x2b0_64);
                                            }
                                            if (a1->f0x2b0_64 != 0) {
                                                v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                if (v42 != NULL) {
                                                    v44 = (void *)a1->f0x2a0_64;
                                                    v43 = a1->f0x2a8_16;
                                                    a1->f0x2a8_16 = v43 + 1;
                                                    *(uint32_u *)(v44 + ((uint64_t)v43 << 2)) = 259;
                                                    sub_1453b9a10(v42, 259, a1->f0x2b0_64);
                                                }
                                                if (a1->f0x2b0_64 != 0) {
                                                    v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                    if (v45 != NULL) {
                                                        v47 = (void *)a1->f0x2a0_64;
                                                        v46 = a1->f0x2a8_16;
                                                        a1->f0x2a8_16 = v46 + 1;
                                                        *(uint32_u *)(v47 + ((uint64_t)v46 << 2)) = 260;
                                                        sub_1453b9a10(v45, 260, a1->f0x2b0_64);
                                                    }
                                                    if (a1->f0x2b0_64 != 0) {
                                                        v48 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                        if (v48 != NULL) {
                                                            v50 = (void *)a1->f0x2a0_64;
                                                            v49 = a1->f0x2a8_16;
                                                            a1->f0x2a8_16 = v49 + 1;
                                                            *(uint32_u *)(v50 + ((uint64_t)v49 << 2)) = 264;
                                                            sub_1453b9a10(v48, 264, a1->f0x2b0_64);
                                                        }
                                                        if (a1->f0x2b0_64 != 0) {
                                                            v51 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                            if (v51 != NULL) {
                                                                v53 = (void *)a1->f0x2a0_64;
                                                                v52 = a1->f0x2a8_16;
                                                                a1->f0x2a8_16 = v52 + 1;
                                                                *(uint32_u *)(v53 + ((uint64_t)v52 << 2)) = 271;
                                                                sub_1453b9a10(v51, 271, a1->f0x2b0_64);
                                                            }
                                                            if (a1->f0x2b0_64 != 0) {
                                                                v54 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                if (v54 != NULL) {
                                                                    v56 = (void *)a1->f0x2a0_64;
                                                                    v55 = a1->f0x2a8_16;
                                                                    a1->f0x2a8_16 = v55 + 1;
                                                                    *(uint32_u *)(v56 + ((uint64_t)v55 << 2)) = 163;
                                                                    sub_1453b9a10(v54, 163, a1->f0x2b0_64);
                                                                }
                                                                if (a1->f0x2b0_64 != 0) {
                                                                    v57 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                    if (v57 != NULL) {
                                                                        v59 = (void *)a1->f0x2a0_64;
                                                                        v58 = a1->f0x2a8_16;
                                                                        a1->f0x2a8_16 = v58 + 1;
                                                                        *(uint32_u *)(v59 + ((uint64_t)v58 << 2)) = 326;
                                                                        sub_1453b9a10(v57, 326, a1->f0x2b0_64);
                                                                    }
                                                                    if (a1->f0x2b0_64 != 0) {
                                                                        v60 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                        if (v60 != NULL) {
                                                                            v62 = (void *)a1->f0x2a0_64;
                                                                            v61 = a1->f0x2a8_16;
                                                                            a1->f0x2a8_16 = v61 + 1;
                                                                            *(uint32_u *)(v62 + ((uint64_t)v61 << 2)) = 539;
                                                                            sub_1453b9a10(v60, 539, a1->f0x2b0_64);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b57:
    v63 = a1->f0x5a0_16;
    if (((uint8_t)v63 & 1) == 0) {
        a1->f0x5a0_16 = (uint32_t)v63 | 1;
    }
    return;
}

void sub_140cdbb10(struct s_140cdbb10_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint32_t v2, v4, v6;

    v1 = a1->f0x5a0_16;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = (uint32_t)v1 & 0xfff9;
    } else {
        v2 = (uint32_t)v1 & 0xfffffffd;
    }
    v3 = (uint16_t)v2 & 8;
    v4 = v3 == 0 ? v2 : v2 & 0xfffffff5;
    v5 = (uint16_t)v4 & 0x10;
    if (v5 != 0) {
        v6 = v4 & 0xffed;
    } else {
        v6 = v4;
    }
    v7 = (uint16_t)v6 & 0x40;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v6 = v6 & 0xffbf;
    }
    if (((uint16_t)(v5 | (v3 | ((v1 & 6) | (v6 & 0x80)))) | v7) != 0) {
        a1->f0x5a0_16 = v6 & 0xff7f;
    }
    sub_144f1fb10((void *)a1 + 648); return;
}
