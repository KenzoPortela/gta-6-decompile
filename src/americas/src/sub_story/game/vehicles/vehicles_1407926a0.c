#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c340.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144edbf70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c5d00.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6f90.h"
#include "americas/src/sub_story/game/audio/audio_145f0bfa0.h"

void sub_1407926a0(void)
{
    uint32_t v1, v2, v5, v6, v13, v15, v18, v19, v26, v29;
    uint64_t v3, v9, v10, v11, v16, v22, v23, v24, v27, v32;
    struct s_1407926a0_35 *v4;
    void *v7, *v8, *v20, *v21, *v28, *v31, *v33;
    struct s_1453c5d00_1 *v12;
    struct s_1407926a0_32 *v14;
    struct s_1407926a0_34 *v17;
    struct s_1453c5d00_1 *v25;
    uint8_t v30;

    v1 = *(uint32_u *)&g_149b95374;
    *(uint64_u *)&g_149c34f80 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        for (;;) {
            v2 = *(uint32_u *)g_149b95380;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                        v6 = v4->f0x30_32;
                        if ((v5 & v6) == v6) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                                if ((uint8_t)sub_14501cdb0(*(uint32_u *)(v8 + 156)) != 0) {
                                    *(ptr_u *)&g_149c34f80 = v8;
                                    sub_140793400(g_149b95390);
                                    v9 = *(uint32_u *)&g_149b95374;
                                    v10 = v9 * 0x27f0;
                                    v11 = v10 + (uint64_t)g_149b95380;
                                    if (__builtin_expect(!!(v10 != 0x27f0), 1)) {
                                        v12 = (struct s_1453c5d00_1 *)&g_149b97b80;
                                        for (;;) {
                                            *(uint32_u *)((void *)v12 - 0x2800) = *(uint32_u *)((void *)v12 - 16);
                                            sub_1453c5d00((void *)v12 - 0x27f0, v12);
                                            if ((uint64_t)v12 + 0x27e0 != v11) {
                                                v12 = (void *)v12 + 0x27f0;
                                            } else {
                                                break;
                                            }
                                        }
                                        v9 = *(uint32_u *)&g_149b95374;
                                    }
                                    v13 = (uint32_t)v9 - 1;
                                    *(uint32_u *)&g_149b95374 = v13;
                                    sub_1405b7c30(g_149b95390 + (uint64_t)v13 * 0x27f0);
                                    v14 = *(ptr_u *)&g_149c34f80;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            sub_145f0bfa0(&g_149b95370, g_149b95380);
            v14 = *(ptr_u *)&g_149c34f80;
            if (*(uint32_u *)&g_149b95374 == 0) break;
            if (v14 != NULL) break;
        }
    } else {
        v14 = NULL;
    }
    if (v14 == NULL) {
        if (*(uint32_u *)&g_149af5764 != 0) {
            for (;;) {
                v15 = *(uint32_u *)g_149af5770;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) == v19) {
                                v20 = (void *)v17->f0x0_64;
                                if (v20 != NULL) {
                                    v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                                    if ((uint8_t)sub_14501cdb0(*(uint32_u *)(v21 + 156)) != 0) {
                                        *(ptr_u *)&g_149c34f80 = v21;
                                        sub_140793400(g_149af5780);
                                        v22 = *(uint32_u *)&g_149af5764;
                                        v23 = v22 * 0x27f0;
                                        v24 = v23 + (uint64_t)g_149af5770;
                                        if (__builtin_expect(!!(v23 != 0x27f0), 1)) {
                                            v25 = (struct s_1453c5d00_1 *)&g_149af7f70;
                                            for (;;) {
                                                *(uint32_u *)((void *)v25 - 0x2800) = *(uint32_u *)((void *)v25 - 16);
                                                sub_1453c5d00((void *)v25 - 0x27f0, v25);
                                                if ((uint64_t)v25 + 0x27e0 != v24) {
                                                    v25 = (void *)v25 + 0x27f0;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v22 = *(uint32_u *)&g_149af5764;
                                        }
                                        v26 = (uint32_t)v22 - 1;
                                        *(uint32_u *)&g_149af5764 = v26;
                                        sub_1405b7c30(g_149af5780 + (uint64_t)v26 * 0x27f0);
                                        v14 = *(ptr_u *)&g_149c34f80;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                sub_145f0bfa0(&g_149af5760, g_149af5770);
                v14 = *(ptr_u *)&g_149c34f80;
                if (*(uint32_u *)&g_149af5764 == 0) break;
                if (v14 != NULL) break;
            }
        }
    }
    if (v14 == NULL) {
        return;
    }
    *(uint32_u *)&g_149c377d8 = 4;
    *(uint8_t *)&g_149c3779c = 0;
    *(uint8_t *)&g_149c377a8 = 0;
    *(uint64_u *)&g_149c377ac = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377b4 = 0;
    *(uint64_u *)&g_149c377b8 = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377c0 = 0;
    *(uint64_u *)&g_149c377c4 = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377cc = 0;
    *(uint64_u *)&g_149c377a0 = 0xbf800000ffffffff;
    *(uint64_u *)&g_149c377d0 = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377f8 = 0;
    v27 = sub_144edb7b0(v14->f0x9c_32);
    if (v27 == 0) {
        return;
    }
    *(uint64_u *)&g_149c377e0 = 0;
    *(uint32_u *)&g_149c377f0 = 0;
    v28 = (void *)(v27 + 6304);
    *(uint64_u *)&g_149c377e8 = 0xffffffff;
    if ((uint8_t)sub_140793030(v28, &g_149c34f90) != 0) {
        sub_140792b30();
    }
    if (*(uint8_t *)&g_149c377f8 != 1) {
        return;
    }
    v29 = *(uint32_u *)(*(uint64_u *)&g_149c35060 + 0x109d0);
    if (v29 > *(uint16_u *)&g_149c37780) {
        sub_1456d6f90(v29, *(uint16_u *)&g_149c37778);
    }
    v30 = *(uint8_t *)&g_149c37798;
    *(uint16_u *)&g_149c37778 = v29;
    if (v30 == 0) {
        v31 = *(ptr_u *)&g_149c37788;
        v32 = *(uint8_t *)&g_149c37790 == 0 ? (uint64_t)0 : 384;
        v33 = (void *)sub_144d9c140(4, 384);
        memcpy(v33, v31, v32);
        if (v31 != NULL) {
            sub_144d9c130(v31);
        }
        *(uint8_t *)&g_149c37798 = 1;
        *(ptr_u *)&g_149c37788 = v33;
    }
    *(uint8_t *)&g_149c37790 = 1;
    sub_140793200();
    sub_140792b20(v28); return;
}

void sub_140792b20(struct s_140792b20_0 *a1)
{
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140792b30(void)
{
    *(uint8_t *)&g_149c377f8 = *(uint64_u *)&g_149c35060 != 0;
    return;
}

void sub_140792b40(void *a1, struct s_140792b40_1 *a2)
{
    struct s_140792b40_1 *v1;
    struct s_1450cb0c0_0 *v2;
    struct s_140792b40_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v2 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v2, a1, a2->f0x8_16);
        v3 = *(ptr_u *)&g_14abbf370;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v2 - v4) / v5;
        v7 = a2->f0x8_16;
        if (v7 != 0xffff) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v3->f0x28_64 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? v4 + v5 * v7 : 0) + 8) = v6;
        }
        a2->f0x8_16 = v6;
    }
    sub_144d9dab0(&g_14abbf350); return;
}

