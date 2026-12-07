#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c4960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5390.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

int8_t sub_1427c4960(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v7;
    struct s_1427c4960_32 *v2, *v4;
    uint64_t v3, v6, v9, v11;
    int64_t v5;
    struct s_1427c4960_33 *v8, *v10;
    void *v12;
    uint32_t v13, v14, v16;
    bool v15;
    uint32_t local_3c;

    if ((uint16_t)a2 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_142778150(a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c89690(*(uint64_u *)&g_14aae3b70, a1) == 0) {
        return 0;
    }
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
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return 0;
    }
    v7 = v4->f0x18_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_1427c4960_33 *)v4->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a3 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c4960_33 *)(v13 < a3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != a3) {
        return 0;
    }
    v14 = v10->f0x4_32;
    if (((v14 == a2) | ((uint16_t)v14 == 0xffff)) == 0) {
        v15 = a3 != 0x3db5f65a;
        sub_141aaa7a0(&local_3c, a1, 1);
        v16 = local_3c;
        if ((v15 & (v16 != a3)) == 0) {
            sub_1427c4af0(a1, a2, a3 == 0x3db5f65a, v16 == a3);
        }
        sub_141ad8a70(v14);
    }
    v10->f0x4_32 = a2;
    return 1;
}

void sub_1427c4af0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1427c4af0_32 *v1;
    struct s_1427c4af0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1427c4af0_34 *v4;
    void *v7;

    v1 = (struct s_1427c4af0_32 *)sub_145168730(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1427c4af0_33 *)v1->f0x38_64;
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
    if (a3 == 0) {
        if (a4 != 0) {
            sub_141aaa820(a1, a2); return;
        }
    } else if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156)) + 43) & 8) == 0) {
        sub_141aaa8e0(a1, a2); return;
    }
    return;
}

int32_t sub_1427c4bb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint16_t v1, v7;
    struct s_1427c4bb0_32 *v2, *v4;
    uint64_t v3, v6, v9, v11, v21;
    int64_t v5;
    struct s_1427c4bb0_33 *v8, *v10;
    void *v12;
    uint32_t v13, v14, v16, v18, v19;
    struct s_1427c4bb0_34 *v15;
    bool v17;
    struct s_141d8e120_0 *v20;
    uint32_t local_44;

    if ((uint16_t)a2 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_142778150(a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c89690(*(uint64_u *)&g_14aae3b70, a1) == 0) {
        return 0;
    }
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
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return 0;
    }
    v7 = v4->f0x18_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_1427c4bb0_33 *)v4->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a3 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c4bb0_33 *)(v13 < a3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != a3) {
        return 0;
    }
    v14 = v10->f0x4_32;
    if ((uint16_t)v14 == 0xffff) {
        sub_1427c4960(a1, a2, a3);
        return 0;
    }
    if ((uint8_t)sub_1427a5390(v14) == 0) {
        sub_1427c4960(a1, a2, a3);
        return 0;
    }
    v15 = (struct s_1427c4bb0_34 *)sub_141143140(a2);
    if (v15 == NULL) {
        return 0;
    }
    if (v15->f0x4_32 == 0) {
        return 0;
    }
    v16 = (rbp & 0xffffffffffffff00) | 1;
    v17 = a3 != 0x3db5f65a;
    sub_141aaa7a0(&local_44, a1, 1);
    v18 = local_44;
    if ((v17 & (v18 != a3)) == 0) {
        sub_1427c4af0(a1, a2, a3 == 0x3db5f65a, v18 == a3);
    }
    sub_1427750b0(v14);
    v19 = v15->f0x4_32;
    if (v19 == 0) {
        return v16;
    }
    v20 = (struct s_141d8e120_0 *)v15->f0x8_64;
    v21 = (uint64_t)v19 << 3;
    do {
        sub_141d8e120(v20, v14, 0, 0);
        v20 = (void *)v20 + 8;
        v21 = v21 - 8;
    } while (v21 != 0);
    return v16;
}

