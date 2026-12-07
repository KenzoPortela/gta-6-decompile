#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/task/ai_14144ced0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/audio/audio_14180eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/network/network_1419e5590.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/animation/animation_141d58930.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_145d9fe60.h"

void *sub_1425239b0(struct s_1425239b0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1425239b0_32 *v1, *v5;
    struct s_1425239b0_33 *v2;
    uint64_t v3, v6, v21;
    struct s_140d89860_2 *v4;
    void *v7;
    struct s_1425239b0_34 *v8;
    struct s_1425239b0_35 *v9;
    struct s_1425239b0_36 *v10;
    struct s_1425239b0_37 *v11, *v18;
    uint32_t v12, v13, v15, v17, v19;
    struct s_1425239b0_38 *v14;
    struct s_1425239b0_41 *v16;
    struct s_1425239b0_42 *v20;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_50[9];

    if ((a1->f0x114_8 & 1) != 0) {
        sub_140d89840((void *)a1 + 8);
    } else {
        v1 = (struct s_1425239b0_32 *)a1->f0x0_64;
        v2 = (struct s_1425239b0_33 *)sub_140b19220(v1->f0x9c_32);
        v3 = sub_144ef66b0(v1->f0x20_64);
        if ((uint8_t)((uint32_t)v3 != 0) == ((v2->f0x8_64 != 0) & (v2->f0x0_64 != 0))) {
            v4 = (struct s_140d89860_2 *)sub_140081790((uint32_t)v3);
            *(uint128_t *)local_78 = *(uint128_u *)v2;
            *(uint32_u *)&local_78[16] = 0;
            sub_1411d49f0(a1, local_78, v4, 0xffffffff);
        } else {
            sub_140d89840((void *)a1 + 8);
        }
    }
    v5 = (struct s_1425239b0_32 *)a1->f0x0_64;
    v6 = sub_144f3a1d0(v5->f0x9c_32);
    if (v6 != 0) {
        sub_1414f5930(v6 + 5136);
        v5 = (struct s_1425239b0_32 *)a1->f0x0_64;
        if (v5 == NULL) {
            return NULL;
        }
    }
    v7 = (void *)a1 + 128;
    v8 = (struct s_1425239b0_34 *)sub_1401d89d0(v7, v5);
    local_88 = (uint64_t)v8;
    if (v8 == NULL) {
        return NULL;
    }
    sub_14176b3c0(v8, a1->f0x0_64, 0);
    sub_142523eb0(v8);
    *(ptr_u *)local_78 = local_50;
    *(ptr_u *)&local_78[8] = (void *)sub_142523ed0;
    *(ptr_u *)local_50 = v8;
    *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
    *(uint8_t *)&local_50[8] = a2;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_78);
    if ((uint8_t)a3 == 0) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v9 = (struct s_1425239b0_35 *)sub_144eaa5a0(v8->f0x9c_32);
    if (v9 == NULL) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v10 = (struct s_1425239b0_36 *)v9->f0x28_64;
    if (v10 == NULL) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v11 = (struct s_1425239b0_37 *)v10->f0x28_64;
    v12 = v9->f0x14_32;
    if (v12 == -1) {
        v13 = *(uint32_u *)(v11->f0x10_64 + 40);
    } else if (v12 >= v11->f0x118_16) {
        v13 = *(uint32_u *)(v11->f0x10_64 + 40);
    } else {
        v14 = *(ptr_u *)(v11->f0x110_64 + ((uint64_t)v12 << 3));
        if (v14 == NULL) {
            v13 = *(uint32_u *)(v11->f0x10_64 + 40);
        } else {
            v15 = *(uint32_u *)(v14->f0x10_64 + 224);
            if (v15 != 0) {
                v13 = v15;
            } else {
                v13 = *(uint32_u *)(v11->f0x10_64 + 40);
            }
        }
    }
    if (v13 != 3) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    if ((uint8_t)sub_1450e1330(v10, 225) == 0) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v16 = (struct s_1425239b0_41 *)((void * (*)(FD_ANYARGS))sub_1406bc060)(v9, 225);
    if (v16 == NULL) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v17 = v9->f0x14_32;
    if ((uint8_t)sub_14120dcf0(v10, v17) == 0) {
        sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
        return (void *)v8;
    }
    v18 = (struct s_1425239b0_37 *)v10->f0x28_64;
    if (v18->f0x118_16 == 0) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)v18->f0x110_64;
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v19 = *(uint32_u *)(v20->f0x10_64 + 28);
        }
    }
    v21 = a1->f0x0_64;
    sub_141154cf0(v17, v9->f0x28_64, &local_7c);
    sub_142523f50(&local_88, v16->f0x20_32, v10->f0x20_32, local_7c, v21, 0, 0, v19, 0);
    v8 = (struct s_1425239b0_34 *)local_88;
    if (v8 == NULL) {
        return NULL;
    }
    sub_142524180(v7, *(uint32_u *)(a1->f0x0_64 + 156), v8);
    return (void *)v8;
}

void sub_142523c50(struct s_142523c50_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142523c50_32 *v2;
    void *v5, *v6;
    struct s_1401e3b80_0 *v7;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        sub_142523d20(v6);
        if (a1->f0x4_8 == 1) {
            v7 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                local_28 = *(uint128_t *)((void *)a1 + 16);
                sub_1401e3b80(v7, &local_28);
                sub_14197bed0(v7); return;
            }
        }
    }
    return;
}