void sub_140792c10(void *a1, struct s_140792c10_1 *a2)
{
    struct s_140792c10_1 *v1;
    struct s_140792c10_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140792c10_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(v11, a1, a2->f0x8_16);
            v12 = *(ptr_u *)&g_14abbf370;
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct s_140792d60_0 *sub_140792d60(struct s_140792d60_0 *a1, struct s_140792d60_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v16, v18, v20;
    uint64_t v2, v15;
    struct s_140792d60_32 *v3;
    struct s_140792d60_34 *v7;
    uint8_t v13, v14;
    struct s_140792d60_33 *v17;
    uint128_t v19;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x2d_64 = a2->f0x2d_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    sub_1453c60b0((void *)a1 + 56, (void *)a2 + 56);
    a1->f0x50_64 = a2->f0x50_64;
    v1 = a2->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x10_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v8 = v6 & 0xfffe0000;
        v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
        v11 = ~v10 & v7->f0x30_32;
        v12 = v10 & 0x7fe0000;
        v13 = v12 == v8;
        v14 = v11 == 0;
        if (__builtin_expect(!!(v11 != 0 || v12 != v8), 0)) {
            if ((v14 & v13) == 1) {
                v15 = v9 * v7->f0x8_32 + v7->f0x0_64;
            } else {
                v15 = 0;
            }
        } else {
            v15 = v9 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 != v2) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = (uint32_t)((v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        a1->f0x10_32 = v16;
    }
    v19 = a1->f0x14_32;
    v20 = a2->f0x14_32;
    local_48 = v20;
    local_38 = v19;
    if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_38, &local_48) != 0), 0)) {
        a1->f0x14_32 = v20;
    }
    a1->f0x60_8 = a2->f0x60_8;
    return a1;
}

