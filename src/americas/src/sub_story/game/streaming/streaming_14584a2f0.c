#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_14584a2f0(struct class_146416900 *a1, uint32_t a2)
{
    sub_14584a3b0(a2, 0, a1); return;
}

void sub_14584a300(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144d9f7c0(a2);
    if (v1 == 0 || (a1 & 8) == 0) {
        return;
    }
    sub_14584a340(v1 + 7536); return;
}

void sub_14584a340(struct s_14584a340_0 *a1)
{
    if (a1->f0x1c_32 != 0) {
        if ((uint8_t)sub_1409c76b0(a1, (void *)a1 + 28, 1) != 0) {
            a1->f0x3d_8 = a1->f0x3d_8 & 0xef;
        }
    }
    return;
}

void sub_14584a370(struct class_146416900 *a1, struct s_140920e90_0 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140920e90(a2) != 0) {
        if ((a1->f0x224_8 & 0x10) != 0) {
            v1 = 1;
            sub_14546c910(a1, v1); return;
        }
    }
    v1 = 2;
    sub_14546c910(a1, v1); return;
}

void sub_14584a3b0(uint32_t a1, uint32_t a2, struct class_146416900 *a3)
{
    struct s_14584a3f0_0 *v1;
    uint8_t local_28[17];

    v1 = (struct s_14584a3f0_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        *(uint8_t *)&local_28[16] = 1;
        *(uint32_u *)local_28 = a2;
        *(ptr_u *)&local_28[8] = a3;
        sub_14584a3f0(v1, local_28);
    }
    return;
}

void sub_14584a3f0(struct s_14584a3f0_0 *a1, struct s_14584a3f0_1 *a2)
{
    struct s_14584a3f0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    sub_14049c2d0(a1);
    sub_1416a3c50(a1);
    sub_14584a4a0((void *)a1 + 1200, a2);
    v1 = (struct s_14584a3f0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1416a3cd0(v1, a1->f0x4b0_32) == 0) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(v2 + 288, 14);
        v3 = (uint32_t)v4 != -1;
    }
    if (a2->f0x8_64 != 0 || ((v3 | a2->f0x10_8) & 1) == 0) {
        sub_145809360(a1);
        sub_141a2e050(a1, a2->f0x8_64); return;
    }
    sub_140888cb0(a1); return;
}

void sub_14584a4a0(struct s_14584a4a0_0 *a1, void *a2)
{
    sub_14049c3c0(a1);
    a1->f0x0_32 = 3;
    a1->f0x10_32 = *(uint32_u *)a2;
    return;
}
