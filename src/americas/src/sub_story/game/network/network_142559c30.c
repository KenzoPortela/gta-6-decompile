#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c50.h"
#include "americas/src/sub_story/game/peds/peds_143aded70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"

uint64_t sub_142559c30(struct s_142559c30_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_142559c30_32 *v2;
    struct s_142559c30_33 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142559c30_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142559c30_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142559c30_32 *)sub_140700350(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v4 = sub_145384c10(a1, 0, 0);
    v5 = a1->f0x9c_32;
    v2 = (struct s_142559c30_32 *)sub_140703240(v5);
    if ((uint32_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)v4 == 0) {
        v2 = (struct s_142559c30_32 *)sub_1434e3c50(a1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142559c30_32 *)sub_1434ca1e0(v2, a2);
    } else {
        v2 = (struct s_142559c30_32 *)sub_143aded70(v5, a2);
    }
    if ((uint8_t)(uint64_t)v2 != 0) {
        if (((uint8_t)a2 & 1) == 0) {
            v3->f0x4a4_8 = 1;
            return (uint64_t)v2;
        }
    }
    v3->f0x4a4_8 = 0;
    return (uint64_t)v2;
}