void sub_140792ee0(void *a1, struct s_140792ee0_1 *a2)
{
    struct s_140792ee0_1 *v1;
    struct s_140792ee0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140792ee0_33 *v12;
    uint16_t v15, v16;

    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(v11, a1, a2->f0x8_16);
            v12 = *(ptr_u *)&g_14abbf370;
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t sub_140793030(struct s_140793030_0 *a1, struct s_140793030_1 *a2)
{
    uint64_t v1, v12;
    uint32_t v2, v4, v5, v7, v14;
    struct s_140793030_32 *v3;
    void *v6, *v8, *v13, *v15;
    struct s_140793030_33 *v9;
    uint8_t v10;
    struct s_140793030_34 *v11;

    v1 = sub_1405b79d0(a1->f0x98_32);
    if (v1 == 0) {
        return 0;
    }
    a2->f0xd0_64 = v1;
    if (__builtin_expect(!!(a2->f0x27bd_8 == 1), 0)) {
        sub_1405bbc00(a2);
    } else {
        v2 = a1->f0x98_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return 0;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return 0;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = a1->f0x124_32;
        v8 = v6 + v4 * v3->f0x8_32;
        v9 = (struct s_140793030_33 *)sub_144dd7540(*(uint32_u *)(v8 + 156));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (v9->f0x8e8_64 != 0) & (v9->f0x11_8 >> 3);
        }
        v11 = (struct s_140793030_34 *)sub_1405b8590(v7);
        v12 = sub_1405b8430(a1->f0x128_32, v10);
        if (v11 == NULL) {
            return 0;
        }
        v13 = (void *)a1 + 272;
        if (v7 != 0) {
            v14 = v7;
        } else {
            v14 = v11->f0x8_32;
        }
        a2->f0xd8_64 = (uint64_t)v8;
        a2->f0x27ac_32 = a1->f0x12c_32;
        a2->f0x128_64 = (uint64_t)v11;
        a2->f0x130_64 = v12;
        a2->f0x2550_32 = v14;
        a2->f0x27b4_32 = 3;
        a2->f0x27a8_32 = 0xffffffff;
        v15 = (void *)a1 + 160;
        *(v256_u *)((void *)a2 + 0x27c0) = *(v256_u *)((void *)a1 + 16);
        sub_140792d60((void *)a2 + 9408, v15);
        a2->f0x27b9_8 = a1->f0x170_8;
        *(uint128_u *)((void *)a2 + 9592) = *(uint128_u *)((void *)a1 + 304);
        *(uint128_t *)((void *)a2 + 0x2720) = *(uint128_t *)v13;
        a2->f0x2750_32 = a1->f0x120_32;
        sub_1405b95c0(a2, v15);
        sub_1405b87a0(a2);
    }
    return 1;
}

