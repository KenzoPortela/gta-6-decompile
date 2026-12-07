#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1440c8a10.h"
#include "americas/src/sub_story/game/peds/peds_1440c8b40.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_145ebef80.h"

uint64_t sub_1427c54d0(void)
{
    struct s_1427c54d0_32 *v1;
    uint32_t v2, v7;
    uint16_t v3;
    struct s_1427c54d0_33 *v4, *v9;
    void *v5;
    uint64_t v6, v8, v11;
    int64_t v10;

    v1 = (struct s_1427c54d0_32 *)sub_140c896e0(*(uint64_u *)&g_14aae3b70);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint16_u *)&g_1478aba18;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1427c54d0_32 *)v1->f0x8_64;
    v4 = *(ptr_u *)&g_1478aba10;
    v5 = (void *)v1 + ((uint64_t)v2 << 2);
    v6 = (uint64_t)v3 * 2376 + (uint64_t)v4;
    do {
        v7 = *(uint32_u *)v1;
        v8 = v3;
        v9 = v4;
        v10 = v3;
        do {
            v8 = v8 >> 1;
            v11 = v8 * 2376;
            if (*(uint32_u *)((void *)v9 + v11) < v7) {
                v9 = (void *)v9 + 2376 + v11;
                v8 = ~v8 + v10;
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 != v6 && v9->f0x0_32 == v7) {
            v9->f0x28_8 = 0;
        }
        v1 = (void *)v1 + 4;
    } while (v1 != v5);
    return (uint64_t)v1;
}

void sub_1427c5570(void *a1, uint32_t a2)
{
    struct s_1427c5570_32 *v1;
    uint32_t v2, v3, v8;
    void *v4;
    struct s_140604ec0_0 *v5;
    uint64_t v6, v7;
    struct s_1427c5570_33 *v9;

    v1 = (struct s_1427c5570_32 *)sub_140c896e0(*(uint64_u *)&g_14aae3b70);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = *(ptr_u *)&g_14a922bd8;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v4 + v7);
        v9 = (struct s_1427c5570_33 *)sub_140de04a0(v5, v8);
        if (v9 != NULL && v9->f0x4_32 == a2) {
            v2 = v8;
            *(uint32_u *)a1 = v2;
            return;
        }
        v7 = v7 + 4;
    } while (v6 != v7);
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1427c55f0(uint32_t a1)
{
    uint32_t v1, v10, v13, v14, v16, v20;
    void *v2, *v22;
    uint16_t v3;
    struct s_1427c55f0_32 *v4, *v6;
    uint64_t v5, v8, v11, v12, v15, v21;
    int64_t v7, v18;
    struct s_1427c55f0_33 *v9;
    int32_t v17, v23, v25;
    struct s_1427c55f0_36 *v19;
    bool v24;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    sub_1427c5570(&local_44, a1);
    v1 = local_44;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1427c57f0(v1) != 0), 0)) {
        return;
    }
    v2 = (void *)sub_141b16390(*(uint64_u *)&g_14a922bd8, a1);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == -1) {
        return;
    }
    v3 = *(uint16_u *)&g_1478aba18;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1478aba10;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 2376;
        if (*(uint32_u *)((void *)v6 + v8) < v1) {
            v5 = ~v5 + v7;
            v6 = (void *)v6 + 2376 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 2376 || v6->f0x0_32 != v1) {
        return;
    }
    if (v6->f0x18_16 == 0) {
        sub_1427c5860(v1); return;
    }
    v9 = (void *)v6 + 8;
    v10 = 0;
    do {
        v11 = (uint64_t)v10 << 4;
        v12 = v9->f0x8_64 + v11;
        v13 = *(uint32_u *)v12;
        if (((v13 == 0x3db5f65a) | (uint8_t)sub_142772710(v13)) != 0) goto continue_b24;
        v14 = *(uint32_u *)(v12 + 4);
        local_58 = v14;
        if ((uint16_t)v14 == 0xffff) goto continue_b24;
        v15 = sub_141143140(local_58);
        *(uint64_u *)&local_54[4] = v15;
        if (v15 == 0) goto continue_b24;
        v16 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 4);
        if (v16 == 0) goto continue_b24;
        v17 = v16 - 1;
        if (v17 < 0) goto continue_b24;
        v18 = (uint64_t)(uint32_t)v17 + 1;
        for (;;) {
            v19 = *(ptr_u *)&g_14a922f90;
            v20 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_54[4] + 8) + (v18 << 3) - 8);
            v21 = sub_1415003e0(v19, v20, (v19->f0x48_8 & 2) >> 1);
            if ((uint8_t)sub_14093e920(v19, v20, 2) != 0 || (uint8_t)v21 == 0) goto continue_b21;
            v22 = (void *)v9->f0x8_64;
            sub_141aaa7a0(local_54, v1, 1);
            if (*(uint32_u *)(v22 + v11) != *(uint32_u *)local_54) {
                sub_1427750b0(local_58);
                goto continue_b24;
            }
        continue_b21:
            if (v18 > 1) {
                v18 = v18 - 1;
            } else {
                break;
            }
        }
    continue_b24:
        v23 = v10 + 1;
        v24 = v23 >= v9->f0x10_16;
        v9 = v24 ? NULL : v9;
        v25 = v24 ? 0 : v23;
        v10 = v25;
    } while (v10 != 0 || v9 != NULL);
    sub_1427c5860(v1); return;
}

