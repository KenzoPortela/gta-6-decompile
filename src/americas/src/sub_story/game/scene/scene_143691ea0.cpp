#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf90c0.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/task/ai_1436cab00.h"
#include "americas/src/sub_story/game/task/ai_1436cb350.h"
#include "americas/src/sub_story/game/audio/audio_1436cb4b0.h"
#include "americas/src/sub_story/game/network/network_1436ccb30.h"
#include "americas/src/sub_story/game/network/network_1436cd090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145b380e0.h"
#include "americas/src/sub_story/game/scene/scene_145bdca90.h"
#include "americas/src/sub_story/game/physics/physics_145d73400.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee34d0.h"

void sub_143691ea0(void)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11, *v12;
    uint64_t v3, v4, v6, v9, v10;

    sub_145ee34d0(((void *)(*(uint64_u *)&g_14a9b3f38)), *(uint16_u *)&g_14a9b3f42);
    v1 = *(uint16_u *)&g_14a9b3f2a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9b3f20;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_14a9b3f1a;
    if (v7 == 0) {
        sub_145b380e0(((struct s_145b38050_0 *)(&g_14a9b3e20))); return;
    }
    v8 = *(ptr_u *)&g_14a9b3f10;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        *(ptr_u *)(((char *)(v11)) + 8) = (void *)&g_146510a80;
        v12 = *(ptr_u *)(((char *)(v11)) + 16);
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        v10 = v10 + 24;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    sub_145b380e0(((struct s_145b38050_0 *)(&g_14a9b3e20))); return;
}

void sub_143691f70(void)
{
    uint16_t v1;
    void *v2;
    struct s_143691f70_32 *v3;
    uint64_t v4, v5, v6;

    v1 = *(uint16_u *)&g_1499aacaa;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499aaca0;
    v3 = ((struct s_140008d40_0 *)(((char *)(v2)) + 40));
    v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
    do {
        v3->f0x1c_32 = 0;
        v5 = v3->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x18_32 = 0;
        v3->f0x20_64 = 0;
        sub_1403c9020(v3);
        if (*(uint16_u *)(((char *)((void *)v3)) - 14) == 0) goto continue_b7;
        v6 = *(uint64_u *)(((char *)((void *)v3)) - 24);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 80));
        v4 = v4 - 80;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143692000(void)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    v1 = *(uint16_u *)&g_148efdb1a;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148efdb10;
        v3 = (uint32_t)v1 << 5;
        v4 = 8;
        for (;;) {
            sub_1436cb4b0(((struct s_14000cce0_41 *)(v2 + v4)));
            if (v4 - v3 != -24) {
                v4 = v4 + 32;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = *(uint16_u *)&g_148efdb02;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)&g_148efdaf8;
    v7 = (uint32_t)v5 << 5;
    v8 = 8;
    for (;;) {
        sub_1436cb4b0(((struct s_14000cce0_41 *)(v6 + v8)));
        if (v8 - v7 != -24) {
            v8 = v8 + 32;
        } else {
            break;
        }
    }
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}

