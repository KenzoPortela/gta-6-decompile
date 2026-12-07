#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ccd700.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/text/text_141bee800.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8ab0.h"
#include "americas/src/sub_story/game/task/ai_142defd70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797170.h"
#include "americas/src/sub_story/game/audio/audio_145c9c200.h"

void class_1463775d0::vf4()
{
    uint64_t v1, v5;
    void *v2, *v3;
    uint32_t v4, v6;
    struct s_1400b25e0_0 *v7;
    struct s_1450703d0_0 *v8;
    struct s_140dfcea0_0 *v9;
    struct s_142defd70_0 *v10;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    this->f0x8_64 = v1 | 1;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab68210)), ((struct s_140268ef0_32 *)(((char *)((void *)this)) + 16)));
    sub_145c9c200(((char *)((void *)this)) + 432);
    sub_14120a3c0(this);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v5)));
        sub_1402191e0(v7, 0xc7a5e855);
        sub_1400b25e0(v7, 0x400b8004);
        v6 = *(uint32_u *)v3;
    }
    v8 = (struct s_1450703d0_0 *)sub_144f99170(v6);
    if (v8 != NULL) {
        sub_1450703d0(v8, ((char *)((void *)this)) + 448, 0);
        sub_1450703d0(v8, ((char *)((void *)this)) + 452, 0);
        sub_1450703d0(v8, ((char *)((void *)this)) + 456, 0);
        sub_1450703d0(v8, ((char *)((void *)this)) + 460, 0);
        v6 = *(uint32_u *)v3;
    }
    v9 = (struct s_140dfcea0_0 *)sub_144fdf400(v6);
    if (v9 != NULL) {
        sub_140dfce50(v9, 10);
    }
    v10 = (struct s_142defd70_0 *)sub_144efb2c0(this->f0x158_32);
    if (v10 != NULL) {
        sub_142defd70(v10, ((struct s_140001440_32 *)(v2)));
    }
    sub_141bee800(this);
    sub_1457970f0(this);
    sub_145797170(this); return;
}