int8_t sub_1427c57f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1427c57f0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        return v4->f0x92a_8;
    }
    return 0;
}

void sub_1427c5860(uint32_t a1)
{
    uint16_t v1;
    struct s_1427c5860_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v4->f0x92a_8 = 1;
    }
    return;
}

void sub_1427c58d0(struct s_1427c58d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_6d[1];
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_141ad8d40(&local_6c, local_6d, 1);
    v1 = local_6c;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142772240(v1, a2, a3, local_68, local_48, 0) == 0) {
        sub_141ad8a70(v1);
        a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        v2 = *(uint64_u *)&g_14aaeb6ec;
        a1->f0x0_64 = v2;
        return;
    }
    sub_142778aa0(a1, v1); return;
}

void sub_1427c5970(uint32_t a1, struct s_142776c60_1 *a2, void *a3, void *a4)
{
    struct s_1427c5970_32 *v1;
    struct s_1427c5970_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_1427c5970_34 *v4;
    void *v7, *v8;
    struct s_145ebef80_0 *v10;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_1427c5970_32 *)sub_141110fb0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1427c5970_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    sub_142776c60(&local_6c, a2);
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    v9 = local_6c;
    if ((uint8_t)sub_1427782f0(v8, v9, local_68, local_48) == 0) {
        sub_141ad8a70(v9);
    } else {
        v10 = (struct s_145ebef80_0 *)sub_144eda820(*(uint32_u *)(v8 + 156));
        if (v10 != NULL) {
            sub_145ebef80(v10);
        }
    }
    return;
}

uint64_t sub_1427c5a70(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint8_t local_60[32];
    uint8_t local_40[32];

    sub_141ad8d40(&local_6c, local_68, 1);
    v1 = local_6c;
    *(ptr_u *)local_40 = &local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_142772130;
    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(ptr_u *)local_60 = local_68;
    local_70 = v1;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[8] = (void *)sub_1427c5b30;
    *(uint32_u *)local_68 = v1;
    *(uint32_u *)&local_68[4] = a1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = sub_142772240(v1, a1, a2, local_60, local_40, 0);
    if ((uint8_t)v2 == 0) {
        v2 = sub_141ad8a70(v1);
    }
    return v2;
}

