#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee6ee0.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440959a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504d8e0.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/audio/audio_14504e470.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"
#include "americas/src/sub_story/game/vfx/vfx_145177080.h"
#include "americas/src/sub_story/game/vfx/vfx_145592290.h"

void sub_145175fc0(struct s_145175fc0_0 *a1, struct s_145175fc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v9, v14, v26, v46, v47, v48;
    uint64_t v4, v5, v6, v7, v10, v15, v18, v19, v20, v21, v25, v28, v29, v31, v32, v33, v35, v36, v37,
        v39, v40, v41, v42, v43, v44, v45, v49, v50, v52, v53, v55, v56, v58, v59, v60, v62, v63, v64,
        v65, v66;
    struct s_145176500_0 *v8, *v16;
    int64_t v11;
    void *v12, *v13, *v27;
    struct s_145176500_1 *v17;
    uint32_t v22;
    struct s_145175fc0_32 *v23, *v24;
    bool v30, v51;
    struct s_145176470_0 *v34;
    struct s_145176470_0 *v38;
    struct s_1402a6b20_0 *v54;
    struct s_1402a6b20_0 *v57;
    struct s_14504dbc0_0 *v61;

    sub_14504d8e0(a1);
    v1 = a1->f0x14_32;
    v2 = a2->f0x14_32 & 0x7fffffff;
    if (v1 < v2) {
        if (__builtin_expect(!!(a1->f0x10_32 >= v2), 1)) {
            v3 = v1;
        } else {
            v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 0)) {
                v5 = *(uint64_u *)&g_149e4ff20;
                v6 = (v5 + 3) & 0xfffffffffffffffc;
                v7 = v6 - v5;
                if (v6 + v4 > *(uint64_u *)&g_149e4ff28) {
                    __trap("bp");
                }
                v8 = (struct s_145176500_0 *)(v6 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v9 = *(uint32_u *)&g_149e4ff10;
                v10 = v7 + v4;
                if (v9 != *(uint32_u *)&g_149e4ff14) {
                    v11 = v9;
                } else {
                    sub_142449060(v9 + 16, v9);
                    v11 = *(uint32_u *)&g_149e4ff10;
                }
                v12 = *(ptr_u *)&g_149e4ff08;
                *(uint32_u *)&g_149e4ff10 = v11 + 1;
                v13 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 24;
                *(ptr_u *)v13 = v8;
                *(uint64_u *)(((char *)(v13)) + 8) = v10;
                *(uint8_t *)(((char *)(v13)) + 16) = 1;
                ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v10;
            } else {
                v8 = (struct s_145176500_0 *)sub_144d9c140(4, v4);
            }
            v14 = a1->f0x14_32;
            if (v14 != 0) {
                v15 = a1->f0x18_64;
                v16 = v8;
                v17 = (struct s_145176500_1 *)(v15 != 1 ? v15 + (uint64_t)a1 + 24 : 0);
                v18 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
                do {
                    if (v16 != NULL) {
                        sub_145176500(v16, v17);
                    }
                    v16 = ((struct s_1402a6b50_0 *)(((char *)((void *)v16)) + 12));
                    v17 = ((struct s_145176500_1 *)(((char *)((void *)v17)) + 12));
                    v18 = v18 - 12;
                } while (v18 != 0);
            }
            v19 = a1->f0x18_64;
            v20 = v19 + (uint64_t)&a1->f0x18_64;
            if (__builtin_expect(!!(((v20 == 0) | (v19 == 1)) == 0), 1)) {
                v21 = *(uint64_u *)&g_149e4ff18;
                if (__builtin_expect(!!(!(((v21 <= v20) & (v21 != 0) & (v21 + 0x1000000 > v20)) != 0)), 1)) {
                    sub_144d9c130(v20);
                } else {
                    v22 = *(uint32_u *)&g_149e4ff10;
                    if (v22 != 0) {
                        v23 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                        v24 = v23;
                        v25 = ((uint64_t)(uint32_t)v22 << 3) + ((uint64_t)(uint32_t)v22 << 4);
                        for (;;) {
                            if (v24->f0x0_64 == v20) {
                                v24->f0x10_8 = 0;
                                break;
                            }
                            if (v25 == 24) break;
                            v24 = ((struct s_140108a20_32 *)(((char *)((void *)v24)) + 24));
                            v25 = v25 - 24;
                        }
                        if (v22 >= 1) {
                            v26 = v22 - 1;
                            v27 = ((char *)((void *)v23)) + (uint64_t)v26 * 24;
                            if (*(uint64_u *)v27 == v20) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v27)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v26;
                            }
                        }
                    }
                }
            }
            sub_145177040(((char *)((void *)a1)) + 24, v8);
            a1->f0x10_32 = v2;
            v3 = a1->f0x14_32;
        }
        v28 = a1->f0x18_64;
        v29 = v28 + (uint64_t)a1 + 24;
        v30 = v3 == v2;
        if (v30 || v28 == 1) {
            v31 = v28 != 1 ? v29 : 0;
            if (!v30) {
                v32 = v3;
                v33 = (v32 << 2) + (v32 << 3);
                v34 = (struct s_145176470_0 *)(v31 + v33);
                v35 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - v33;
                do {
                    if (v34 != NULL) {
                        sub_145176470(v34);
                    }
                    v34 = ((struct s_142fd10f0_32 *)(((char *)((void *)v34)) + 12));
                    v35 = v35 - 12;
                } while (v35 != 0);
            }
        } else {
            v36 = v3;
            v37 = (v36 << 2) + (v36 << 3);
            v38 = (struct s_145176470_0 *)(v29 + v37);
            v39 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - v37;
            do {
                if (v38 != NULL) {
                    sub_145176470(v38);
                }
                v38 = ((struct s_142fd10f0_32 *)(((char *)((void *)v38)) + 12));
                v39 = v39 - 12;
            } while (v39 != 0);
        }
    }
    a1->f0x14_32 = v2;
    if ((a2->f0x14_32 & 0x7fffffff) != 0) {
        v40 = 0;
        v41 = 0;
        do {
            v42 = a2->f0x18_64;
            if (v42 == 1) {
                v43 = 0;
            } else {
                v43 = v42 + (uint64_t)&a2->f0x18_64;
            }
            v44 = a1->f0x18_64;
            if (v44 == 1) {
                v45 = 0;
            } else {
                v45 = v44 + (uint64_t)&a1->f0x18_64;
            }
            sub_1451764b0(((struct s_1451764b0_0 *)(v45 + v40)), ((struct s_1451764b0_0 *)(v43 + v40)));
            v41 = v41 + 1;
            v40 = v40 + 12;
        } while (v41 < (a2->f0x14_32 & 0x7fffffff));
    }
    v46 = a1->f0x24_32;
    v47 = a2->f0x24_32 & 0x7fffffff;
    if (__builtin_expect(!!(v46 < v47), 0)) {
        if (a1->f0x20_32 >= v47) {
            v48 = v46;
        } else {
            sub_145177080(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 32)), v47);
            v48 = a1->f0x24_32;
        }
        v49 = a1->f0x28_64;
        v50 = v49 + (uint64_t)a1 + 40;
        v51 = v48 == v47;
        if (__builtin_expect(!!(v51 || v49 == 1), 0)) {
            v52 = v49 != 1 ? v50 : 0;
            if (!v51) {
                v53 = (uint64_t)v48 << 5;
                v54 = (struct s_1402a6b20_0 *)(v52 + v53);
                v55 = ((uint64_t)v47 << 5) - v53;
                do {
                    if (v54 != NULL) {
                        sub_1402a6b20(v54);
                    }
                    v54 = ((struct s_140150ab0_32 *)(((char *)((void *)v54)) + 32));
                    v55 = v55 - 32;
                } while (v55 != 0);
            }
        } else {
            v56 = (uint64_t)v48 << 5;
            v57 = (struct s_1402a6b20_0 *)(v50 + v56);
            v58 = ((uint64_t)v47 << 5) - v56;
            do {
                if (v57 != NULL) {
                    sub_1402a6b20(v57);
                }
                v57 = ((struct s_140150ab0_32 *)(((char *)((void *)v57)) + 32));
                v58 = v58 - 32;
            } while (v58 != 0);
        }
    } else if (v46 > v47) {
        v59 = a1->f0x28_64;
        v60 = (uint64_t)v47 << 5;
        v61 = (struct s_14504dbc0_0 *)((v59 != 1 ? v59 + (uint64_t)a1 + 40 : 0) + v60);
        v62 = ((uint64_t)v46 << 5) - v60;
        do {
            sub_14504dbc0(v61);
            v61 = ((struct s_1402a6fc0_1 *)(((char *)((void *)v61)) + 32));
            v62 = v62 - 32;
        } while (v62 != 0);
    }
    a1->f0x24_32 = v47;
    if ((a2->f0x24_32 & 0x7fffffff) != 0) {
        v63 = 0;
        v64 = 0;
        do {
            v65 = a2->f0x28_64;
            v66 = a1->f0x28_64;
            sub_145176560(((struct s_145176560_0 *)((v66 == 1 ? 0 : v66 + (uint64_t)&a1->f0x28_64) + v63)), ((struct s_145176560_1 *)((v65 == 1 ? 0 : v65 + (uint64_t)&a2->f0x28_64) + v63)));
            v64 = v64 + 1;
            v63 = v63 + 32;
        } while (v64 < (a2->f0x24_32 & 0x7fffffff));
    }
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x30_64 = a3;
    a1->f0x38_8 = a2->f0x38_8;
    return;
}

