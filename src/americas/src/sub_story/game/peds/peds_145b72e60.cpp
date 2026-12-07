#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_14553e950.h"
#include "americas/src/sub_story/game/task/ai_14571cf20.h"

struct class_146673230 *class_146673230::deleting_dtor(uint32_t a2)
{
    struct s_145b72e60_32 *v1;

    sub_145b72eb0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b72eb0(struct class_146673230 *a1)
{
    uint64_t v1, v2, v3;
    struct s_1450cb0e0_0 *v4;

    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1936)))->ctor_15();
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 1744)));
    if (a1->f0x692_16 != 0) {
        v1 = a1->f0x688_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 1280)));
    if (a1->f0x4c2_16 != 0) {
        v2 = a1->f0x4b8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 816)));
    if (a1->f0x2f2_16 != 0) {
        v3 = a1->f0x2e8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 512)));
    a1->f0x1b8_64 = (uint64_t)&g_146674770;
    a1->f0x108_64 = (uint64_t)&g_146674690;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x118_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 280);
    }
    a1->f0x118_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