void sub_142523d00(void *a1, void *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)(a1 + 4) = *(uint128_u *)(a2 + 4);
        *(uint128_u *)(a1 + 16) = v1;
    }
    return;
}

void sub_142523d20(struct s_142523d20_0 *a1)
{
    struct s_142523d20_32 *v1;
    uint32_t v2;

    sub_14031ebd0(a1, 0);
    if ((a1->f0xb0_8 & 0xc) != 0) {
        return;
    }
    if ((a1->f0xb4_32 & 0x3e) != 8) {
        return;
    }
    v1 = (struct s_142523d20_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   != 0) {
            if ((*(uint8_t *)(a1->f0x38_64 + 441) & 0x10) != 0) {
                return;
            }
        }
    }
    sub_141215fe0(a1, 2);
    v2 = a1->f0x9c_32;
    sub_1415267d0(v2, ((uint64_t)(sub_144eaa5a0(v2) != 0) << 1) + 2, 0); return;
}

void sub_142523db0(uint32_t a1, uint8_t a2)
{
    struct s_142523db0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142523db0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_142523db0_33 *)sub_1453c0100(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_141b8db40(v5->f0x18_64, a2); return;
            }
        }
    }
    return;
}

struct s_142523e30_0 *sub_142523e30(struct s_142523e30_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_14144cfa0(a1, 0);
    sub_14180eb20(a1);
    return a1;
}

int32_t sub_142523e70(struct s_142523e70_0 *a1)
{
    struct s_142523e70_32 *v1;
    struct s_142523e70_33 *v2;
    struct s_142523e70_34 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142523e70_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142523e70_33 *)v1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_142523e70_34 *)v2->f0x10_64;
        if ((v3->f0x34d_8 & 2) != 0) {
            v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v4 = v3->f0x350_32 >> 31;
        }
        return v4;
    }
    return 0;
}

void sub_142523eb0(struct s_142523eb0_0 *a1)
{
    a1->f0xe8_32 = (a1->f0xe8_32 & 0xffffffeb) | 4;
    return;
}

void sub_142523ed0(struct s_142523ed0_0 *a1)
{
    struct s_142523ed0_33 *v1;
    void *v2;

    v1 = (struct s_142523ed0_33 *)sub_14523f870(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc10_64 != 0) {
        *(uint128_u *)((void *)v1 + 3080) = 0;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2);
    }
    v1->f0x1044_32 = 0xffffffff;
    if (a1->f0x8_8 == 1) {
        sub_1412f69b0(v1, 0.0, 1, 0); return;
    }
    return;
}

void sub_142523f50(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    uint8_t v3;
    struct s_142523f50_32 *v6, *v8, *v11, *v12;
    struct s_142523f50_33 *v7;
    struct s_142523f50_34 *v9;
    void *v10;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a6;
    v5 = a7;
    v6 = *(ptr_u *)a1;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142523f50_33 *)sub_14504f500(v6->f0x9c_32);
    if (v7 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v6, v6->f0xc0_16, 0x1000d, 1, 1, 1, 1, 5);
        v7 = (struct s_142523f50_33 *)sub_14504f500(v6->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
    }
    sub_143b01160(v7, a2, a3, a4, v1, 0, v4, v5, v2, v3);
    sub_145d9fe60(v7);
    v8 = *(ptr_u *)a1;
    if (sub_14536aba0(v8->f0x9c_32) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, v8->f0xc0_16, 0x1001e, 1, 1, 1, 1, 5);
    }
    v9 = (struct s_142523f50_34 *)v7->f0x18_64;
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10_64;
        if ((*(uint8_t *)(v10 + 365) & 8) != 0) {
            v11 = *(ptr_u *)a1;
            if (sub_141d58ac0(v11->f0x9c_32) == 0) {
                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v11, v11->f0xc0_16, 0x10012, 1, 1, 1, 1, 5);
                v10 = (void *)v9->f0x10_64;
            }
        }
        if ((*(uint8_t *)(v10 + 362) & 0x40) != 0) {
            v12 = *(ptr_u *)a1;
            if (sub_14504f550(v12->f0x9c_32) == 0) {
                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v12, v12->f0xc0_16, 0x1000e, 1, 1, 1, 1, 5);
            }
        }
    }
    if (*(uint64_u *)(*(uint64_u *)a1 + 56) == 0) {
        sub_143af3040(v7);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142524180(struct s_142524180_0 *a1, uint32_t a2, void *a3)
{
    struct s_142524180_32 *v1;
    uint32_t v2, v8, v10, v11;
    void *v3;
    struct s_142524180_33 *v4;
    uint64_t v5, v6, v9;
    struct s_142524180_34 *v7;

    v1 = (struct s_142524180_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x180_64;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v3 + v6);
            v8 = v7->f0x18_32;
            if (v8 == 0x1ffff) {
                v9 = 0;
            } else {
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v4->f0x30_32) != 0) {
                    v9 = 0;
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = 0;
                } else {
                    v9 = v10 * v4->f0x8_32 + v4->f0x0_64;
                }
            }
            if (v9 == (uint64_t)a3) {
                sub_1419e5590(v7, 0);
                goto L_b12;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
L_b12:
    sub_14099bfc0(a1);
    a1->f0x18_32 = 0x1ffff;
    return;
}
