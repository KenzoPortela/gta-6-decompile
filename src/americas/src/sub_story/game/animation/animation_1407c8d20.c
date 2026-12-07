#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_1407c8d20(void)
{
    sub_1407c8d40();
    sub_1407c8d70(); return;
}

void sub_1407c8d40(void)
{
    *(uint32_u *)&g_147642430 = 0;
    *(uint32_u *)&g_147643c50 = 0;
    *(uint32_u *)&g_147644c60 = 0;
    *(uint32_u *)&g_147643440 = 0;
    *(uint32_u *)&g_147644458 = 0;
    *(uint32_u *)&g_147645468 = 0;
    return;
}

void sub_1407c8d70(void)
{
    struct s_1407c8d70_32 *v1;
    struct s_1407c8d70_33 *v2;
    struct s_1407c8d70_34 *v3, *v4;
    void *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_1468a94ac = 0x3f800000;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407c8d70_33 *)sub_14504fd60(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1407c8d70_34 *)v2->f0x70_64;
    v4 = (struct s_1407c8d70_34 *)v2->f0x78_64;
    if (v3 != NULL) {
        if ((v3->f0xa9_8 & 2) != 0) {
            *(uint32_u *)&g_1468a94ac = *(uint32_u *)(v3->f0x60_64 + 128);
            return;
        }
        v5 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5, 1, 0)   != 0) {
            *(uint32_u *)&g_1468a94ac = *(uint32_u *)(v3->f0x60_64 + 128);
            return;
        }
    }
    if (v4 != NULL && (v4->f0xa9_8 & 2) != 0) {
        v3 = v4;
        *(uint32_u *)&g_1468a94ac = *(uint32_u *)(v3->f0x60_64 + 128);
    }
    return;
}
