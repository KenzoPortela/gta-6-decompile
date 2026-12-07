#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea610.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"

uint64_t sub_1450ea610(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v4, *v7;
    uint32_t v3;
    struct s_14501ee50_0 *v5;
    uint64_t v6;
    struct s_1450ea610_32 *v8;
    uint8_t v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (void *)sub_1450ea6d0(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if (*(uint8_t *)(v4 + 156) != 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14501ee50_0 *)sub_144da10f0(v3);
    if ((*(uint8_t *)(v4 + 52) & 1) == 0) {
        return (uint64_t)v5;
    }
    v6 = sub_1402254e0(v1, 1, (a3 & 0xffffffffffffff00) | 1);
    if (v5 == NULL || (uint8_t)v6 != 0) {
        return v6;
    }
    v7 = (void *)sub_14501ee50(v5);
    v8 = (struct s_1450ea610_32 *)sub_144dd1230(*(uint32_u *)v2);
    if (v8 == NULL) {
        v9 = (uint8_t)sub_140225460(v1);
    } else if (v7 == NULL) {
        v9 = (uint8_t)sub_140225460(v1);
    } else if ((v8->f0x10_8 & 1) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 159))(v7)   == 0) {
            v9 = (uint8_t)sub_140225460(v1);
        } else {
            v9 = 1;
        }
    } else {
        v9 = (uint8_t)sub_140225460(v1);
    }
    v4 = (void *)sub_140225300(v1);
    if (v9 != 0 && (uint8_t)(uint64_t)v4 == 0) {
        return sub_143371510(v1);
    }
    return (uint64_t)v4;
}
