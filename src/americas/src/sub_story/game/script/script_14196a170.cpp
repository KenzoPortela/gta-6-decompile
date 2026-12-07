#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a170.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/peds/peds_145b6fb30.h"

void class_1462f6d60::vf25(uint8_t a2)
{
    struct s_140b844a0_0 *v1;
    struct s_141998580_0 *v2;
    void *v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    this->vt->vf28__purecall(this, local_28);
    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    if (v1 != NULL) {
        sub_140b844a0(v1, a2);
        v2 = (struct s_141998580_0 *)sub_145b6fb30(this);
        if (v2 != NULL) {
            sub_141998580(v2, v1, 0xffffffff);
        }
        sub_140019da0(this->f0x188_32, &local_30);
        sub_1418e4ea0(&local_2c, &local_30);
        v3 = ((char *)((void *)this)) + 400;
        sub_1451d0a60(&local_30, local_2c, *(uint32_u *)&g_14abcc4c4);
        sub_144fefc40(v3, local_30, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        *(uint8_t *)(*(uint64_u *)&g_149e24da8 + 0x82b11) = 1;
    }
    sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_28[8])));
    return;
}
