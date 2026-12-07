#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14226d290.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/audio/audio_14134fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f692f0.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

int32_t class_146197250::vf26(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint128_t local_28;

    if (((uint64_t)(this->vf23())) != a2) {
        v1 = 0;
    } else {
        if ((this->f0x4b_8 & 1) != 0) {
            v1 = 1;
        } else {
            this->vt->vf6(this, &local_28, 3);
            v2 = ((char *)((void *)this)) + 48;
            this->vf5();
            *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, local_28);
            this->vf10(((char *)((void *)this)) + 72);
            v1 = 2;
        }
        this->sub_14134fbc0();
        sub_141522ad0(((struct class_14667eec0 *)(this)), 0, 0);
    }
    return v1;
}
