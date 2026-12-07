#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_1456e5980.h"

void class_146506700::dtor()
{
    this->vt = ((struct class_146506700_vtbl *)((void *)&g_146506700));
    this->vf1(); return;
}

void class_146506700::vf1()
{
    if (this->f0x20_8 != 1) {
        return;
    }
    sub_1409edee0(this->f0x1c_32); return;
}

void sub_1409edee0(uint32_t a1)
{
    struct s_1409edee0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    struct s_1409edee0_33 *v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe3198));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            sub_1456e5980(((struct s_1456e5980_0 *)(v6)));
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3198));
            sub_1455060a0(v7, v6);
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, v6); return;
            }
        }
    }
    return;
}