void sub_140793200(void)
{
    struct s_140793200_32 *v1;
    struct s_140793200_33 *v2;
    uint64_t v3, v18, v20, v22, v23, v24;
    uint32_t v4, v7, v8, v15, v17, v19;
    uint64_t v5, v6, v11, v12, v13, v14;
    bool v9, v16, v21, v25;
    struct s_140793200_34 *v10;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149c35060;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140847500() != 0) {
        if ((int32_t)v1->f0x109d0_32 >= 1) {
            v2 = (void *)v1 + 0x79d0;
            v3 = 0;
            do {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) {
                    v4 = 1;
                    goto continue_b9;
                }
                if ((uint8_t)sub_14523d840(v2->f0x108_64, v2->f0x110_64) == 0) {
                    v4 = 1;
                    goto continue_b9;
                }
                v5 = VCALL(v2, 10)(v2, *(uint64_u *)&g_149c35068);
                if ((uint8_t)v5 != 0) {
                    v6 = (v5 & 0xffffffffffffff00) | 1;
                } else {
                    v6 = sub_144edbf70(v2, *(uint64_u *)&g_149c35068);
                }
                v4 = (uint8_t)v6 ^ 1;
            continue_b9:
                *(uint32_u *)(*(uint64_u *)&g_149c37770 + (v3 << 2)) = v4;
                v3 = v3 + 1;
                v2 = (void *)v2 + 288;
            } while (v3 < (int32_t)v1->f0x109d0_32);
        }
    }
    if ((uint8_t)sub_140a0c340() == 0) {
        return;
    }
    v7 = v1->f0x30_32;
    for (;;) {
        if ((v7 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)&v1->f0x30_32, v7, v7 + 1);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = (void *)v1 + 880;
            v11 = 0;
            do {
                v12 = VCALL(v10, 10)(v10, *(uint64_u *)&g_149c35068);
                if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                    v13 = (v12 & 0xffffffffffffff00) | 1;
                } else {
                    v13 = sub_144edbf70(v10, *(uint64_u *)&g_149c35068);
                }
                *(uint32_u *)(*(uint64_u *)&g_149c37788 + (v11 << 2)) = (uint8_t)v13 ^ 1;
                v10 = (void *)v10 + 272;
                v11 = v11 + 1;
            } while (v11 != 96);
            sub_140323580((void *)v1 + 48); return;
        }
        v14 = v7;
        v15 = atomic_cas32((uint64_t)&v1->f0x30_32, v7, v7 + 256);
        v16 = v7 == v15;
        if (v7 != v15) {
            v7 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)v1->f0x38_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = v1->f0x38_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = v1->f0x38_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&v1->f0x38_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b28;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = v1->f0x38_64;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48) {
                if ((uint8_t)sub_140006180((void *)v1 + 56, 1, &local_48) != 0) goto L_b28;
            }
            v24 = atomic_cas64((uint64_t)&v1->f0x38_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b28:
        v7 = v14;
    }
}

