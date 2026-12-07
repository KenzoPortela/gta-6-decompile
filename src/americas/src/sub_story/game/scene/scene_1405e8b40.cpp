#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e8b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_14133b5e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_1463a2e10::vf22(void *a2)
{
    struct class_1463a2e10 *self = this;
    uint32_t v1;
    uint64_t v2;
    struct s_1409519a0_0 *v3;
    uint8_t local_24[4];
    uint8_t local_20[8];

    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), local_24, ((char *)((void *)self)) + 44, ((char *)((void *)self)) + 40);
    v1 = self->f0x48_32;
    v2 = self->vt->vf26(self, a2, v1 == 0 ? (uint64_t)local_24 : (uint64_t)&self->f0x48_32, v1 != 0);
    sub_14133b5e0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((struct s_140696c40_1 *)(local_20)), (uint32_t)v2, 1);
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_20)));
    if (v3 != NULL) {
        v3 = (struct s_1409519a0_0 *)sub_1409519a0(v3, 1, 0x7585d45d);
    }
    return (uint64_t)v3;
}
