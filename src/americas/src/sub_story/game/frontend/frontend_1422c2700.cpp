#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2700.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

struct class_146310470 *class_1461a1a58::vf0(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_1461a16d0));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461a1a28;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461a1a38;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461a1a48;
    this->vt = ((struct class_1461a1a58_vtbl *)((void *)&g_1461a1a58));
    this->f0x8_64 = (uint64_t)&g_1461a1a68;
    v2 = (struct s_1458fb770_0 *)this->f0x1c0_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1458fb770)(v2, ((char *)((void *)this)) + 416, 104, 88);
    }
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    }
    return v1;
}
