#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429de990.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/animation/animation_141876350.h"
#include "americas/src/sub_story/game/network/network_141f68380.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_1429de990(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    struct s_1429de990_32 *v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(a1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149dd7c48;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_149dd7bc8)), ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | v7)));
            if (v8 != NULL) {
                return sub_1429dea20(v8->f0x10_32);
            }
        }
    }
    return 0;
}

int32_t sub_1429dea20(uint32_t a1)
{
    uint64_t rdx;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1429dea20_32 *v3;
    struct s_1429dea20_34 *v4;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = sub_143dec030(a1, rdx);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    sub_1454bfed0(&local_1c, (uint32_t)v1);
    v2 = local_1c;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1429dea20_32 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    sub_1417cae00(((struct class_146308290 *)(sub_144f61f30(v2))));
    sub_144f61e80(local_20);
    ((struct class_1463093a0 *)((struct class_1463093a0 *)&g_14aad5eb0))->vf15(((struct s_141876350_1 *)(sub_144f61f30(v2))));
    v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144f61f30(v2))) + 624)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x10_32;
    }
    sub_141f68380((uint32_t)v1, v5);
    return v1;
}
