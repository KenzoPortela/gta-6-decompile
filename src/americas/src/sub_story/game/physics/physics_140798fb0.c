#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140798fb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"

int32_t sub_140798fb0(struct s_140798fb0_0 *a1)
{
    uint8_t v1, v4, v5, v10;
    uint64_t v2, v3, v9;
    struct s_140798fb0_32 *v6;
    struct s_140798fb0_33 *v7;
    struct s_140798fb0_34 *v8;
    uint32_t v11, v12;

    v1 = a1->f0x5c_8;
    if ((v1 & 4) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v1 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_140799070(a1);
    v4 = a1->f0x5a_8;
    v5 = (a1->f0x5c_8 & 0xfe) | (uint8_t)v3;
    a1->f0x5c_8 = v5;
    if ((uint8_t)v3 == 0 || v4 != 1) {
        v2 = v5;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (struct s_140798fb0_32 *)a1->f0x20_64;
    v7 = (struct s_140798fb0_33 *)sub_145353ce0(v6->f0x18_64);
    v8 = (struct s_140798fb0_34 *)sub_140472c10(v6->f0x20_64);
    v9 = (a1->f0x0_64 ^ (uint64_t)v7) | (a1->f0x8_64 ^ (uint64_t)v8);
    v10 = (v5 & 0xfd) | ((v9 != 0) << 1);
    a1->f0x5c_8 = v10;
    if (v9 == 0) {
        v2 = v10;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a1->f0x0_64 = (uint64_t)v7;
    if (v7 == NULL) {
        v11 = 0;
    } else {
        v11 = v7->f0x10_32;
    }
    a1->f0x10_32 = v11;
    a1->f0x8_64 = (uint64_t)v8;
    if (v8 == NULL) {
        v12 = 0;
    } else {
        v12 = v8->f0x10_32;
    }
    a1->f0x14_32 = v12;
    v2 = v10;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140799070(struct s_140799070_0 *a1)
{
    struct s_140799070_32 *v1;
    struct s_140799070_33 *v2;
    uint8_t v3, v4, v7;
    uint64_t v5, v6, v10, v16, v20, v23;
    struct s_140799070_34 *v8;
    uint32_t v9, v15, v19, v22;
    struct s_140799070_38 *v11;
    struct s_140799070_39 *v12;
    struct s_140799070_40 *v13;
    bool v14;
    struct s_140799070_48 *v17;
    struct s_144ece020_0 *v18;
    void *v21;
    struct s_140799070_45 *v24;
    struct s_140799070_46 *v25;

    if (a1->f0x5b_8 == 21) {
        v1 = (struct s_140799070_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            if ((v1->f0x1c_8 & 8) != 0) {
                v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
            }
        }
        v2 = (struct s_140799070_33 *)a1->f0x8_64;
        if (v2 != NULL) {
            if ((v2->f0x1c_8 & 8) != 0) {
                v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
            }
        }
        v3 = 1;
        v4 = 1;
        if (v1 != NULL) {
            if (a1->f0x38_64 != 0) {
                if (VCALL(v1, 53)(v1)   == 0) {
                    v4 = 0;
                } else {
                    v5 = VCALL(v1, 58)(v1);
                    v4 = v5 == a1->f0x38_64;
                }
            }
        }
        if (v2 != NULL) {
            if (a1->f0x40_64 != 0) {
                if (VCALL(v2, 53)(v2)   == 0) {
                    return 0;
                }
                v6 = VCALL(v2, 58)(v2);
                v3 = v6 == a1->f0x40_64;
            }
        }
        if ((v4 & v3) != 1) {
            return 0;
        }
    }
    v7 = a1->f0x5a_8;
    if (v7 == 0) {
        v8 = (struct s_140799070_34 *)sub_140799360(*(uint64_u *)&g_14abbf348 + 0x14180, a1->f0x28_64, 1);
        if (v8 == NULL) {
            return 0;
        }
        sub_140799330(v8);
        return v8->f0x8_64 != 0;
    }
    v9 = (uint32_t)v7 - 1;
    if (v9 > 3) {
        return 0;
    }
    switch ((uint64_t)v9) {
    case 0:
        v10 = sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x28_32);
        v11 = (struct s_140799070_38 *)a1->f0x20_64;
        if (v10 != (uint64_t)v11) {
            return 0;
        }
        v12 = (struct s_140799070_39 *)sub_145353ce0(v11->f0x18_64);
        v13 = (struct s_140799070_40 *)sub_140472c10(v11->f0x20_64);
        if (v12 == NULL || v12->f0x20_64 == 0) {
            if (v13 == NULL) {
                return 0;
            }
            if (v13->f0x20_64 == 0) {
                return 0;
            }
        }
        v14 = (v11->f0x15_8 & 0x40) == 0;
        break;
    case 1:
        v15 = a1->f0x14_32;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            return 0;
        }
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) {
            return 0;
        }
        v18 = (struct s_144ece020_0 *)v17->f0x20_64;
        if (v18 == NULL) {
            return 0;
        }
        v13 = (struct s_140799070_40 *)sub_14517be70(v18);
        if (v13 == NULL) {
            return 0;
        }
        v19 = a1->f0x10_32;
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
            v21 = NULL;
        } else {
            v21 = *(ptr_u *)v20;
        }
        v14 = v13 == v21;
        break;
    case 2:
        v22 = a1->f0x8_32;
        v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
        if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
            return 0;
        }
        v24 = *(ptr_u *)v23;
        if (v24 == NULL) {
            return 0;
        }
        v25 = (struct s_140799070_46 *)v24->f0x20_64;
        if (v25 == NULL) {
            return 0;
        }
        return (v25->f0x26e_8 & 2) >> 1;
    case 3:
        v13 = (struct s_140799070_40 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x8_32);
        if (v13 == NULL) {
            return 0;
        }
        v14 = (v13->f0x15_8 & 0x40) == 0;
        break;
    default:
        __unreachable();
    }
    return v14;
}

void sub_140799330(void *a1)
{
    void *v1;

    v1 = a1 + 112;
    sub_140004b40(v1);
    sub_1453c7030(a1 + 8);
    sub_144d9dab0(v1); return;
}

void *sub_140799360(struct s_140799360_0 *a1, uint64_t a2, uint8_t a3)
{
    bool v1;
    struct s_140799360_33 *v2;
    void *v3, *v5;
    uint16_t v4;
    uint64_t v6, v8, v10;
    uint32_t v7;
    struct s_140799360_34 *v9;

    v1 = a3 == 0;
    if (v1) {
        v2 = NULL;
    } else {
        sub_1400716e0(&g_14a95dee8);
        v2 = (struct s_140799360_33 *)&g_14a95dee8;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x1e_16;
    for (;;) {
        if (v4 == 0xffff) break;
        v5 = v3 + ((uint32_t)((uint64_t)v4 * 9) << 4);
        v6 = *(uint64_u *)v5;
        if (v6 == a2) break;
        v4 = *(uint16_u *)(v5 + ((uint64_t)(v6 <= a2) << 1) + 88);
    }
    v7 = a1->f0x14_32;
    if (v1) {
        return (void *)(v4 != 0xffff ? (uint64_t)v3 + v7 * v4 : 0);
    }
    v8 = v2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9->f0x1440_8 = 1;
        v10 = sub_1400063f0();
        v9->f0x1438_64 = v10;
    } else {
        v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v10 != v8) {
        sub_1402c59f0(v2);
    }
    return (void *)(v4 != 0xffff ? (uint64_t)v3 + v7 * v4 : 0);
}