void sub_1436920a0(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_148efdb32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb28;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffffd;
    v4 = 8;
    for (;;) {
        sub_1436cd090(((struct s_140003fc0_0 *)(v2 + v4)));
        if (v3 + v4 != -16) {
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_143692100(void)
{
    sub_145bdcb00(((struct s_1459f2b60_0 *)(&g_149e24f70))); return;
}

void sub_143692110(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_148efdb4a;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb40;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffffd;
    v4 = 8;
    for (;;) {
        sub_1436cd090(((struct s_140003fc0_0 *)(v2 + v4)));
        if (v3 + v4 != -16) {
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_143692170(void)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v7, v8;

    v1 = *(uint16_u *)&g_149e24fc2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e24fb8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            sub_1436ccb30(((struct s_1402ad380_34 *)(*(uint64_u *)(((char *)(v2)) + v4 + 16))));
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = *(uint16_u *)&g_149e24faa;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)&g_149e24fa0;
    v7 = (uint64_t)v5 * 0xffffffffffffffa8;
    v8 = 8;
    for (;;) {
        sub_145d73400(((struct s_145d73400_0 *)(v6 + v8)));
        if (v7 + v8 != -80) {
            v8 = v8 + 88;
        } else {
            break;
        }
    }
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}

void sub_143692210(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_148efdb62;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb58;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffff7;
    v4 = 8;
    for (;;) {
        sub_1436cb350(((struct s_1436cb350_0 *)(v2 + v4)));
        if (v3 + v4 != -64) {
            v4 = v4 + 72;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

int32_t sub_143692270(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_143692270_32 *v4, *v6;

    v1 = *(uint32_u *)&g_148efdbb0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143692270_32 *)(*(ptr_u *)(*(uint64_u *)&g_148efdba8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = v4->f0x68_64;
                v6 = (struct s_143692270_32 *)v4->f0x70_64;
                if (v5 != 0) {
                    ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 120);
                v4 = v6;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148efdbb0;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_148efdba8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_148efdba8 = 0;
    *(uint32_u *)&g_148efdbb8 = 0;
    *(uint32_u *)&g_148efdbb0 = 0;
    return 0;
}

struct class_14648e5b0 *sub_143692310(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_143692310_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14648e5b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14648e5b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14648e5b0 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_1436923b0(void *a1)
{
    uint32_t v1, v10, v11, v15, v17, v23, v24;
    int32_t v2;
    void *v3, *v16, *v22;
    v256_t v4, v6, v7, v9;
    uint64_t v5, v8, v12, v18, v19;
    struct s_1436923b0_32 *v13, *v14;
    struct s_1436923b0_33 *v20, *v21;

    v1 = *(uint32_u *)&g_148efdb98;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148efdb98 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_148efdb90 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v8,   v3,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_148efdba7 = 1;
        v10 = v2;
    } else {
        v10 = v1;
        v3 = *(ptr_u *)&g_148efdb90;
    }
    v11 = *(uint32_u *)a1;
    v12 = v11 % v10;
    v13 = ((struct s_1436923b0_32 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3))));
    v14 = v13;
    while (v14 != NULL) {
        if (v11 == v14->f0x0_32) {
            return ((char *)((void *)v14)) + 8;
        }
        v14 = (struct s_1436923b0_32 *)v14->f0x70_64;
    }
    v15 = *(uint32_u *)&g_148efdba0 + 1;
    *(uint32_u *)&g_148efdba0 = v15;
    if (v15 != v10 || *(uint8_t *)&g_148efdba7 == 0) {
        v16 = v3;
    } else {
        v17 = (uint32_t)sub_1400f6200(v10);
        v18 = (uint64_t)v17 << 3;
        v16 = (void *)sub_144f97130((int32_t)v17 > -1 ? v18 : 0xffffffffffffffff);
        memset(v16, 0, v18);
        v19 = 0;
        do {
            v20 = ((struct s_1436923b0_33 *)(*(ptr_u *)(((char *)(v3)) + (v19 << 3))));
            while (v20 != NULL) {
                v21 = (struct s_1436923b0_33 *)v20->f0x70_64;
                v22 = ((char *)(v16)) + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                v20->f0x70_64 = *(uint64_u *)v22;
                *(ptr_u *)v22 = v20;
                v20 = v21;
            }
            v19 = v19 + 1;
        } while (v19 != v10);
        *(uint32_u *)&g_148efdb98 = v17;
        if (v3 == NULL) {
            v23 = v11;
            v24 = v17;
        } else {
            sub_144d9c130(((uint64_t)(v3)));
            v23 = *(uint32_u *)a1;
            v24 = *(uint32_u *)&g_148efdb98;
        }
        *(ptr_u *)&g_148efdb90 = v16;
        v12 = v23 % v24;
        v13 = ((struct s_1436923b0_32 *)(*(ptr_u *)(((char *)(v16)) + (v12 << 3))));
    }
    v14 = (struct s_1436923b0_32 *)sub_144f97130(120);
    if (v14 != NULL) {
        v14->f0x0_32 = *(uint32_u *)a1;
        *(uint128_u *)(((char *)((void *)v14)) + 88) = 0;
        v14->f0x68_64 = 0;
        v14->f0x70_64 = (uint64_t)v13;
    }
    *(ptr_u *)(((char *)(v16)) + (v12 << 3)) = v14;
    return ((char *)((void *)v14)) + 8;
}
