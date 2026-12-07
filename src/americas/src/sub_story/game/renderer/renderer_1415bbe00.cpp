#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bbe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140d4fcb0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/system/system_140f23770.h"
#include "americas/src/sub_story/game/system/system_140f23890.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/task/ai_141731920.h"
#include "americas/src/sub_story/game/audio/audio_141959d80.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/system/system_142059030.h"
#include "americas/src/sub_story/game/peds/peds_142059280.h"
#include "americas/src/sub_story/game/network/network_142059450.h"
#include "americas/src/sub_story/game/network/network_1437cc910.h"
#include "americas/src/sub_story/game/network/network_1437cca10.h"
#include "americas/src/sub_story/game/network/network_1437cd070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

int32_t class_14650a3d0::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 < 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 4), 0)) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 0) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        sub_1415bbf70(this);
                        v1 = 0;
                    }
                } else {
                    sub_1415bc2e0(this);
                    v1 = 0;
                }
            } else {
                sub_1415bbfd0(this);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1415bc1f0(this);
                v1 = 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_1415bbf60(this);
                    v1 = 0;
                }
            } else {
                sub_1415bbf90(this);
                v1 = 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_1415bbf80(this);
                    v1 = 0;
                }
            } else {
                sub_1415bc190(this);
                v1 = 0;
            }
            break;
        case 4:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1415bbeb0(this);
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_1415bbeb0(struct class_14650a3d0 *a1)
{
    struct s_1415bbeb0_32 *v1;
    struct s_1415bbeb0_33 *v2;
    struct s_1415bbeb0_34 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    if (__builtin_expect(!!((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3c18, *(uint32_u *)&g_148fe3c44) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v1 = (struct s_1415bbeb0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1415bbeb0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1415bbeb0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 132);
    if (v3 != NULL) {
        v4 = a1->f0x60_32;
        v5 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(v3->f0xd8_f32 * 1000.0f);
        if (v5 > v4) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        v6 = sub_144dc06c0(v4);
        if ((uint32_t)v6 < *(uint32_u *)&g_148fe3c44) {
            if ((uint32_t)sub_144dc06c0(v5) <= 999) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
            }
        }
    }
    return;
}

void sub_1415bbf60(struct class_14650a3d0 *a1)
{
    sub_1415bc3b0(a1); return;
}

void sub_1415bbf70(struct class_14650a3d0 *a1)
{
    a1->f0x330_8 = 0;
    return;
}

void sub_1415bbf80(struct class_14650a3d0 *a1)
{
    a1->f0x331_8 = 0;
    return;
}

void sub_1415bbf90(struct class_14650a3d0 *a1)
{
    sub_1415bc760(a1);
    if ((int32_t)a1->f0x304_32 >= (int32_t)a1->f0x30c_32) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
    }
    return;
}

void sub_1415bbfd0(struct class_14650a3d0 *a1)
{
    void *v1, *v12, *v13;
    struct s_1415bbfd0_32 *v2;
    uint32_t v3, v7, v9, v10;
    struct s_1415bbfd0_33 *v4;
    struct s_1415bbfd0_36 *v5;
    struct s_1415bbfd0_34 *v6;
    struct s_1415bbfd0_35 *v8;
    uint64_t v11;
    struct s_1415bbfd0_37 *v14;
    uint128_t v15, v16, v17, v18;
    uint128_t local_38;

    if ((uint8_t)sub_1415bc270(a1) == 0) {
        return;
    }
    if (a1->f0x330_8 == 1) {
        a1->f0x330_8 = 0;
        sub_140f23890(a1);
    }
    v1 = ((char *)((void *)a1)) + 800;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        v2 = (struct s_1415bbfd0_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x9c_32;
        v4 = (struct s_1415bbfd0_33 *)sub_144da10f0(v3);
        if (v4 == NULL) {
            v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
        } else {
            v6 = (struct s_1415bbfd0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 132);
            if (v6 == NULL) {
                v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
            } else {
                v7 = v6->f0x838_32;
                if (v7 == 0x1ffff) {
                    v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) {
                        v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
                    } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                        v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
                    } else {
                        v11 = v9 * v8->f0x8_32;
                        v12 = (void *)v8->f0x0_64;
                        v5 = (struct s_1415bbfd0_36 *)sub_144e63d10(v3);
                        v13 = ((char *)(v12)) + v11;
                        if (v13 != NULL) {
                            v14 = (struct s_1415bbfd0_37 *)sub_144e63d10(*(uint32_u *)(((char *)(v13)) + 156));
                            if (v14 != NULL) {
                                if (__builtin_expect(!!((uint8_t)sub_144fc6390(v14) != 0 && v14->f0x698_8 == 1), 0)) {
                                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v14)) + 1600)), &local_38);
                                    v15 = *(uint32_u *)&g_148fe3c2c;
                                    v16 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v14)) + 1632), v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_38);
                                    *(uint128_t *)v1 = v16;
                                    goto L_1415bc161;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_144fc6390(v5) == 0 || v5->f0x698_8 != 1) {
            return;
        }
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v5)) + 1600)), &local_38);
        v17 = *(uint32_u *)&g_148fe3c2c;
        v18 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v5)) + 1632), v_shuffle32x4(v17, v17, 0, 0, 0, 0), local_38);
        *(uint128_t *)v1 = v18;
    }
