#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a501f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141042170.h"
#include "americas/src/sub_story/game/peds/peds_141042330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/script/script_1459a1810.h"

struct class_14662e210 *class_14662e210::deleting_dtor(uint32_t a2)
{
    struct s_145a501f0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f5d8));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14662e210::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_14662e210_vtbl *)((void *)&g_14662e210));
    this->f0x1ec_32 = 0;
    v1 = (void *)this->f0x1f0_64;
    if (__builtin_expect(!!((uint64_t)this + 504 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1e8_32 = 4;
    this->f0x1f0_64 = 0;
    this->f0x16c_32 = 0;
    v2 = (void *)this->f0x170_64;
    if (__builtin_expect(!!((uint64_t)this + 376 != (uint64_t)v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x168_32 = 4;
    this->f0x170_64 = 0;
    this->f0xec_32 = 0;
    v3 = (void *)this->f0xf0_64;
    if (__builtin_expect(!!((uint64_t)this + 248 != (uint64_t)v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xe8_32 = 4;
    this->f0xf0_64 = 0;
    this->f0x6c_32 = 0;
    v4 = (void *)this->f0x70_64;
    if (__builtin_expect(!!((uint64_t)this + 120 != (uint64_t)v4 && v4 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x68_32 = 4;
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