uint64_t sub_1427c5b30(struct s_1427c5b30_0 *a1)
{
    struct s_1427c5b30_32 *v1;
    struct s_1427c5b30_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_1427c5b30_34 *v4;
    void *v7, *v10;
    uint64_t v8;
    struct s_145ebef80_0 *v11;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = (struct s_1427c5b30_32 *)sub_141110fb0(a1->f0x4_32);
    if (v1 == NULL) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v2 = (struct s_1427c5b30_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v8 = v5 * v4->f0x8_32;
    v9 = a1->f0x0_32;
    *(ptr_u *)local_30 = &local_5c;
    *(ptr_u *)&local_30[8] = (void *)sub_142772130;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    local_5c = v9;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    v10 = v7 + v8;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1427782f0(v10, v9, local_30, local_58) == 0) {
        v11 = (struct s_145ebef80_0 *)sub_141ad8a70(a1->f0x0_32);
    } else {
        v11 = (struct s_145ebef80_0 *)sub_144eda820(*(uint32_u *)(v10 + 156));
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v11 = (struct s_145ebef80_0 *)sub_145ebef80(v11);
        }
    }
    return (uint64_t)v11;
}

void sub_1427c5c40(uint32_t a1, uint32_t a2, struct s_1427c5c40_2 *a3)
{
    bool v1;
    uint32_t v2, v5, v6;
    uint8_t v3;
    struct s_1427c5c40_32 *v4;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint8_t local_70[8];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_141ad8d40(&local_80, local_7c, 1);
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = local_80;
    *(uint32_u *)local_7c = v2;
    *(uint32_u *)&local_7c[4] = a1;
    *(ptr_u *)local_48 = local_70;
    *(uint32_u *)local_70 = v2;
    *(ptr_u *)&local_48[8] = (void *)sub_1427c5d60;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint32_u *)&local_70[4] = v6;
    *(ptr_u *)local_68 = local_7c;
    *(ptr_u *)&local_68[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_68[8] = (void *)sub_1427c5df0;
    *(uint32_u *)&local_7c[8] = v6;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    if ((uint8_t)sub_142772240(v6, a1, a2, local_68, local_48, 0) == 0) {
        if (!v1) {
            sub_1440c8a10(a3);
        }
        sub_141ad8a70(v6);
    }
    return;
}

uint64_t sub_1427c5d60(struct s_1427c5d60_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1427c5d60_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x4_32);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return sub_141ad8a70(a1->f0x4_32);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1440c8a10(v6 + (uint32_t)v2 * v3->f0x8_32);
            }
        }
    }
    return sub_141ad8a70(a1->f0x4_32);
}

