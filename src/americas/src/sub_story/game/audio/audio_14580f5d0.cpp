#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/camera/camera_141a42370.h"
#include "americas/src/sub_story/game/audio/audio_141a423c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_14553e950.h"

struct class_146516590 *class_146516590::deleting_dtor(uint32_t a2)
{
    struct s_14580f5d0_32 *v1;

    sub_14580f620(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_14580f620(struct class_146516590 *a1)
{
    struct s_14580f620_32 *v1, *v4;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_14580f620_32 *)a1->f0x2d0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 720, 0);
    }
    v2 = ((char *)((void *)a1)) + 872;
    sub_14580f6e0(((struct s_141a42370_0 *)(v2)));
    a1->f0x600_64 = 4;
    sub_141a42370(((struct s_141a42370_0 *)(v2)));
    v3 = (struct s_1450cb0e0_0 *)a1->f0x360_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 864);
    }
    a1->f0x360_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 776)))->ctor_15();
    v4 = (struct s_14580f620_32 *)a1->f0x2d0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14580f6e0(struct s_14580f6e0_0 *a1)
{
    sub_141a423c0(a1);
    a1->f0x2b0_8 = 0;
    a1->f0x29c_32 = 0;
    return;
}
