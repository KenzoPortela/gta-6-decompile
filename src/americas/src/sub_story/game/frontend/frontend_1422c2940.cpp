#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2940.h"
#include "americas/src/sub_story/game/audio/audio_1405c6160.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

struct class_1461a16d0 *class_1461a16d0::deleting_dtor(uint32_t a2)
{
    struct s_1458fb770_0 *v1;

    this->vt = ((struct class_1461a16d0_vtbl *)((void *)&g_1461a16d0));
    this->f0x8_64 = (uint64_t)&g_1461a1a28;
    this->f0x10_64 = (uint64_t)&g_1461a1a38;
    this->f0x18_64 = (uint64_t)&g_1461a1a48;
    this->f0x20_64 = (uint64_t)&g_1461a1a58;
    this->f0x28_64 = (uint64_t)&g_1461a1a68;
    v1 = (struct s_1458fb770_0 *)this->f0x1e0_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1458fb770)(v1, ((char *)((void *)this)) + 448, 88);
    }
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