struct s_145176470_0 *sub_145176470(struct s_145176470_0 *a1)
{
    sub_145176490(((struct s_140122ce0_37 *)(a1)));
    a1->f0x8_32 = 0;
    return a1;
}

struct s_145176490_0 *sub_145176490(struct s_145176490_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x6_16 = 0xffff;
    return a1;
}

struct s_1451764b0_0 *sub_1451764b0(struct s_1451764b0_0 *a1, struct s_1451764b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = a2->f0x4_8;
    a1->f0x4_8 = v1;
    a1->f0x6_16 = a2->f0x6_16;
    if (v1 == 12) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    v2 = (uint32_t)v1 - 1;
    if (v2 > 18) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    case 1: case 18:
        break;
    case 2:
        a1->f0x8_8 = a2->f0x8_8;
        return a1;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        return a1;
    default:
        __unreachable();
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

struct s_145176500_0 *sub_145176500(struct s_145176500_0 *a1, struct s_145176500_1 *a2)
{
    uint8_t v1;
    bool v2;

    sub_1402a6b50(a1, a2->f0x0_32, a2->f0x4_8);
    v1 = a1->f0x4_8;
    if (__builtin_expect(!!(v1 == 12), 1)) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    v2 = v1 == 2;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        if (v1 == 3) {
            a1->f0x8_8 = a2->f0x8_8;
            return a1;
        }
        if (__builtin_expect(!!(v1 != 19), 0)) {
            return a1;
        }
    } else if (!v2) {
        if (v1 != 1) {
            return a1;
        }
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

struct s_145176560_0 *sub_145176560(struct s_145176560_0 *a1, struct s_145176560_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v8, v10, v17, v21, v29, v46;
    uint64_t v4, v6, v9, v11, v12, v14, v15, v18, v19, v20, v22, v23, v24, v25, v26, v27, v30, v35, v36,
        v38, v41, v42, v43, v44, v47, v49, v51, v52, v56, v57, v58, v59, v62, v63;
    void *v5, *v7, *v13, *v16, *v32, *v33, *v34, *v37, *v40, *v45, *v48, *v50, *v61;
    struct class_1465a20d0 *v28;
    int64_t v31;
    struct class_1465a2830 *v39;
    v256_t v53, v60;
    uint128_t v54, v55;
    uint8_t local_30[8];

    a1->f0x0_32 = a2->f0x0_32;
    sub_145176ba0(a1);
    v1 = a2->f0x4_8;
    a1->f0x4_8 = v1;
    v2 = (uint32_t)v1 - 4;
    a1->f0x6_16 = a2->f0x6_16;
    if (__builtin_expect(!!((void *)a2 != a1), 0)) {
        if (__builtin_expect(!!(v2 > 36), 0)) {
            return a1;
        }
        switch ((uint64_t)v2) {
        case 0:
            goto L_14517678f;
        case 1:
            goto L_1451768a4;
        case 2: case 3: case 4: case 10: case 17:
            *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
            return a1;
        case 5:
            goto L_1451768c1;
        case 6:
            goto L_14517690b;
        case 7:
            goto L_b26;
        case 8: case 15: case 18:
            return a1;
        case 9:
            goto L_14517670a;
        case 11:
            sub_14408a600(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 12: case 13:
            a1->f0x10_64 = a2->f0x10_64;
            return a1;
        case 14: case 16:
            a1->f0x10_64 = a2->f0x10_64;
            return a1;
        case 19:
            a1->f0x14_32 = 0;
            v3 = a2->f0x14_32;
            if (v3 == 0) {
                return a1;
            }
            v4 = a2->f0x18_64;
            v5 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 24);
            sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v3);
            v6 = a1->f0x18_64;
            v7 = (void *)(v6 == 1 ? 0 : v6 + (uint64_t)a1 + 24);
            if (__builtin_expect(!!(v3 == 1), 0)) {
                *(uint32_u *)v7 = *(uint32_u *)v5;
                v8 = v3;
                a1->f0x14_32 = v8;
                return a1;
            }
            v9 = (uint64_t)v3 << 2;
            v8 = v3;
            memcpy(v7, v5, v9);
            a1->f0x14_32 = v8;
            return a1;
        case 20:
            a1->f0x14_32 = 0;
            v10 = a2->f0x14_32;
            if (v10 == 0) {
                return a1;
            }
            v11 = a2->f0x18_64;
            v12 = (uint64_t)v10 << 2;
            v13 = (void *)(v11 == 1 ? 0 : v11 + (uint64_t)a2 + 24);
            sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v10);
            v14 = 0;
            v8 = v10;
            v15 = a1->f0x18_64;
            v16 = (void *)(v15 == 1 ? v14 : v15 + (uint64_t)a1 + 24);
            break;
        case 21:
            sub_14408a670(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 22:
            sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
            return a1;
        case 23:
            sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
            return a1;
        case 24:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 25:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 26:
            a1->f0x14_32 = 0;
            v17 = a2->f0x14_32;
            if (v17 == 0) {
                return a1;
            }
            v18 = a2->f0x18_64;
            v12 = (uint64_t)v17 << 4;
            v13 = (void *)(v18 == 1 ? 0 : v18 + (uint64_t)a2 + 24);
            sub_1402a7e40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v17);
            v19 = 0;
            v8 = v17;
            v20 = a1->f0x18_64;
            v16 = (void *)(v20 == 1 ? v19 : v20 + (uint64_t)a1 + 24);
            break;
        case 27:
            sub_14408ab30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 28:
            sub_14408abb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 29:
            a1->f0x14_32 = 0;
            v21 = a2->f0x14_32;
            if (v21 == 0) {
                return a1;
            }
            v22 = a2->f0x18_64;
            v12 = (uint64_t)v21 << 2;
            v13 = (void *)(v22 == 1 ? 0 : v22 + (uint64_t)a2 + 24);
            sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v21);
            v23 = 0;
            v8 = v21;
            v24 = a1->f0x18_64;
            v16 = (void *)(v24 == 1 ? v23 : v24 + (uint64_t)a1 + 24);
            break;
        case 30:
            sub_14408acb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 31:
            sub_14408aa30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 32:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 33:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 34:
            sub_14408ac30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 35:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 36:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        default:
            __unreachable();
        }
        memcpy(v16, v13, v12);
        a1->f0x14_32 = v8;
        return a1;
    }
    if (v2 > 36) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        goto L_14517678f;
    case 1:
        goto L_1451768a4;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
        return a1;
    case 5:
        goto L_1451768c1;
    case 6:
        goto L_14517690b;
    case 7:
        goto L_b26;
    case 8: case 15: case 18: case 19: case 20: case 26: case 29:
        return a1;
    case 9:
        break;
    case 11:
        sub_14408a600(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        return a1;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        return a1;
    case 21:
        sub_14408a670(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
        return a1;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
        return a1;
    case 24:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 25:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 27:
        sub_14408ab30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 28:
        sub_14408abb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 30:
        sub_14408acb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 31:
        sub_14408aa30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 32:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 33:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 34:
        sub_14408ac30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 35:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 36:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    default:
        __unreachable();
    }
L_14517670a:
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 0)) {
        v25 = *(uint64_u *)&g_149e4ff20;
        v26 = (v25 + 7) & 0xfffffffffffffff8;
        v27 = v26 - v25;
        if (__builtin_expect(!!(v26 + 64 > *(uint64_u *)&g_149e4ff28), 1)) {
            __trap("bp");
        }
        v28 = (struct class_1465a20d0 *)(v26 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v29 = *(uint32_u *)&g_149e4ff10;
        v30 = v27 + 64;
        if (v29 != *(uint32_u *)&g_149e4ff14) {
            v31 = v29;
        } else {
            sub_142449060(v29 + 16, v29);
            v31 = *(uint32_u *)&g_149e4ff10;
        }
        v32 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v31 + 1;
        v33 = ((char *)(v32)) + (uint64_t)(uint32_t)v31 * 24;
        *(ptr_u *)v33 = v28;
        *(uint64_u *)(((char *)(v33)) + 8) = v30;
        *(uint8_t *)(((char *)(v33)) + 16) = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v30;
    } else {
        v28 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
    }
    if (v28 == NULL) {
        v34 = ((char *)((void *)a1)) + 24;
        v28 = NULL;
    } else {
        ((struct class_1465a20d0 *)(v28))->ctor_5(3);
        v34 = ((char *)((void *)a1)) + 24;
    }
    sub_145177040(v34, v28);
    v35 = a2->f0x18_64;
    v36 = a1->f0x18_64;
    v37 = (void *)(v35 == 1 ? 0 : v35 + (uint64_t)a2 + 24);
    sub_145175fc0(((struct class_1465a3018 *)(v36 == 1 ? 0 : v36 + (uint64_t)v34)), ((struct s_145175fc0_1 *)(v37)), *(uint64_u *)(((char *)(v37)) + 48));
    v38 = a1->f0x18_64;
    *(ptr_u *)((v38 == 1 ? 0 : (uint64_t)v34 + v38) + 48) = a1;
    return a1;
L_b26:
    v39 = (struct class_1465a2830 *)sub_1402a7d90();
    if (v39 == NULL) {
        v40 = ((char *)((void *)a1)) + 24;
        v39 = NULL;
    } else {
        ((struct class_1465a2830 *)(v39))->ctor();
        v40 = ((char *)((void *)a1)) + 24;
    }
    sub_1402a6d50(v40, v39);
    v41 = a2->f0x18_64;
    v43 = v41 == 1 ? 0 : v41 + (uint64_t)a2 + 24;
    v42 = *(uint64_u *)v40;
    v44 = v42 == 1 ? 0 : (uint64_t)v40 + v42;
    *(uint128_u *)(v44 + 8) = *(uint128_u *)(v43 + 8);
    if (v43 == v44) {
        return a1;
    }
    v45 = (void *)(v44 + 28);
    *(uint32_u *)v45 = 0;
    v46 = *(uint32_u *)(v43 + 28);
    if (v46 == 0) {
        return a1;
    }
    v47 = *(uint64_u *)(v43 + 32);
    v48 = (void *)(v47 == 1 ? 0 : v47 + v43 + 32);
    sub_140825f00(((struct s_140194bd0_0 *)(v44 + 24)), v46);
    v49 = *(uint64_u *)(v44 + 32);
    v50 = (void *)(v49 == 1 ? 0 : v49 + v44 + 32);
    if (__builtin_expect(!!(v46 != 16), 1)) {
        memcpy(v50, v48, v46);
    } else {
        *(uint128_u *)v50 = *(uint128_u *)v48;
    }
    *(uint32_u *)v45 = v46;
    return a1;
L_14517690b:
    sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(sub_144f97130(32))));
    v51 = a2->f0x18_64;
    v52 = a1->f0x18_64;
    v53 = *(v256_u *)(v51 == 1 ? 0 : v51 + (uint64_t)a2 + 24);
    v54 = trunc128_256(v53);
    v55 = extract128_256(v53, 128);
    v56 = v52 == 1 ? 0 : v52 + (uint64_t)a1 + 24;
    *(v256_u *)v56 = concat256_128(v55, v54);
    return a1;
