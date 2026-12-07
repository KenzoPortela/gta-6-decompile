#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141029dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

void sub_141029dd0(struct s_141029dd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v8, v9;
    bool v4;
    void *v6, *v7;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = sub_144f47580(*(uint32_u *)v1, 0, 0);
    v3 = a1->f0x660_32;
    v4 = v3 == 0;
    if (v3 == 9) {
        *(uint32_u *)a2 = 4;
        return;
    }
    if (((uint8_t)v2 & v4) != 0) {
        *(uint32_u *)a2 = 4;
        return;
    }
    v5 = (uint8_t)a3;
    v6 = (void *)a1 + ((uint64_t)(v5 >> 5) << 2);
    v7 = v6 + 1204;
    v8 = *(uint32_u *)v7;
    if (((*(uint32_u *)(v6 + 1200) | v8) >> (v5 & 0x1f)) & 1) {
        *(uint32_u *)a2 = 10;
        *(uint32_u *)v7 = ~((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & v8;
        return;
    }
    if ((uint8_t)sub_141029ef0(a1, a3) != 0) {
        *(uint32_u *)a2 = 9;
        return;
    }
    v9 = a1->f0x660_32;
    if (v9 > 7) {
        return;
    }
    switch ((uint64_t)v9) {
    case 0:
        if (!(0.05f >= *(float_u *)(sub_144e63d10(*(uint32_u *)v1) + 1740))) {
            return;
        }
        *(uint32_u *)a2 = 3;
        return;
    case 1:
        *(uint32_u *)a2 = 0;
        return;
    case 2:
        *(uint32_u *)a2 = 1;
        return;
    case 3:
        break;
    case 4:
        *(uint32_u *)a2 = 5;
        return;
    case 5:
        *(uint32_u *)a2 = 6;
        return;
    case 6:
        *(uint32_u *)a2 = 7;
        return;
    case 7:
        *(uint32_u *)a2 = 8;
        return;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = 4;
    return;
}

int8_t sub_141029ef0(struct s_141029ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6;
    struct s_140079270_0 *v3;
    uint32_t v4, v5;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144e63cc0(v1) == 0) {
        return 0;
    }
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = a1->f0x660_32;
        v5 = v4;
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    } else {
        v6 = sub_144eea730(v3, 1, 0);
        v5 = a1->f0x660_32;
    }
    if (v5 != 11) {
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        v6 = (uint32_t)((uint64_t)(uint8_t)a2 * 9) << 4;
        if (!(*(float_u *)((void *)a1 + v6 + 352) > 0.3f)) {
            return 0;
        }
    }
    return 1;
}