L_1415bc161:
    sub_1437cd070(a1);
    if ((int32_t)a1->f0x300_32 >= 16) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_1415bc190(struct class_14650a3d0 *a1)
{
    if ((uint8_t)sub_1437cc910(a1) != 0) {
        if (a1->f0x331_8 != 0) {
            sub_1437cca10(a1);
            sub_140f90160(((struct class_146509f00 *)(a1)));
            *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
        }
        sub_14142eb20(a1);
        a1->f0x331_8 = 1;
    }
    return;
}

void sub_1415bc1f0(struct class_14650a3d0 *a1)
{
    if ((uint8_t)sub_1415bc230(a1) == 0) {
        return;
    }
    sub_1415bc320(a1);
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

int32_t sub_1415bc230(struct class_14650a3d0 *a1)
{
    uint32_t v1;
    struct s_1415bc230_32 *v2;

    v1 = a1->f0x70_32;
    if (v1 != -1) {
        v2 = (struct s_1415bc230_32 *)sub_14142ec90(v1);
        if (v2 == NULL || v2->f0x1315_8 != 4) {
            return 0;
        }
    }
    return sub_1415bc270(a1);
}

int8_t sub_1415bc270(struct class_14650a3d0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x7c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 160;
        v3 = 1;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)v2;
            v6 = v5 - 1 < 2 ? 4 : (uint32_t)(v5 != 4);
            if (v6 != 0 && v6 != 4) {
                return v4 & 1;
            }
            v4 = v3 >= v1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v2 = ((char *)(v2)) + 40;
            v3 = v3 + 1;
        }
    }
    return 1 & 1;
}

void sub_1415bc2e0(struct class_14650a3d0 *a1)
{
    sub_142059450(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
    if ((uint8_t)sub_1415bc270(a1) == 0) {
        a1->f0x330_8 = 1;
        return;
    }
    sub_140f23890(a1); return;
}

void sub_1415bc320(struct class_14650a3d0 *a1)
{
    uint32_t v1;
    struct s_1415bc320_32 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x30c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1415bc320_32 *)(a1->f0x310_64 + 112);
        v3 = (uint64_t)v1 * 208;
        for (;;) {
            sub_142059030(v2->f0x40_64, v2->f0x4a_16);
            if (v2->f0x3a_16 != 0) {
                v4 = v2->f0x30_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(v2)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v2)) - 40)));
            v2 = ((struct s_140f23770_32 *)(((char *)((void *)v2)) + 208));
            v5 = v3 - 208;
            if (v3 == 208) break;
            v3 = v5;
        }
    }
    a1->f0x30c_32 = 0;
    sub_1415bcd00(a1);
    sub_1415bc500(a1); return;
}