uint64_t sub_1427c5df0(struct s_1427c5df0_0 *a1)
{
    struct s_1427c5df0_32 *v1;
    struct s_1427c5df0_33 *v2;
    uint32_t v3, v5, v7, v9, v10, v12, v13, v14, v15, v17, v20, v21;
    struct s_1427c5df0_34 *v4;
    void *v6, *v8, *v11, *v22;
    struct s_145ebef80_0 *v16;
    uint64_t v18;
    struct s_1427c5df0_35 *v19;
    uint8_t local_64[8];
    uint8_t local_5c[12];
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (struct s_1427c5df0_32 *)sub_141110fb0(a1->f0x4_32);
    if (v1 != NULL) {
        v2 = (struct s_1427c5df0_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            v3 = v2->f0x1b0_32;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = v3 & 0x1ffff;
                v6 = (void *)v4->f0x28_64;
                v7 = *(uint32_u *)(v6 + ((uint64_t)v5 << 2));
                if ((~v7 & v4->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v8 = (void *)v4->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v4->f0x8_32;
                            v10 = v5 * v9;
                            v12 = (v10 / v9) & 0x1ffff;
                            v11 = v8 + v10;
                            v13 = (*(uint32_u *)(v6 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                            v14 = a1->f0x0_32;
                            *(uint32_u *)local_5c = v14;
                            *(uint32_u *)&local_5c[4] = v13;
                            v15 = a1->f0x8_32;
                            *(uint32_u *)local_64 = v14;
                            *(ptr_u *)local_30 = local_64;
                            *(ptr_u *)local_50 = local_5c;
                            *(ptr_u *)&local_30[8] = (void *)sub_1427c5d60;
                            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                            *(ptr_u *)&local_50[8] = (void *)sub_1427c5fb0;
                            *(uint32_u *)&local_64[4] = v15;
                            *(uint32_u *)&local_5c[8] = v15;
                            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                            *(ptr_u *)&local_50[16] = (void *)sub_1427c6090;
                            v16 = (struct s_145ebef80_0 *)sub_1427782f0(v11, v15, local_50, local_30);
                            if (__builtin_expect(!!((uint8_t)(uint64_t)v16 != 0), 0)) {
                                v16 = (struct s_145ebef80_0 *)sub_144eda820(*(uint32_u *)(v11 + 156));
                                if (v16 != NULL) {
                                    v16 = (struct s_145ebef80_0 *)sub_145ebef80(v16);
                                }
                            }
                            return (uint64_t)v16;
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0x0_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    if (v19 == NULL) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
        v21 = v19->f0x30_32;
        if ((v20 & v21) == v21) {
            v22 = (void *)v19->f0x0_64;
            if (v22 != NULL) {
                sub_1440c8a10(v22 + (uint32_t)v18 * v19->f0x8_32);
            }
        }
    }
    return sub_141ad8a70(a1->f0x8_32);
}

uint64_t sub_1427c5fb0(struct s_1427c5fb0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2;
    struct s_1427c5fb0_32 *v3;
    void *v6, *v8;
    struct s_1427c5fb0_33 *v9;
    struct s_1440c8b40_1 *v12;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_141ad8a70(a1->f0x8_32);
    }
    v7 = a1->f0x4_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (v7 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v12 = (struct s_1440c8b40_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                sub_1440c8b40(v8, v12);
                return sub_141ad8a70(a1->f0x8_32);
            }
        }
    }
    v12 = NULL;
    sub_1440c8b40(v8, v12);
    return sub_141ad8a70(a1->f0x8_32);
}

void sub_1427c6090(struct s_1427c6090_0 *a1, struct s_1427c6090_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
    }
    return;
}

uint64_t sub_1427c60b0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6, v9, v11;
    struct s_1427c60b0_32 *v3;
    struct s_1427c60b0_33 *v7;
    struct s_1427c60b0_34 *v8;
    struct s_1427c60b0_35 *v10;
    uint16_t v12;
    int32_t v13, v15;
    bool v14;
    uint8_t v16;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    local_49 = a3;
    v1 = sub_1427c54d0();
    if (*(uint16_u *)&g_1478aba18 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = (struct s_1427c60b0_32 *)&g_1478aba08;
    do {
        v4 = v2;
        if (a1 == 0) {
            v5 = *(uint32_u *)(v3->f0x8_64 + v4 * 2376);
            sub_141aaa7a0(&local_44, v5, 1);
            sub_142771980(v5, local_44, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v6 = *(uint32_u *)(v3->f0x8_64 + v4 * 2376);
        v7 = (struct s_1427c60b0_33 *)sub_145168730(v6);
        if (v7 == NULL) goto continue_b11;
        v8 = (struct s_1427c60b0_34 *)v7->f0x38_64;
        if (v8 == NULL) goto continue_b11;
        v9 = v8->f0x1b0_32;
        if (v9 == 0x1ffff) goto continue_b11;
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) != 0) goto continue_b11;
        if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
            sub_141aaa7a0(&local_48, v6, 0);
            sub_1427718b0(v6, local_48, a2, local_49);
        }
    continue_b11:
        v12 = v3->f0x10_16;
        v13 = v2 + 1;
        v14 = v13 >= v12;
        v15 = v14 ? 0 : v13;
        v3 = v14 ? NULL : v3;
        v16 = v15 != 0;
        v2 = v15;
    } while (((v3 != NULL) | v16) != 0);
    return ((uint64_t)v12 & 0xffffffffffffff00) | v16;
}
