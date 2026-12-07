#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459266f0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/peds/peds_141c3a4b0.h"
#include "americas/src/sub_story/game/peds/peds_141c3a570.h"

void *sub_1459266f0(struct s_1459266f0_0 *a1, void *a2, struct s_1459266f0_2 *a3, void *a4, uint64_t a5)
{
    struct class_146318d70 *v1;
    void *v2, *v3;
    int32_t v4;
    uint64_t v5;
    uint8_t local_30[8];

    v1 = (struct class_146318d70 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)a5;
        sub_1414c14f0(local_30, a2, *(uint64_u *)a4, v3 + 32);
        v2 = (void *)sub_1459267c0(a1, a2, local_30, v3);
        v4 = a3->f0xd0_32;
        a3->f0xd0_32 = v4 + 1;
        *(uint32_u *)((void *)a3 + ((int64_t)v4 << 2) + 16) = 0xbe9e0d90;
        v5 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)a3 + 16;
        a3->f0x8_64 = v5;
        sub_14100ccd0(a1, a3);
    }
    return v2;
}

uint64_t sub_1459267c0(struct s_1459267c0_0 *a1, void *a2, struct s_1459267c0_2 *a3, void *a4)
{
    struct s_1459267c0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    struct s_141c3a570_1 *v4;
    struct s_1459268a0_1 *v6;
    uint8_t local_2d;
    uint32_t local_2c;

    if ((uint8_t)sub_1406506e0(a3->f0x6_8) == 0) {
        return 0;
    }
    v1 = (struct s_1459267c0_32 *)sub_14100ca20(a3, a4 + 32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x10_64;
    v4 = (struct s_141c3a570_1 *)sub_141c3a4b0(v2, v3, 0xc794a080);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        local_2c = 0;
        sub_141c3a570(&local_2c, v4, a2);
        a1->f0x20_32 = local_2c;
        v5 = v1->f0x0_32;
        v3 = (void *)v1->f0x10_64;
    }
    v6 = (struct s_1459268a0_1 *)sub_141c3a4b0(v5, v3, 0x2502a423);
    if (v6 != NULL) {
        local_2d = 0;
        sub_1459268a0(&local_2d, v6, a2);
        a1->f0x28_8 = local_2d;
        v3 = (void *)v1->f0x10_64;
    }
    return sub_141c3a4b0(v5, v3, 0xbe9e0d90);
}

void sub_1459268a0(void *a1, struct s_1459268a0_1 *a2, void *a3)
{
    *(uint8_t *)a1 = 0;
    if (a2->f0x0_64 != 0) {
        if ((a2->f0x10_64 & 0xff008000000000) == 0x8000000000) {
            *(uint8_t *)a1 = *(uint8_t *)(a3 + a2->f0x8_64 + 8);
        }
    }
    return;
}