void sub_1415bc3b0(struct class_14650a3d0 *a1)
{
    uint64_t v1, v2, v6, v7, v8, v12, v13, v14;
    void *v3, *v4, *v5, *v9, *v10, *v11;

    if (a1->f0x30c_32 == 0) {
        a1->f0x304_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x310_64 + v1 * 208;
        sub_144e71130(*(uint32_u *)(v2 + 96));
        *(uint16_u *)(v2 + 102) = 0;
        *(uint32_u *)(v2 + 104) = 0;
        v3 = (void *)(v2 + 72);
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = (void *)(v2 + 100);
            memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
            if (*(uint16_u *)v5 != 0) {
                v6 = 0;
                v7 = 42;
                do {
                    v6 = v6 + 1;
                    v8 = *(uint64_u *)v3 + v7;
                    *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v8 = 0;
                    *(uint16_u *)(v8 - 2) = 0xffff;
                    v7 = v7 + 64;
                } while (v6 < *(uint16_u *)v5);
            }
        }
        sub_144e71130(*(uint32_u *)(v2 + 136));
        *(uint16_u *)(v2 + 142) = 0;
        *(uint32_u *)(v2 + 144) = 0;
        v9 = (void *)(v2 + 112);
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b10;
        v11 = (void *)(v2 + 140);
        memset(v10, 0, (uint32_t)*(uint16_u *)v11 << 6);
        if (*(uint16_u *)v11 == 0) goto continue_b10;
        v12 = 0;
        v13 = 42;
        do {
            v12 = v12 + 1;
            v14 = *(uint64_u *)v9 + v13;
            *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
            *(uint8_t *)v14 = 0;
            *(uint16_u *)(v14 - 2) = 0xffff;
            v13 = v13 + 64;
        } while (v12 < *(uint16_u *)v11);
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a1->f0x30c_32);
    a1->f0x304_32 = 0;
    return;
}