void sub_140793400(struct s_140793400_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v4, v6, v8, v12, v13, v14, v15, v19, v20;
    void *v3, *v7, *v9, *v16, *v18, *v21;
    v256_t v10, v22, v23;
    uint32_t v11, v17;

    memcpy(&g_149c34f90, a1, 168);
    if ((void *)a1 != &g_149c34f90) {
        sub_140792b40(&g_149c35038, a1->f0xa8_64);
        *(uint64_u *)&g_149c35050 = a1->f0xc0_64;
        *(uint128_t *)&g_149c35040 = *(uint128_t *)((void *)a1 + 176);
        *(uint128_t *)&g_149c35060 = *(uint128_t *)((void *)a1 + 208);
        *(uint64_u *)&g_149c35070 = a1->f0xe0_64;
        v1 = a1->f0x108_32;
        *(uint32_u *)&g_149c35098 = v1;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (int64_t)v1 << 4;
            v3 = (void *)a1 + 232;
            v4 = 0;
            for (;;) {
                *(uint128_u *)(g_149c35078 + v4) = *(uint128_u *)(v3 + v4);
                v4 = v4 + 16;
                if (v2 == v4) break;
            }
        }
        sub_145302dc0(&g_149c350a0, a1->f0x110_64);
        sub_140792b40(&g_149c350a8, a1->f0x118_64);
        sub_140792b40(&g_149c350b0, a1->f0x120_64);
        *(uint128_u *)&g_149c350b8 = *(uint128_u *)((void *)a1 + 296);
        sub_140792ee0(&g_149c350c8, a1->f0x138_64);
        sub_140792c10(&g_149c350d0, a1->f0x140_64);
        sub_140792c10(&g_149c350d8, a1->f0x148_64);
        v5 = a1->f0x450_32;
        *(uint32_u *)&g_149c353e0 = v5;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (int64_t)v5 << 6;
            v7 = (void *)a1 + 336;
            v8 = 0;
            for (;;) {
                v9 = v7 + v8;
                v10 = *(v256_u *)v9;
                *(v256_u *)(g_149c35100 + v8) = *(v256_u *)(v9 + 32);
                *(v256_u *)(g_149c350e0 + v8) = v10;
                v8 = v8 + 64;
                if (v6 == v8) break;
            }
        }
        sub_140792b40(&g_149c353f0, a1->f0x460_64);
        sub_14546b690(&g_149c353f8, a1->f0x468_64);
        *(uint32_u *)&g_149c35400 = a1->f0x470_32;
        *(uint32_u *)&g_149c35418 = a1->f0x488_32;
        v11 = *(uint32_u *)&g_149c35424;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (uint64_t)v11 << 6;
            v13 = 0;
            do {
                v14 = v13 + (uint64_t)g_149c35449;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xed;
                v15 = v13 + (uint64_t)g_149c35440;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    VCALL(v16, 0)(v16, 1);
                    *(uint64_u *)v15 = 0;
                }
                v13 = v13 + 64;
            } while (v12 != v13);
        }
        *(uint32_u *)&g_149c35424 = 0;
        v17 = a1->f0x494_32;
        if (v17 != 0) {
            if (__builtin_expect(!!(*(uint32_u *)&g_149c35420 < v17), 0)) {
                *(uint32_u *)&g_149c35420 = v17;
            }
            v18 = (void *)a1 + 1184;
            v19 = (uint64_t)v17 << 6;
            v20 = 0;
            do {
                v21 = v18 + v20;
                v22 = *(v256_u *)v21;
                *(v256_u *)(g_149c35450 + v20) = *(v256_u *)(v21 + 32);
                *(v256_u *)(g_149c35430 + v20) = v22;
                v20 = v20 + 64;
            } while (v19 != v20);
            *(uint32_u *)&g_149c35424 = v17;
        }
    }
    *(uint128_u *)&g_149c3743c = *(uint128_u *)((void *)a1 + 9388);
    *(uint128_t *)&g_149c37430 = *(uint128_t *)((void *)a1 + 9376);
    sub_140792d60(&g_149c37450, (void *)a1 + 9408);
    *(uint128_t *)&g_149c374c0 = *(uint128_t *)((void *)a1 + 9520);
    *(uint128_t *)&g_149c374d0 = *(uint128_t *)((void *)a1 + 9536);
    memcpy(&g_149c374e0, (void *)a1 + 9552, 580);
    *(uint64_u *)&g_149c37724 = a1->f0x2794_64;
    *(uint32_u *)&g_149c3776c = a1->f0x27dc_32;
    v23 = *(v256_u *)((void *)a1 + 0x279c);
    *(v256_u *)&g_149c3774c = *(v256_u *)((void *)a1 + 0x27bc);
    *(v256_u *)&g_149c3772c = v23;
    return;
}
