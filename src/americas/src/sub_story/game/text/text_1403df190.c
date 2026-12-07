#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144ec4db0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a7b0.h"
#include "americas/src/sub_story/game/task/ai_145250e70.h"
#include "americas/src/sub_story/game/audio/audio_1456a48f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3a2a0.h"

void sub_1403df190(void)
{
    uint8_t v1, v3, v9, v10, v12, v13, v15, v16, v18;
    uint64_t v2, v4, v5, v6, v7, v8, v11, v14, v17;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 381, 0x28939114, 0);
        return;
    }
    v1 = *(uint8_t *)&g_1498489c1;
    v2 = sub_1403df430();
    v3 = *(uint8_t *)&g_1498483fc;
    *(uint8_t *)&g_1498489c1 = v2;
    if (v1 == 0) {
        if ((v3 & 8) != 0) {
            v4 = sub_144e4ba80();
            if ((int32_t)((uint32_t)v4 - *(uint32_u *)&g_1498483f8) >= 0) {
                sub_140e79510(0);
                sub_140e78c00(0);
            }
        }
        sub_1403df4c0(0);
        if ((*(uint8_t *)&g_14984854c & 8) != 0) {
            v5 = sub_144e4ba80();
            if ((int32_t)((uint32_t)v5 - *(uint32_u *)&g_149848548) >= 0) {
                sub_140e79510(1);
                sub_140e78c00(1);
            }
        }
        sub_1403df4c0(1);
        if ((*(uint8_t *)&g_14984869c & 8) != 0) {
            v6 = sub_144e4ba80();
            if ((int32_t)((uint32_t)v6 - *(uint32_u *)&g_149848698) >= 0) {
                sub_140e79510(2);
                sub_140e78c00(2);
            }
        }
        sub_1403df4c0(2);
        if ((*(uint8_t *)&g_1498487ec & 8) == 0) {
            sub_1403df4c0(3); return;
        }
        v7 = sub_144e4ba80();
        if ((int32_t)((uint32_t)v7 - *(uint32_u *)&g_1498487e8) < 0) {
            sub_1403df4c0(3); return;
        }
    } else {
        if ((v3 & 8) != 0) {
            v8 = sub_144e4ba80();
            v9 = ((int32_t)((uint32_t)v8 - *(uint32_u *)&g_1498483f8) < 0) & (uint8_t)v2;
        } else {
            v9 = v2;
        }
        if (v9 == 0) {
            sub_140e79510(0);
            sub_140e78c00(0);
        }
        sub_1403df4c0(0);
        v10 = *(uint8_t *)&g_1498489c1 ^ 1;
        if ((*(uint8_t *)&g_14984854c & 8) != 0) {
            v11 = sub_144e4ba80();
            v12 = (int32_t)((uint32_t)v11 - *(uint32_u *)&g_149848548) < 0 ? (uint32_t)v10 : 1;
        } else {
            v12 = v10;
        }
        if ((v12 & 1) != 0) {
            sub_140e79510(1);
            sub_140e78c00(1);
        }
        sub_1403df4c0(1);
        v13 = *(uint8_t *)&g_1498489c1 ^ 1;
        if ((*(uint8_t *)&g_14984869c & 8) != 0) {
            v14 = sub_144e4ba80();
            v15 = (int32_t)((uint32_t)v14 - *(uint32_u *)&g_149848698) > -1 ? 1 : (uint32_t)v13;
        } else {
            v15 = v13;
        }
        if ((v15 & 1) != 0) {
            sub_140e79510(2);
            sub_140e78c00(2);
        }
        sub_1403df4c0(2);
        v16 = *(uint8_t *)&g_1498489c1 ^ 1;
        if ((*(uint8_t *)&g_1498487ec & 8) != 0) {
            v17 = sub_144e4ba80();
            v18 = (int32_t)((uint32_t)v17 - *(uint32_u *)&g_1498487e8) < 0 ? (uint32_t)v16 : 1;
        } else {
            v18 = v16;
        }
        if ((v18 & 1) == 0) {
            sub_1403df4c0(3); return;
        }
    }
    sub_140e79510(3);
    sub_140e78c00(3);
    sub_1403df4c0(3); return;
}