void sub_1415bc500(struct s_1415bc500_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v15, v16, v17, v18;
    struct s_1415bc500_32 *v6;
    uint128_t v7, v8, v10, v11, v12, v13;
    struct s_1415bc500_33 *v9;
    uint16_t v14;
    uint64_t local_160;
    uint8_t local_158[68];
    uint8_t local_110[37];
    uint8_t local_e8[88];

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 128;
    local_160 = (uint64_t)a1;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((char *)(v2)) + v3 * 40;
        if (*(uint32_u *)(((char *)(v5)) + 32) != 4) goto continue_b15;
        if (*(uint16_u *)(((char *)(v5)) + 30) == 0) goto continue_b15;
        v6 = ((struct s_14003aff0_32 *)(*(ptr_u *)v5));
        v7 = *(uint128_t *)v6;
        v8 = *(uint128_t *)(((char *)((void *)v6)) + 16);
        *(uint32_u *)local_158 = 0x1ffff;
        *(v256_u *)&local_158[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_110[16] = 0;
        *(uint128_u *)local_110 = 0;
        *(uint64_u *)&local_110[24] = 0x1ffffffff;
        *(uint32_u *)&local_110[32] = 0;
        *(uint8_t *)&local_110[36] = 0;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[24] = 0x1ffffffff;
        *(uint32_u *)&local_e8[32] = 0;
        *(uint8_t *)&local_e8[36] = 0;
        *(uint32_u *)&local_e8[40] = 0xffffffff;
        *(uint64_u *)&local_e8[48] = 0;
        *(uint32_u *)&local_e8[56] = 0;
        *(uint64_u *)&local_e8[64] = 0;
        *(uint32_u *)&local_e8[72] = 0;
        *(uint64_u *)&local_e8[80] = 0;
        v9 = (struct s_1415bc500_33 *)sub_140aaaec0(v6->f0x20_32);
        if (v9 != NULL) {
            *(uint32_u *)local_158 = v9->f0x9c_32;
        }
        *(uint128_t *)&local_158[16] = v7;
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        *(uint128_t *)&local_158[32] = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        sub_141959d80(a1, ((struct s_141959d80_1 *)(local_158)));
        v14 = *(uint16_u *)&local_e8[74];
        if (v14 != 0) {
            v15 = *(uint64_u *)&local_e8[64];
            v16 = (uint64_t)((uint32_t)v14 << 3) * 5;
            v17 = 0;
            do {
                sub_144e510e0(((struct class_1463708a0 *)(v15 + v17)));
                v17 = v17 + 40;
            } while (v16 != v17);
            a1 = (struct s_1415bc500_0 *)local_160;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        if (*(uint16_u *)&local_e8[58] != 0) {
            v18 = *(uint64_u *)&local_e8[48];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_110)));
        v4 = a1->f0x7c_32;
    continue_b15:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_1415bc760(struct s_1415bc760_0 *a1)
{
    uint128_t v1, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v32, v48, v49, v50, v51, v53;
    uint32_t v2, v3, v6, v29, v37, v45, v59;
    uint64_t v4, v27, v35, v43, v56, v57, v58, v60;
    uint8_t v5;
    struct s_1415bc760_32 *v7;
    bool v8;
    int32_t v9, v38;
    void *v11, *v26, *v28, *v34, *v36, *v42, *v44, *v52, *v55;
    float v22, v23, v24, v30, v31, v39, v40, v46, v47;
    int16_t v25, v33, v41, v54;
    uint8_t local_258[24];
    uint32_t local_240;
    uint8_t local_23c[20];
    uint128_t local_228;
    uint8_t local_218[12];
    uint8_t local_1f8[252];

    v1 = sub_140d4fcb0();
    v2 = a1->f0x304_32;
    if (v2 >= a1->f0x30c_32) {
        return;
    }
    if (*(int32_u *)&g_148fe3c48 < 0) {
        return;
    }
    *(uint64_u *)&local_23c[12] = 0;
    *(ptr_u *)&local_23c[4] = a1;
    v3 = v2;
    do {
        v4 = (uint64_t)v3 * 208 + a1->f0x310_64;
        sub_141a46ac0(((struct s_141a46ac0_0 *)(local_1f8)));
        *(uint8_t *)&local_1f8[19] = *(uint8_t *)&g_148fe3c3d ^ 1;
        v5 = *(uint8_t *)&g_148fe3c3f;
        *(uint8_t *)&local_1f8[6] = 1;
        *(uint32_u *)&local_1f8[248] = v1;
        if (__builtin_expect(!!(v5 == 1), 1)) {
            *(uint8_t *)local_1f8 = 1;
            *(uint16_u *)&local_1f8[7] = 257;
            *(uint32_u *)&local_1f8[136] = v1;
        }
        v6 = *(uint32_u *)v4;
        if ((~v6 & 0x1ffff) != 0) {
            v7 = (struct s_1415bc760_32 *)sub_144dd0bd0(v6);
        } else {
            v7 = NULL;
        }
        v8 = v7 != NULL;
        v9 = v8 ? (uint32_t)10 : 16;
        sub_14142ecc0(local_23c, &local_240, v8);
        v10 = v_shuffle32x4(*(uint128_t *)(v4 + 16), insert128(0x40200000, as_u32(2.5f - *(float_u *)&g_148fe3c2c + *(float_u *)(v4 + 24)), 0, 32), 0, 1, 4, 3);
        v11 = (void *)(v4 + 32);
        v12 = v_shuffle32x4((uint128_t)*(uint64_u *)v11, (uint128_t)*(uint32_u *)v11, 0, 1, 5, 4);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = *(uint32_u *)local_23c;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = local_240;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        *(uint64_u *)local_258 = 0;
        *(uint32_u *)&local_258[8] = 0;
        v18 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v12);
        v22 = f32_round_ceil(as_f32((uint32_t)v15) * (float)v9 / (as_f32((uint32_t)v17) + as_f32((uint32_t)v15)));
        v23 = 1.0f / v22;
        *(uint32_u *)&local_258[20] = f32_to_i32_trunc(v22);
        v24 = 1.0f;
        do {
            v25 = *(uint16_u *)&local_258[8];
            v26 = *(ptr_u *)local_258;
            if (__builtin_expect(!!(v25 != *(uint16_u *)&local_258[10]), 0)) {
                v27 = v25;
                v28 = v26;
            } else {
                v29 = (uint64_t)v25 + 16;
                v28 = (void *)sub_144d9c140(16, v29 << 4);
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    memcpy(v28, v26, (uint32_t)v25 << 4);
                }
                if (__builtin_expect(!!(v26 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                *(uint16_u *)&local_258[10] = v29;
                *(ptr_u *)local_258 = v28;
                v27 = *(uint16_u *)&local_258[8];
            }
            v30 = v24 * v24;
            v31 = v24 - v23;
            *(uint16_u *)&local_258[8] = v27 + 1;
            v32 = (uint128_t)as_u32(1.0f - v30);
            *(uint128_t *)(((char *)(v28)) + ((uint32_t)(uint16_t)v27 << 4)) = v_fmuladd32x4(v10, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v21, v15, v10), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)));
            v24 = v31;
        } while (v24 > 0.01f);
        v33 = *(uint16_u *)&local_258[8];
        v34 = *(ptr_u *)local_258;
        if (v33 != *(uint16_u *)&local_258[10]) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = (uint64_t)v33 + 16;
            v36 = (void *)sub_144d9c140(16, v37 << 4);
            if (__builtin_expect(!!(v33 != 0), 0)) {
                memcpy(v36, v34, (uint32_t)v33 << 4);
            }
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            *(uint16_u *)&local_258[10] = v37;
            *(ptr_u *)local_258 = v36;
            v35 = *(uint16_u *)&local_258[8];
        }
        v38 = v9 - *(uint32_u *)&local_258[20];
        *(uint16_u *)&local_258[8] = v35 + 1;
        *(uint128_t *)(((char *)(v36)) + ((uint32_t)(uint16_t)v35 << 4)) = v10;
        v39 = 1.0f / (float)v38;
        v40 = v39;
        if (0.99f > v39) {
            do {
                v41 = *(uint16_u *)&local_258[8];
                v42 = *(ptr_u *)local_258;
                if (v41 != *(uint16_u *)&local_258[10]) {
                    v43 = v41;
                    v44 = v42;
                } else {
                    v45 = (uint64_t)v41 + 16;
                    v44 = (void *)sub_144d9c140(16, v45 << 4);
                    if (__builtin_expect(!!(v41 != 0), 0)) {
                        memcpy(v44, v42, (uint32_t)v41 << 4);
                    }
                    if (__builtin_expect(!!(v42 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v42)));
                    }
                    *(uint16_u *)&local_258[10] = v45;
                    *(ptr_u *)local_258 = v44;
                    v43 = *(uint16_u *)&local_258[8];
                }
                v46 = v40 * v40;
                v47 = v40 + v39;
                *(uint16_u *)&local_258[8] = v43 + 1;
                v48 = (uint128_t)as_u32(1.0f - v46);
                *(uint128_t *)(((char *)(v44)) + ((uint32_t)(uint16_t)v43 << 4)) = v_fmuladd32x4(v10, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v21), v17, v10), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)));
                v40 = v47;
            } while (0.99f > v40);
        }
        if (v7 == NULL) {
            a1 = ((struct class_14650a3d0 *)(*(ptr_u *)&local_23c[4]));
            *(uint32_u *)(v4 + 152) = (uint32_t)sub_141a46bb0(((struct s_1400016d0_33 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(local_258)), ((struct s_140118cb0_49 *)(local_1f8)));
        } else {
            VCALL(v7, 70)(v7, local_218);
            v49 = *(uint32_u *)local_218;
            v50 = *(uint32_u *)&local_218[4];
            v51 = *(uint32_u *)&local_218[8];
            v52 = (void *)(v4 + 160);
            v53 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v7)) + 64), *(uint128_u *)(((char *)((void *)v7)) + 112))));
            sub_142059280(((struct s_140abace0_1 *)(v52)), *(uint16_u *)&local_258[8]);
            v54 = *(uint16_u *)&local_258[8];
            if (v54 != 0) {
                v55 = *(ptr_u *)local_258;
                v56 = (uint32_t)v54 << 4;
                v57 = 0;
                do {
                    local_228 = *(uint128_t *)(((char *)(v55)) + v57);
                    sub_141731920(((struct s_141731920_0 *)(v52)), ((struct s_1400016d0_33 *)(v7)), &local_228, v_shuffle64x2(v53, v53, 1, 2));
                    v57 = v57 + 16;
                } while (v56 != v57);
            }
            a1 = ((struct class_14650a3d0 *)(*(ptr_u *)&local_23c[4]));
        }
        if (*(uint16_u *)&local_258[10] != 0) {
            v58 = *(uint64_u *)local_258;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        v59 = a1->f0x304_32 + 1;
        a1->f0x304_32 = v59;
        if (__builtin_expect(!!(v59 >= a1->f0x30c_32), 1)) {
            return;
        }
        v60 = *(uint64_u *)&local_23c[12];
        *(uint64_u *)&local_23c[12] = (uint32_t)(v60 + 1);
        v3 = v59;
    } while ((int32_t)v60 < *(int32_u *)&g_148fe3c48);
    return;
}

