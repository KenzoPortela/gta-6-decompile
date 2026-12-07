#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237b000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/task/ai_14237aff0.h"

struct class_1461ca020 *class_1461ca020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1461ca020::vf6()
{
    if ((uint8_t)sub_140299090(((void *)(this->f0x28_64))) != 0) {
        sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 40)));
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}

void class_1461ca020::dtor()
{
    struct s_14237b060_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1461ca020_vtbl *)((void *)&g_1461ca020));
    sub_141f6aeb0(((struct class_1461ade80 *)(this)));
    v1 = (struct s_14237b060_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->dtor(); return;
}
