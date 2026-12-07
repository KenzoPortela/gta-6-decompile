#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413913f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct class_14662bb90 *class_14662bb90::vf0(uint32_t a2)
{
    struct s_1413913f0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e8a8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14662bb90::ctor()
{
    struct s_1405f2360_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    void *v4;
    uint64_t local_10;

    this->vt = ((struct class_14662bb90_vtbl *)((void *)&g_14662bb90));
    v1 = (struct s_1405f2360_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1116)));
    if (v1 != NULL) {
        sub_1405f2360(v1);
    }
    local_10 = this->f0x1d8_64;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    local_10 = this->f0x1e0_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    this->sub_1413915d0();
    this->f0x4cc_64 = 2;
    this->f0x4bc_64 = 2;
    this->f0x1f4_32 = 0;
    v4 = (void *)this->f0x1f8_64;
    if ((uint64_t)this + 512 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x1f0_32 = 2;
    this->f0x1f8_64 = 0;
    sub_141045d70(((struct s_140838910_0 *)(((char *)((void *)this)) + 240))); return;
}

void class_14662bb90::sub_1413915d0()
{
    sub_141391670(((char *)((void *)this)) + 456);
    sub_141391670(((char *)((void *)this)) + 464);
    sub_141391620(((char *)((void *)this)) + 224);
    sub_141391620(((char *)((void *)this)) + 232);
    sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 240))); return;
}
