#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_1411b9ff0(struct s_1411b9ff0_0 *a1)
{
    struct s_1411ba020_0 *v1;

    v1 = (struct s_1411ba020_0 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411ba020(v1);
}

int8_t sub_1411ba020(struct s_1411ba020_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if (a1->f0x1630_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1411ba0b0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_1411ba0e0(*(uint32_u *)(v1 + 156)) != 0 || a1->f0x638_16 != 0) {
        return 0;
    }
    if ((int32_t)a1->f0x14c0_32 > -1) {
        return 0;
    }
    v2 = (void *)a1 + 5136;
    if ((a1->f0x1561_8 & 2) != 0) {
        v3 = sub_142563950(v2);
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    } else {
        v3 = 0;
    }
    if ((*(uint8_t *)(v1 + 238) & 0x20) != 0) {
        v3 = sub_142563870(v2);
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1411ba0b0(struct s_1411ba0d0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1411ba0d0(a1) != 0;
    return v1;
}

int16_t sub_1411ba0d0(struct s_1411ba0d0_0 *a1)
{
    return a1->f0x1628_16;
}

int32_t sub_1411ba0e0(uint32_t a1)
{
    struct s_1411ba0e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1411ba0e0_32 *)sub_1450da490(a1);
    if (v1 != NULL && v1->f0x1d4_32 != 0 && v1->f0x1d0_32 == 2) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_140a47b80(a1, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1, 1);
    }
    return v2;
}
