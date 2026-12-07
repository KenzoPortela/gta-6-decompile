#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045ad0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141045b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461d96f0 *class_1461d96f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1461d96f0::dtor()
{
    struct s_141045b00_32 *v1;

    this->vt = ((struct class_1461d96f0_vtbl *)((void *)&g_1461d96f0));
    this->f0x410_64 = 0;
    v1 = (struct s_141045b00_32 *)this->f0x418_64;
    if (v1 == NULL) {
        ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor(); return;
    }
    v1->f0x60_64 = 0;
    this->f0x418_64 = 0;
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor(); return;
}