L_1451768c1:
    sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(sub_144f97130(64))));
    v57 = a2->f0x18_64;
    v59 = v57 == 1 ? 0 : v57 + (uint64_t)a2 + 24;
    v58 = a1->f0x18_64;
    v60 = *(v256_u *)v59;
    v56 = v58 == 1 ? 0 : v58 + (uint64_t)a1 + 24;
    *(v256_u *)(v56 + 32) = *(v256_u *)(v59 + 32);
    v54 = trunc128_256(v60);
    v55 = extract128_256(v60, 128);
    *(v256_u *)v56 = concat256_128(v55, v54);
    return a1;
L_1451768a4:
    a1->f0x10_64 = a2->f0x10_64;
    sub_140ee6ee0(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24);
    return a1;
L_14517678f:
    v61 = ((char *)((void *)a1)) + 24;
    a1->f0x10_64 = a2->f0x10_64;
    v62 = a2->f0x18_64;
    v63 = v62 != 1 ? v62 + (uint64_t)a2 + 24 : 0;
    sub_1402a79c0(v61, ((void *)((uint8_t)sub_1402a6b60(((void *)(v62 == 1 ? v62 : (uint64_t)a2 - (uint64_t)local_30 + 24 + v62))) != 0 ? v63 : (uint64_t)&g_14678d1ba)));
    return a1;
}

