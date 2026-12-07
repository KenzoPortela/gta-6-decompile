#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1427e1f30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/stats/stats_1427e1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

int8_t class_1462ef540::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e2340)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ef540__vf2(uint64_t a1, void *a2)
{
    sub_1427e2340(a2);
    return a2;
}

uint64_t class_1462ef540::vf8()
{
    uint64_t v1;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    v1 = this->sub_1427e1fc0();
    this->f0x3d_8 = 1;
    return v1;
}

uint64_t class_1462ef540::sub_1427e1fc0()
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19;
    v256_t v4;
    uint32_t v11, v13;
    uint8_t local_4b9;
    uint8_t local_4b8[4];
    uint32_t local_4b4;
    uint8_t local_4b0[16];
    uint8_t local_4a0[44];
    uint8_t local_461[89];
    uint8_t local_3f9[89];
    uint8_t local_391[89];
    uint8_t local_338[21];
    uint8_t local_318[44];
    uint8_t local_2d9[89];
    uint8_t local_271[89];
    uint8_t local_209[89];
    uint8_t local_1a8[388];

    sub_145be9b20(((struct s_142208970_0 *)(local_4a0)));
    v1 = sub_14220ed00(this->f0x78_32, ((struct s_142208970_0 *)(local_4a0)));
    v2 = sub_14220d760(((struct s_14220d760_0 *)(local_4a0)));
    local_4b9 = 0;
    if ((uint8_t)v2 == 0) {
        v3 = 0x4bcd2941;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v3);
    } else if ((uint8_t)sub_14220ed50((uint8_t)v1, &local_4b9) == 0 || local_4b9 != 0) {
        if (this->f0x78_32 != 2) {
            sub_140019da0(*(uint32_u *)(this->f0x10_64 + 4), local_4b8);
            v4 = *(v256_u *)&local_4a0[12];
            v5 = *(uint64_u *)&local_461[73];
            *(v256_u *)local_318 = *(v256_u *)local_4a0;
            *(v256_u *)&local_318[12] = v4;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)local_2d9 & 0xfffffffffffffff0, (uint64_t)local_461 & 0xfffffffffffffff0);
            }
            v6 = *(uint64_u *)&local_461[81];
            *(uint64_u *)&local_2d9[65] = *(uint64_u *)&local_461[65];
            *(uint64_u *)&local_2d9[73] = v5;
            v7 = *(uint64_u *)&local_3f9[73];
            *(uint64_u *)&local_2d9[81] = v6;
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_271 & 0xfffffffffffffff0, (uint64_t)local_3f9 & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)&local_3f9[81];
            *(uint64_u *)&local_271[65] = *(uint64_u *)&local_3f9[65];
            *(uint64_u *)&local_271[73] = v7;
            v9 = *(uint64_u *)&local_391[73];
            *(uint64_u *)&local_271[81] = v8;
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_209 & 0xfffffffffffffff0, (uint64_t)local_391 & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)&local_391[81];
            *(uint64_u *)&local_209[65] = *(uint64_u *)&local_391[65];
            *(uint64_u *)&local_209[73] = v9;
            *(uint64_u *)&local_209[81] = v10;
            ((struct class_1461b3480 *)((struct class_1461b3480 *)local_1a8))->ctor(local_4b8, this->f0x78_32, ((struct s_14220cc40_0 *)(local_318)));
            sub_144ec8b40();
            sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_1a8)));
            v11 = *(uint32_u *)&local_1a8[384];
            if (v11 == 0) {
                *(uint128_t *)local_338 = 0;
                *(uint64_u *)&local_338[13] = 0;
                local_4b4 = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_4b0)), 0, 0);
                sub_14220ed40(((struct s_142208970_0 *)(local_4a0)), &local_4b4, ((struct s_140008d40_0 *)(local_4b0)), ((struct s_14005d3e0_1 *)(local_338)));
                v12 = *(uint64_u *)local_4b0;
                v13 = local_4b4;
                v14 = *(int8_t *)&local_4b0[15] < 0 ? (uint64_t)local_4b0 : (v12 != 0 ? v12 : (uint64_t)&g_14678d1bb);
                if (this->f0x68_64 == 0) {
                    sub_1427e22d0(((struct class_1462f2660 *)(this)), v13, ((void *)(v14)));
                    sub_14220ed10(((struct s_142208970_0 *)(local_4a0)));
                } else {
                    sub_1427d21c0(((struct class_1462f2660 *)(this)), v13, ((void *)(v14)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_4b0)));
            } else {
                sub_140864100(((struct class_1462f1ef0 *)(this)), v11);
            }
            ((struct class_1461b3430 *)((struct class_1461b3430 *)local_1a8))->dtor();
        } else {
            v15 = 0xebd19c80;
            sub_140864100(((struct class_1462f1ef0 *)(this)), v15);
        }
    } else {
        v16 = 0x5e67d506;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v16);
    }
    v17 = *(uint64_u *)&local_391[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_391 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_3f9[81];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_3f9 & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_461[81];
    if (v19 != 0) {
        v19 = ((fn_t)v19)((uint64_t)local_461 & 0xfffffffffffffff0);
    }
    return v19;
}

void sub_1427e22d0(struct class_1462f2660 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[21];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[13] = 0;
    ((struct class_1462f2660 *)(a1))->sub_1427d2270(((struct s_142357a50_3 *)(local_38)));
    sub_144ec8b40();
    v1 = ((uint64_t)(sub_1453d54b0()));
    a1->f0x68_64 = sub_1423598b0(((void *)(v1)), a2, a3, ((uint64_t)(local_38)), 0, a1->f0x34_32);
    a1->f0x70_32 = 0;
    return;
}

void sub_1427e2340(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469186c0;
    return;
}
