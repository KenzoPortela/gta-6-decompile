#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/system/system_141a0d9a0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

void *sub_145928500(struct s_145928500_0 *a1)
{
    uint64_t v1;
    struct s_145928500_34 *v2;
    struct s_145928500_32 *v3;
    struct s_145928500_33 *v4;
    uint128_t local_18;

    v1 = sub_145928580(a1->f0x0_32, a1->f0xc_32);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_145928500_34 *)sub_144f02e60((uint32_t)v1);
        if (v2 == NULL) {
            return NULL;
        }
    } else {
        v3 = (struct s_145928500_32 *)sub_140a54d90();
        local_18 = *(uint128_u *)a1;
        v4 = (struct s_145928500_33 *)sub_141a0d9a0(v3->f0x20_64, &local_18);
        if (v4 == NULL) {
            return NULL;
        }
        if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 5) {
            return NULL;
        }
        v2 = (struct s_145928500_34 *)v4->f0x60_64;
    }
    return (v2->f0x12e8_8 & 1) != 0 ? (void *)v2 : NULL;
}

uint32_t sub_145928580(uint32_t a1, uint32_t a2)
{
    return (a2 & 0xffff0000) == 0x50000 ? (a1 > 31 ? 0xffffffff : a1) : 0xffffffff;
}
