#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2f10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668af90 *class_14668af90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14668af90::dtor()
{
    void *v1;
    struct s_1415b2f40_32 *v2;
    uint64_t v3;

    this->vt = ((struct class_14668af90_vtbl *)((void *)&g_14668af90));
    sub_1402b3450(this);
    v1 = (void *)this->f0x28_64;
    this->f0x24_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 48 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 2;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14668af90_vtbl *)((void *)&g_14668a5a0));
    v2 = (struct s_1415b2f40_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104); return;
}
