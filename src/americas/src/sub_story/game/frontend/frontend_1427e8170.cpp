#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8170.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142300fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7f40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

uint64_t class_1462ed470::vf8()
{
    struct s_1422fd830_0 *v1;
    uint64_t v2;
    struct s_1422fd7b0_0 *v3;
    uint32_t v4, v6, v7;
    uint8_t v5;
    uint32_t local_c;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, &local_c, this->f0x2c_32);
    v2 = sub_1427e8260(this->f0x24_32, this->f0x28_32);
    v3 = ((struct s_1422fd7b0_0 *)(*(ptr_u *)&g_1478aef20));
    v4 = *(uint32_u *)&g_147458418;
    v5 = *(uint8_t *)&g_147458428;
    if (this->f0x20_32 == 0) {
        if ((((v4 != 0) | v5) & 1) == 0) {
            return v2;
        }
        sub_1422fd790(v3, (uint32_t)v2, local_c, this->f0x31_8);
    } else {
        if (__builtin_expect(!!(((v4 == 0) & v5) != 0), 1)) {
            return v2;
        }
        sub_142301080(v3, (uint32_t)v2, local_c, this->f0x31_8);
    }
    v6 = *(uint32_u *)&g_14ab73138;
    v7 = v6 + (v6 == 0);
    this->f0x34_32 = v7;
    return v7;
}

int32_t class_1462ed470::vf9()
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x30_8 != 1) {
        return v1;
    }
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = sub_1427e8260(this->f0x24_32, this->f0x28_32);
        if (__builtin_expect(!!((int32_t)(*(uint32_u *)&g_14ab73138 - v2) >= (int32_t)v3), 1)) {
            this->f0x34_32 = 0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_1427e8260(uint128_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), a2);
        if (v1 != 0) {
            a1 = *(uint32_u *)v1;
        }
    }
    return f32_to_i32_trunc(as_f32((uint32_t)a1) * 1000.0f);
}