struct class_1465a20d0 *class_1465a20d0::ctor_5(uint8_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0x1, 0x0, 0x1, 0x0);
    this->f0x30_64 = 0;
    this->f0x38_8 = a2;
    this->f0x3a_16 = 0xffff;
    this->f0x3c_32 = 0;
    return this;
}

void sub_145176ba0(struct s_145176ba0_0 *a1)
{
    int32_t v1, v9, v18;
    int64_t v2, v3, v4, v8, v11, v12, v13, v17, v20, v22, v24, v26;
    uint32_t v5, v14;
    struct s_145176ba0_33 *v6, *v7;
    void *v10, *v19, *v21, *v23, *v25, *v27;
    struct s_145176ba0_32 *v15, *v16;

    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (v1 > 36) {
        a1->f0x10_64 = 0;
        sub_145177040(((char *)((void *)a1)) + 24, 0); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x18_64;
        v3 = v2 + (uint64_t)&a1->f0x18_64;
        if (((v3 == 0) | (v2 == 1)) != 0) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v7 = v6;
            v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
            for (;;) {
                if (v7->f0x0_64 == v3) {
                    v7->f0x10_8 = 0;
                    break;
                }
                if (v8 == 24) break;
                v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            }
            if (v5 >= 1) {
                v9 = v5 - 1;
                v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                if (*(uint64_u *)v10 == v3) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v9;
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 1:
        v11 = a1->f0x18_64;
        v12 = v11 + (uint64_t)&a1->f0x18_64;
        if (((v12 == 0) | (v11 == 1)) != 0) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v13 = *(uint64_u *)&g_149e4ff18;
        if (((v13 <= v12) & (v13 != 0) & (v13 + 0x1000000 > v12)) == 0) {
            sub_144d9c130(v12);
        } else {
            v14 = *(uint32_u *)&g_149e4ff10;
            if (v14 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v15 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v16 = v15;
            v17 = ((uint64_t)(uint32_t)v14 << 3) + ((uint64_t)(uint32_t)v14 << 4);
            for (;;) {
                if (v16->f0x0_64 == v12) {
                    v16->f0x10_8 = 0;
                    break;
                }
                if (v17 == 24) break;
                v16 = ((struct s_140108a20_32 *)(((char *)((void *)v16)) + 24));
                v17 = v17 - 24;
            }
            if (v14 >= 1) {
                v18 = v14 - 1;
                v19 = ((char *)((void *)v15)) + (uint64_t)v18 * 24;
                if (*(uint64_u *)v19 == v12) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v19)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v18;
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 2: case 3: case 4: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        break;
    case 5:
        v20 = a1->f0x18_64;
        if (v20 != 1) {
            v21 = ((char *)((void *)a1)) + 24 + v20;
            if (v21 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 6:
        v22 = a1->f0x18_64;
        if (__builtin_expect(!!(v22 != 1), 0)) {
            v23 = ((char *)((void *)a1)) + 24 + v22;
            if (v23 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 32);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 7:
        v24 = a1->f0x18_64;
        if (v24 != 1) {
            v25 = ((char *)((void *)a1)) + 24 + v24;
            if (v25 != NULL) {
                VCALL(v25, 2)(v25, 1);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 9:
        v26 = a1->f0x18_64;
        if (v26 != 1) {
            v27 = ((char *)((void *)a1)) + 24 + v26;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
        }
        sub_14504d8b0(((char *)((void *)a1)) + 24); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 19:
        ((void (*)(FD_ANYARGS))sub_140d016b0)(((char *)((void *)a1)) + 16, 36);
        sub_140d017b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 20:
        ((void (*)(FD_ANYARGS))sub_140194bd0)(((char *)((void *)a1)) + 16, 36);
        sub_140985730(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 21:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 22:
        ((void (*)(FD_ANYARGS))sub_14408c2e0)(((char *)((void *)a1)) + 16, 36);
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 23:
        ((void (*)(FD_ANYARGS))sub_14408c2e0)(((char *)((void *)a1)) + 16, 36);
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 24:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 25:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 26:
        ((void (*)(FD_ANYARGS))sub_145592290)(((char *)((void *)a1)) + 16, 36);
        sub_14504e470(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 27:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 28:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 29:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 30:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 31:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 32:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 33:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 34:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 35:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 36:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 36);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    default:
        __unreachable();
    }
    a1->f0x10_64 = 0;
    sub_145177040(((char *)((void *)a1)) + 24, 0); return;
}
