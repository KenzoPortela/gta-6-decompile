#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/network/network_141221ce0.h"
#include "americas/src/sub_story/game/task/ai_141279a00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

struct class_14625e700 *class_14625e700::vf140()
{
    struct s_141521ea0_16 *v1;

    v1 = (struct s_141521ea0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625e700 *)((struct class_14625e700 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x138_8 = this->f0x138_8;
        v1->f0x13c_32 = this->f0x13c_32;
    }
    return v1;
}

struct class_14625e700 *class_14625e700::ctor()
{
    ((struct class_14625e170 *)((struct class_14625e170 *)this))->ctor();
    this->vt = ((struct class_14625e700_vtbl *)((void *)&g_14625e700));
    this->f0x10_32 = 141;
    this->f0x140_32 = (uint8_t)sub_141521f50(this) != 0 ? (uint32_t)179 : 128;
    return this;
}

int8_t sub_141521f50(struct class_14625e700 *a1)
{
    struct s_141521f50_32 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_141521f50_33 *v4;

    v1 = (struct s_141521f50_32 *)((struct class_14625e170 *)((struct class_14625e170 *)a1))->vf58();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144e238f0(v1->f0x9c_32);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    v4 = (struct s_141521f50_33 *)((struct class_14625e170 *)(a1))->sub_1411883f0();
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_144e238f0(v4->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