void sub_1415bcd00(struct class_14650a3d0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v12;
    uint16_t v3, v8;
    uint8_t local_108[68];
    uint8_t local_c0[37];
    uint8_t local_98[88];

    v1 = a1->f0x70_32;
    if (v1 == -1) {
        return;
    }
    v2 = ((uint64_t)(sub_14142ec90(v1)));
    if (v2 == 0 || *(uint8_t *)(v2 + 4885) != 4) {
        return;
    }
    if (*(uint8_t *)(v2 + 3884) == 1) {
        *(uint32_u *)local_108 = 0x1ffff;
        *(uint128_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[24] = 0x1ffffffff;
        *(uint32_u *)&local_c0[32] = 0;
        *(uint8_t *)&local_c0[36] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[24] = 0x1ffffffff;
        *(uint32_u *)&local_98[32] = 0;
        *(uint8_t *)&local_98[36] = 0;
        *(uint32_u *)&local_98[40] = 0xffffffff;
        *(uint64_u *)&local_98[48] = 0;
        *(uint32_u *)&local_98[56] = 0;
        *(uint64_u *)&local_98[64] = 0;
        *(uint32_u *)&local_98[72] = 0;
        *(uint64_u *)&local_98[80] = 0;
        *(uint32_u *)&local_108[64] = 0;
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v2 + 3856);
        sub_141959d80(a1, ((struct s_141959d80_1 *)(local_108)));
        v3 = *(uint16_u *)&local_98[74];
        if (v3 != 0) {
            v4 = *(uint64_u *)&local_98[64];
            v5 = (uint64_t)((uint32_t)v3 << 3) * 5;
            v6 = 0;
            do {
                sub_144e510e0(((struct class_1463708a0 *)(v4 + v6)));
                v6 = v6 + 40;
            } while (v5 != v6);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)&local_98[58] != 0) {
            v7 = *(uint64_u *)&local_98[48];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_98)));
        sub_144e510e0(((struct class_1463708a0 *)(local_c0)));
    }
    if (*(uint8_t *)(v2 + 4672) != 1) {
        return;
    }
    *(uint32_u *)local_108 = 0x1ffff;
    *(uint128_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint64_u *)&local_c0[24] = 0x1ffffffff;
    *(uint32_u *)&local_c0[32] = 0;
    *(uint8_t *)&local_c0[36] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 0x1ffffffff;
    *(uint32_u *)&local_98[32] = 0;
    *(uint8_t *)&local_98[36] = 0;
    *(uint32_u *)&local_98[40] = 0xffffffff;
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    *(uint64_u *)&local_98[80] = 0;
    *(uint32_u *)&local_108[64] = 0;
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[16] = *(uint128_t *)(v2 + 4624);
    sub_141959d80(a1, ((struct s_141959d80_1 *)(local_108)));
    v8 = *(uint16_u *)&local_98[74];
    if (v8 != 0) {
        v9 = *(uint64_u *)&local_98[64];
        v10 = (uint64_t)((uint32_t)v8 << 3) * 5;
        v11 = 0;
        do {
            sub_144e510e0(((struct class_1463708a0 *)(v9 + v11)));
            v11 = v11 + 40;
        } while (v10 != v11);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&local_98[58] != 0) {
        v12 = *(uint64_u *)&local_98[48];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_98)));
    sub_144e510e0(((struct class_1463708a0 *)(local_c0)));
    return;
}
