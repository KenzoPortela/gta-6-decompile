#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145403010.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140765990.h"
#include "americas/src/sub_story/game/vfx/vfx_140882620.h"
#include "americas/src/sub_story/game/vfx/vfx_140882840.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504dba0.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145177080.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd630.h"

uint64_t sub_145403010(struct s_14504dba0_0 *a1, struct s_145403010_1 *a2, struct s_145403010_2 *a3)
{
    uint64_t v1, v3, v5, v8, v11, v12, v16, v17, v18, v19, v20, v22, v24;
    uint32_t v2, v7, v10, v13, v14;
    void *v4, *v6, *v9, *v15, *v21;
    struct s_145403200_0 *v23, *v25;
    uint8_t local_58[32];

    v1 = a3->f0x8_64;
    v2 = a3->f0x4_32;
    v3 = v1 + (uint64_t)a3 + 8;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    v5 = (uint64_t)v2 & 0x7fffffff;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = a2->f0x0_32;
        v6 = v4;
        do {
            v8 = v5 >> 1;
            v9 = v6 + (v8 << 5);
            v10 = *(uint32_u *)v9;
            v5 = v7 < v10 ? v8 : ~v8 + v5;
            v6 = (void *)(v7 >= v10 ? (uint64_t)v9 + 32 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
    }
    v11 = (uint64_t)v2 << 5;
    if ((uint64_t)v4 + v11 == (uint64_t)v6) {
        if (v2 != a3->f0x0_32) {
            v12 = v2;
        } else {
            sub_145177080(a3, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v1 = a3->f0x8_64;
            v12 = a3->f0x4_32;
            v3 = v1 + (uint64_t)&a3->f0x8_64;
            v11 = __clobbered_r8;
        }
        v13 = v12 + 1;
        a3->f0x4_32 = v13;
        if (v1 == 1 || v3 == 0) {
            v14 = v13;
        } else {
            sub_140882840(v3 + ((uint64_t)(uint32_t)v12 << 5), a2, v11);
            v1 = a3->f0x8_64;
            v14 = a3->f0x4_32;
            v3 = (uint64_t)&a3->f0x8_64 + v1;
        }
        v15 = (void *)((v1 != 1 ? v3 : 0) + ((uint64_t)v14 << 5) - 32);
    } else {
        v16 = (uint64_t)v6 - (uint64_t)v4;
        if (v2 != a3->f0x0_32) {
            v17 = v2;
        } else {
            sub_145177080(a3, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v1 = a3->f0x8_64;
            v17 = a3->f0x4_32;
            v3 = (uint64_t)&a3->f0x8_64 + v1;
        }
        v18 = v1 != 1 ? v3 : 0;
        v19 = (uint64_t)(uint32_t)(v16 >> 5) << 5;
        v20 = v17 << 5;
        v15 = (void *)(v18 + v19);
        v21 = (void *)(v18 + v20);
        if (v18 == 0) {
            v22 = (uint32_t)v17;
        } else {
            sub_1402a6fc0(v21, v18 + ((uint64_t)((uint32_t)v17 - 1) << 5));
            v22 = __clobbered_r8;
        }
        v23 = v21 - 32;
        if (v23 != v15) {
            v24 = v19 - v20 + 32;
            do {
                v25 = (void *)v23 - 32;
                sub_145403200(v23, v25);
                v23 = v25;
                v24 = v24 + 32;
            } while (v24 != 0);
            v22 = __clobbered_r8;
        }
        a3->f0x4_32 = a3->f0x4_32 + 1;
        sub_140882840(local_58, a2, v22);
        sub_145403200(v15, local_58);
        sub_14504dbc0(local_58);
    }
    sub_14504dba0(a1);
    return (uint64_t)v15;
}

struct s_145403200_0 *sub_145403200(struct s_145403200_0 *a1, struct s_145403200_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v10, v20;
    uint64_t v3, v4, v5, v9, v13, v14, v15, v19, v27;
    int32_t v6, v16;
    struct s_145403200_33 *v7, *v8;
    void *v11, *v12, *v21, *v22, *v23, *v24, *v25, *v26;
    struct s_145403200_32 *v17, *v18;

    a1->f0x0_32 = a2->f0x0_32;
    sub_145176ba0(a1);
    v1 = a2->f0x4_8;
    a1->f0x4_8 = v1;
    v2 = (uint32_t)v1 - 4;
    a1->f0x6_16 = a2->f0x6_16;
    if (v2 > 36) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x10_64 = a2->f0x10_64;
        v3 = a1->f0x18_64;
        v4 = v3 + (uint64_t)&a1->f0x18_64;
        if (((v4 == 0) | (v3 == 1)) == 0) {
            v5 = *(uint64_u *)&g_149e4ff18;
            if (((v5 <= v4) & (v5 != 0) & (v5 + 0x1000000 > v4)) == 0) {
                sub_144d9c130(v4);
            } else {
                v6 = *(uint32_u *)&g_149e4ff10;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_149e4ff08;
                    v8 = v7;
                    v9 = ((uint64_t)(uint32_t)v6 << 3) + ((uint64_t)(uint32_t)v6 << 4);
                    for (;;) {
                        if (v8->f0x0_64 == v4) {
                            v8->f0x10_8 = 0;
                            break;
                        }
                        if (v9 == 24) break;
                        v8 = (void *)v8 + 24;
                        v9 = v9 - 24;
                    }
                    if (v6 >= 1) {
                        v10 = v6 - 1;
                        v11 = (void *)v7 + (uint64_t)v10 * 24;
                        if (*(uint64_u *)v11 == v4) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v11 + 8);
                            *(uint32_u *)&g_149e4ff10 = v10;
                        }
                    }
                }
            }
        }
        v12 = (void *)a2 + 24;
        sub_145403670((void *)a1 + 24, v12);
        sub_140194af0(v12);
        break;
    case 1:
        a1->f0x10_64 = a2->f0x10_64;
        v13 = a1->f0x18_64;
        v14 = v13 + (uint64_t)&a1->f0x18_64;
        if (((v14 == 0) | (v13 == 1)) == 0) {
            v15 = *(uint64_u *)&g_149e4ff18;
            if (((v15 <= v14) & (v15 != 0) & (v15 + 0x1000000 > v14)) == 0) {
                sub_144d9c130(v14);
            } else {
                v16 = *(uint32_u *)&g_149e4ff10;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_149e4ff08;
                    v18 = v17;
                    v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                    for (;;) {
                        if (v18->f0x0_64 == v14) {
                            v18->f0x10_8 = 0;
                            break;
                        }
                        if (v19 == 24) break;
                        v18 = (void *)v18 + 24;
                        v19 = v19 - 24;
                    }
                    if (v16 >= 1) {
                        v20 = v16 - 1;
                        v21 = (void *)v17 + (uint64_t)v20 * 24;
                        if (*(uint64_u *)v21 == v14) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v21 + 8);
                            *(uint32_u *)&g_149e4ff10 = v20;
                        }
                    }
                }
            }
        }
        v22 = (void *)a2 + 24;
        sub_145403670((void *)a1 + 24, v22);
        sub_140194af0(v22);
        break;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
        break;
    case 5:
        v23 = (void *)a2 + 24;
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, v23);
        sub_140194af0(v23);
        break;
    case 6:
        v24 = (void *)a2 + 24;
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, v24);
        sub_140194af0(v24);
        break;
    case 7:
        v25 = (void *)a2 + 24;
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, v25);
        sub_140194af0(v25);
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        v26 = (void *)a2 + 24;
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, v26);
        v27 = a1->f0x18_64;
        *(ptr_u *)((v27 != 1 ? v27 + (uint64_t)a1 + 24 : 0) + 48) = a1;
        sub_14504d8b0(v26);
        break;
    case 11:
        sub_14408c730((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 19:
        sub_14408f180((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 20:
        sub_14408f2f0((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 21:
        sub_14408f3f0((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 22:
        sub_14408cb00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 23:
        sub_14408cb00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 24:
        sub_14408f6d0((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 25:
        sub_14408f6d0((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 26:
        sub_1456dd630((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 27:
        sub_14408f840((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 28:
        sub_14408f9b0((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 29:
        sub_140882620((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 30:
        sub_14408fc90((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 31:
        sub_14408f550((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 32:
        sub_14408fe00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 33:
        sub_14408fe00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 34:
        sub_14408fb20((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 35:
        sub_14408fe00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 36:
        sub_14408f6d0((void *)a1 + 16, (void *)a2 + 16);
        break;
    default:
        __unreachable();
    }
    return a1;
}
