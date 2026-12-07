#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092680.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"

void sub_145077c80(struct s_145077c80_0 *a1, struct s_144da64b0_0 *a2)
{
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint32_t)sub_144f4e500(a2) != 2) {
        sub_1403d5ae0(a2, &local_2c);
        a1->f0xc_32 = local_2c;
        sub_1401b3f40(a2, &local_2c);
        a1->f0x14_32 = local_2c;
    }
    sub_145077dd0(a2, (void *)a1 + 24);
    sub_145077d30(a2, &local_2c);
    sub_145077d60(a2, &local_24);
    sub_145077d90(&local_28, local_2c, local_24);
    a1->f0x1c_32 = local_28;
    a1->f0x24_8 = (uint8_t)sub_145077d20(a2);
    return;
}

int32_t sub_145077d20(struct s_144da64b0_0 *a1)
{
    return sub_145077e00(a1);
}

void sub_145077d30(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3e80(a1, &local_14);
    sub_1401b3e30(a2, local_14); return;
}

void sub_145077d60(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3ee0(a1, &local_14);
    sub_1401b3e40(a2, local_14); return;
}

void *sub_145077d90(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_145077dc0(a2, a3);
    sub_144deca10(a1, (uint32_t)v1);
    return a1;
}

int32_t sub_145077dc0(uint32_t a1, uint32_t a2)
{
    return sub_1401b4170(a1, a2);
}

void sub_145077dd0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3e50(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401b3e60(local_14);
    return;
}

int32_t sub_145077e00(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x4be7fbd5, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}