void sub_1427c4da0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v7;
    struct s_1427c4da0_32 *v2, *v4;
    uint64_t v3, v6, v9, v11;
    int64_t v5;
    struct s_1427c4da0_33 *v8, *v10;
    void *v12;
    uint32_t v13;

    if (a1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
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
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = v4->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1427c4da0_33 *)v4->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c4da0_33 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == a2) {
        v10->f0x8_32 = a3;
    }
    return;
}

void sub_1427c4e70(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v14;
    uint16_t v2, v8;
    struct s_1427c4e70_32 *v3, *v5;
    uint64_t v4, v7, v10, v12;
    int64_t v6;
    struct s_1427c4e70_33 *v9, *v11;
    void *v13;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint16_u *)&g_1478aba18;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)((void *)v5 + v7) < a2) {
            v5 = (void *)v5 + 2376 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2376 || v5->f0x0_32 != a2) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v8 = v5->f0x18_16;
    if (v8 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v9 = (struct s_1427c4e70_33 *)v5->f0x10_64;
    v10 = v8;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a3 ? v12 : ~v12 + v10;
        v11 = (struct s_1427c4e70_33 *)(v14 < a3 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v8 << 4) || v11->f0x0_32 != a3) {
        v1 = 0;
    } else {
        v1 = v11->f0x8_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1427c4f50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v7;
    struct s_1427c4f50_32 *v2, *v4;
    uint64_t v3, v6, v9, v11;
    int64_t v5;
    struct s_1427c4f50_33 *v8, *v10;
    void *v12;
    uint32_t v13;

    if (a1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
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
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = v4->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1427c4f50_33 *)v4->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c4f50_33 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == a2) {
        v10->f0xc_32 = a3;
    }
    return;
}

int32_t sub_1427c5020(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v7;
    struct s_1427c5020_32 *v2, *v4;
    uint64_t v3, v6, v9, v11;
    int64_t v5;
    struct s_1427c5020_33 *v8, *v10;
    void *v12;
    uint32_t v13, v14;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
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
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return 0;
    }
    v7 = v4->f0x18_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_1427c5020_33 *)v4->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c5020_33 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != a2) {
        v14 = 0;
    } else {
        v14 = v10->f0xc_32;
    }
    return v14;
}

struct s_141a0c9a0_0 *sub_1427c50f0(struct s_141a0c9a0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141a0c9a0_0 *v4, *v5;
    uint32_t v6;

    v2 = *(ptr_u *)&g_1478aba28;
    v1 = *(uint32_u *)&g_1478aba24;
    v3 = v2 + v1 * 12;
    if (__builtin_expect(!!((uint64_t)a1 + 12 != (uint64_t)v3), 1)) {
        v4 = a1;
        for (;;) {
            v5 = (void *)v4 + 12;
            sub_141a0c9a0(v4, v5);
            if ((uint64_t)v4 + 24 != (uint64_t)v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = *(ptr_u *)&g_1478aba28;
        v1 = *(uint32_u *)&g_1478aba24;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1478aba24 = v6;
    sub_14139b230(v2 + (uint64_t)v6 * 12);
    return a1;
}

struct s_141a0c9a0_0 *sub_1427c5170(struct s_141a0c9a0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141a0c9a0_0 *v4, *v5;
    uint32_t v6;

    v2 = *(ptr_u *)&g_1478aba38;
    v1 = *(uint32_u *)&g_1478aba34;
    v3 = v2 + v1 * 12;
    if (__builtin_expect(!!((uint64_t)a1 + 12 != (uint64_t)v3), 1)) {
        v4 = a1;
        for (;;) {
            v5 = (void *)v4 + 12;
            sub_141a0c9a0(v4, v5);
            if ((uint64_t)v4 + 24 != (uint64_t)v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = *(ptr_u *)&g_1478aba38;
        v1 = *(uint32_u *)&g_1478aba34;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1478aba34 = v6;
    sub_14139b230(v2 + (uint64_t)v6 * 12);
    return a1;
}

int8_t sub_1427c51f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    sub_1427c30e0(&local_1c, a1, a2, a3);
    v1 = local_1c;
    v2 = v1 & 0xffff;
    if (v2 != 0xffff) {
        sub_1427c4bb0(a1, v1, a2);
        sub_141ad8a70(local_1c);
    }
    return v2 != 0xffff;
}
