#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436efc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/physics/physics_142fff270.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_1464b2280::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v9;
    struct s_1436efc20_32 *v2;
    uint64_t v3, v6;
    struct s_140dec010_0 *v4;
    uint128_t v5;
    struct s_1452dfc40_1 *v7;
    struct s_1436efc20_33 *v8;
    uint8_t local_d8[21];
    uint8_t local_c0[47];
    uint8_t local_88[21];
    uint8_t local_70[32];

    if (this->f0x24_32 != 0x67f7ba9f) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1436efc20_32 *)sub_140d6b730(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1424bc490(v1);
    v4 = (struct s_140dec010_0 *)v2->f0x650_64;
    if ((uint32_t)sub_1430596a0(v2->f0x1a8_32, v4) != 2) {
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        sub_143070490(v4, ((struct s_1401013c0_1 *)(local_88)));
        sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
        v5 = *(uint128_t *)local_88;
        *(uint32_u *)&local_c0[40] = 0;
        *(uint32_u *)&local_c0[43] = 0;
        v6 = *(uint64_u *)&local_88[13];
        *(uint128_t *)local_d8 = v5;
        *(uint64_u *)&local_d8[13] = v6;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_70)));
        *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_70[24];
        *(uint16_u *)&local_c0[41] = 257;
        *(uint8_t *)&local_c0[43] = 1;
        *(uint8_t *)&local_c0[45] = v3;
        v7 = (struct s_1452dfc40_1 *)sub_1424bbfe0(a2, ((struct s_1401013c0_1 *)(local_d8)));
    } else {
        *(uint8_t *)local_d8 = v3;
        *(uint8_t *)&local_d8[1] = 1;
        sub_142fff270(a2, 1);
        v7 = (struct s_1452dfc40_1 *)sub_1424bb800(a2, v2, local_d8);
    }
    if (v7 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 144, v7);
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v9 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v2->f0x668_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
