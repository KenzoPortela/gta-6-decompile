#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/physics/physics_142c2b550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void class_14634c600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b5b0_32 *v1;
    struct s_142c2b5b0_33 *v2;
    struct s_142c2b5b0_34 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142c2b5b0_32 *)sub_144e6ea20(a2, 1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return;
    }
    v2 = (struct s_142c2b5b0_33 *)sub_144f39fd0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c2b5b0_34 *)v2->f0x1f08_64;
    if (this->f0x8_8 != 1) {
        sub_141834a10(v3); return;
    }
    v4 = (void *)v3->f0x348_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = VCALL(v4, 11)(v4);
    }
    sub_14254fc40(v3, *(uint32_u *)&g_14abbef40, ((void *)(v5)));
    sub_14254fcf0(v3); return;
}
