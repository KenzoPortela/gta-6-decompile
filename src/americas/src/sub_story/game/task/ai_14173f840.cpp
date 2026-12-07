#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173f840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void class_146683f10::vf4()
{
    struct s_14173f8f0_0 *v1;

    v1 = (struct s_14173f8f0_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14173f8f0(v1); return;
    }
    return;
}

void class_14631e160::vf1()
{
    if (this->f0x10_64 == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    this->f0x10_64 = 0;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

void class_14631e160::vf4()
{
    if (this->f0x10_64 == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    sub_140d87a10(((struct s_1403222f0_0 *)(this->f0x10_64)), 0);
    this->f0x10_64 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

uint64_t sub_14173f8f0(struct s_14173f8f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 104;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == 0 || (a1->f0x109_8 & 2) == 0) {
        return v2;
    }
    return sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
}