int32_t sub_1403df430(void)
{
    struct s_1403df430_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = (struct s_1403df430_32 *)sub_145250e70();
    if (v1 != NULL) {
        if ((uint8_t)sub_144ec4db0(v1->f0x8_64) != 0) {
            v2 = *(uint32_u *)sub_1403df480(sub_145250e70());
            sub_1403df490(v2, &local_c);
            v3 = sub_14512a7b0(local_c);
            return v3;
        }
    }
    return 0;
}

void *sub_1403df480(void *a1)
{
    return a1 + 120;
}

uint64_t sub_1403df490(uint32_t a1, void *a2)
{
    return sub_1403df4a0(a2, a1);
}

uint64_t sub_1403df4a0(void *a1, uint32_t a2)
{
    return sub_1403df4b0(a1, a2);
}

void *sub_1403df4b0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    return a1;
}

void sub_1403df4c0(uint32_t a1)
{
    uint64_t v1, v4, v7, v11, v16;
    void *v2, *v3, *v8, *v12;
    uint8_t v5;
    uint32_t v6, v10, v13, v15, v17;
    int32_t v9, v14;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[20];
    uint128_t local_50;

    if ((uint8_t)sub_144fb0f10() == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 336;
    v2 = (void *)g_1498483b0 + v1;
    sub_140c02020(v2);
    v3 = (void *)g_1498483c0 + v1;
    sub_140c02020(v3);
    v4 = v1 + (uint64_t)g_1498483fc;
    v5 = *(uint8_t *)v4;
    if ((v5 & 0x10) != 0) {
        v6 = *(uint32_u *)(g_1498483f0 + v1);
        *(uint8_t *)v4 = (v5 & 0xef) | ((v6 == 1) << 4);
        if (v6 == 1) {
            return;
        }
        if (v6 != 3) {
            sub_1456a48f0((void *)&g_1498483d0 + v1);
            return;
        }
        v7 = v1 + (uint64_t)g_1498483e0;
        if (*(int32_u *)v7 >= 1) {
            v8 = (void *)&g_1498483d0 + v1;
            v9 = 0;
            do {
                sub_140091b50(&local_50);
                if ((uint8_t)sub_143dbc8e0(v8, &local_70, &local_78, &local_50, &local_7c) != 0) {
                    v10 = local_7c;
                    v11 = local_78;
                    v12 = (void *)local_70;
                    v13 = *(uint32_u *)(g_149848358 + v1);
                    *(uint128_t *)local_68 = local_50;
                    *(uint32_u *)&local_68[16] = v10;
                    sub_145c3a2a0(v13, v12, v11, local_68);
                }
                v14 = v9 + 1;
                v9 = v14;
            } while (v9 < *(int32_u *)v7);
        }
        if (*(uint32_u *)(g_1498483e4 + v1) != 0) {
            if ((uint8_t)sub_140c02000(*(uint32_u *)v2, *(uint32_u *)(g_1498483bc + v1)) == 0) {
                sub_1413d7480(v2, *(uint32_u *)&g_149848ae8);
            }
        }
        sub_1456a48f0((void *)&g_1498483d0 + v1);
    } else {
        if ((uint8_t)sub_1450496f0(*(uint32_u *)v2, *(uint32_u *)(g_1498483bc + v1)) == 0) {
            return;
        }
        if ((uint8_t)sub_1450496f0(*(uint32_u *)v3, *(uint32_u *)(g_1498483cc + v1)) == 0) {
            return;
        }
        sub_141288090(v2);
        if ((*(uint8_t *)v4 & 4) != 0) {
            v15 = *(uint32_u *)(sub_1451181c0(a1, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v15) != 0) {
                if ((uint8_t)sub_14025cda0(a1) != 0) {
                    v16 = sub_143dbc930(*(uint32_u *)(g_149848358 + v1), *(uint32_u *)&g_149848b58, (void *)&g_1498483d0 + v1, g_1498483f0 + v1);
                    v17 = *(uint32_u *)&g_149848b20;
                    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xef) | ((uint8_t)v16 << 4);
                    sub_1413d7480(v3, v17); return;
                }
            }
        }
    }
    return;
}
