#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443c0d70.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"

struct class_1465f6810 *class_1465f6810::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465f6810_vtbl *)((void *)&g_1465f6810));
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
