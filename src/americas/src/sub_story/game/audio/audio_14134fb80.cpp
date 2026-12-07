#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134fb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_142751000.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

struct class_146197250 *class_146197250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146197250::dtor()
{
    this->vt = ((struct class_146197250_vtbl *)((void *)&g_146197250));
    this->sub_14134fbc0(); return;
}

void class_146197250::sub_14134fbc0()
{
    struct s_14134fbc0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[16];

    if (__builtin_expect(!!(this->f0x40_32 == 0), 1)) {
        return;
    }
    v1 = (struct s_14134fbc0_32 *)this->vf23();
    if (v1 == NULL) {
        this->f0x40_32 = 0;
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_1427510e0(v1->f0x9c_32, local_28);
    v2 = sub_140d0d800(*(uint32_u *)&local_28[12]);
    v3 = this->f0x40_32;
    if (__builtin_expect(!!((uint8_t)v2 == 0 || *(uint32_u *)&local_28[4] != v3), 0)) {
        if (*(uint32_u *)&local_28[8] == v3) {
            *(uint32_u *)&local_28[8] = 0;
            sub_142751000(v1, ((struct s_140006c10_32 *)(local_28)));
        }
    } else {
        sub_1427510a0(v1);
    }
    sub_140161950(((struct s_14007c4d0_32 *)(local_28)));
    this->f0x40_32 = 0;
    return;
}
