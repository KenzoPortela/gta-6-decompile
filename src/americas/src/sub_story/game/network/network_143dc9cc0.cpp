#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc9cc0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/network/network_141966c90.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "americas/src/sub_story/game/network/network_143dc9290.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145db24e0.h"

int8_t class_14654c350::vf27(uint64_t a2, void *a3, void *a4)
{
    struct s_143dc9cc0_32 *v1, *v6;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v10, v12;
    uint32_t v7, v8;
    struct s_143dc9cc0_33 *v9;
    int32_t v11;
    uint32_t local_3c;

    *(uint32_u *)a4 = 0;
    v1 = (struct s_143dc9cc0_32 *)sub_14044fe00(a3, ((void *)("Result")), 0);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v3 = 1;
        v4 = 178;
        v5 = 0x47cd519f;
    } else {
        if (this->f0x2780_64 == 0) {
            v6 = v1;
        } else {
            if ((uint8_t)sub_141966c90(&local_3c, v1, 0, ((uint64_t)("Count"))) == 0) {
                v2 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                v3 = 1;
                v4 = 184;
                v5 = 0x72a42a49;
                goto L_b19;
            }
            v7 = local_3c;
            *(uint32_u *)this->f0x2780_64 = v7;
            v6 = (struct s_143dc9cc0_32 *)(uint64_t)v7;
        }
        if (this->f0x2788_64 != 0) {
            if ((uint8_t)sub_141966c90(&local_3c, v1, 0, ((uint64_t)("Total"))) == 0) {
                v2 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                v3 = 1;
                v4 = 190;
                v5 = 0x4f3730dd;
                goto L_b19;
            }
            v8 = local_3c;
            *(uint32_u *)this->f0x2788_64 = v8;
            v6 = (struct s_143dc9cc0_32 *)(uint64_t)v8;
        }
        if (this->f0x2778_64 == 0) {
            return 1;
        }
        v9 = (struct s_143dc9cc0_33 *)v1->f0x48_64;
        if (v9 == NULL) {
            return 1;
        }
        v10 = *(uint64_u *)_stricmp;
        v11 = 0;
        for (;;) {
            v12 = v9->f0x0_64;
            v6 = (struct s_143dc9cc0_32 *)((fn_t)v10)(v12 == 0 ? (uint64_t)"Item" : v12, &g_14678604f);
            if ((uint32_t)(uint64_t)v6 != 0) goto continue_b13;
            v6 = (struct s_143dc9cc0_32 *)sub_143dc9e60(v9, ((struct s_140dbf850_33 *)((int64_t)v11 * 24 + this->f0x2778_64)));
            if ((uint8_t)(uint64_t)v6 == 0) break;
            v11 = v11 + 1;
        continue_b13:
            v9 = (struct s_143dc9cc0_33 *)v9->f0x30_64;
            if (v9 == NULL) {
                return 1;
            }
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v3 = 1;
        v4 = 206;
        v5 = 0xdcba4527;
    }
L_b19:
    sub_1457d1ec0(v2, v3, v4, v5);
    *(uint32_u *)a4 = 0xffffffff;
    return 0;
}

int32_t sub_143dc9e60(struct s_141966cd0_0 *a1, struct s_143dc9e60_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    if ((uint8_t)sub_141966c90(&local_24, a1, 0, ((uint64_t)("id"))) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v2 = 1;
        v3 = 32;
        v4 = 0x70c94769;
    } else {
        if ((uint8_t)sub_145db24e0(&local_20, a1, 0, ((uint64_t)(&g_14677e7ed))) != 0) {
            v5 = sub_141966c90(&local_28, a1, 0, ((uint64_t)(&g_14677eba6)));
            v6 = v5;
            if ((uint8_t)v5 == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31db8)), 1, 38, 0x8d4a161b);
                return v6;
            }
            a2->f0x0_32 = local_24;
            a2->f0x10_8 = local_28 != 0;
            a2->f0x8_64 = local_20;
            local_2c = 0;
            if ((uint8_t)sub_141966c90(&local_2c, a1, 0, ((uint64_t)(&g_146785a11))) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31db8)), 1, 48, 0x9cb444);
                v7 = 100;
            } else {
                v7 = local_2c;
            }
            a2->f0x4_32 = v7;
            return v6;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v2 = 1;
        v3 = 35;
        v4 = 0xf9ca3462;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
