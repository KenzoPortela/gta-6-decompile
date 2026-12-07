#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144305550.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/task/ai_1420c2f20.h"
#include "americas/src/sub_story/game/script/script_1436438b0.h"
#include "americas/src/sub_story/game/physics/physics_143643930.h"
#include "americas/src/sub_story/game/renderer/renderer_144305650.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c82e0::vf4()
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v5;
    struct s_144305550_33 *v3;
    struct s_144305550_34 *v4;
    struct s_1402648b0_0 *v6;
    float v7;
    bool v8;
    struct s_144305550_36 *v9;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_144305550_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_144305550_34 *)v3->f0x10a0_64;
        if (v4 != NULL && (v4->f0x14_8 & 2) != 0) {
            return (uint64_t)v4;
        }
    }
    v5 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v4 = (struct s_144305550_34 *)sub_144e6ea40(v5);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = (struct s_1402648b0_0 *)sub_144e6e9f0(v4);
    this->f0x48_32 = (uint32_t)sub_1402648b0(v6, *(uint32_u *)(this->f0x8_64 + 84));
    ((struct class_14647def0 *)((struct class_14647def0 *)this))->vf4();
    v7 = this->f0x30_f32;
    v8 = f32_unordered(v7, 0.0f);
    if (f32_lessgreater(v7, 0.0f) || v8) {
        local_18 = 0;
        local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144305650)), 0, &local_18)));
        v4 = (struct s_144305550_34 *)sub_1410c0d70(((void *)(this->f0x10_64)), &local_20, 0);
        return (uint64_t)v4;
    }
    v9 = (struct s_144305550_36 *)this->f0x8_64;
    local_24 = v9->f0x50_32;
    v4 = (struct s_144305550_34 *)sub_1404b8950(v6, v9->f0x54_32, &local_24, 0x8000);
    return (uint64_t)v4;
}
