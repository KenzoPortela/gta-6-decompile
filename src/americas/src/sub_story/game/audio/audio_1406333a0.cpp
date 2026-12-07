#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"

struct class_1463b6720 *class_1463b6720::ctor(uint64_t x1, uint64_t x2)
{
    uint8_t local_30[32];

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_14();
    this->vt = ((struct class_1463b6720_vtbl *)((void *)&g_1463b6720));
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_30[24] = (void *)sub_14095eb60;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)local_30;
    this->f0x30_64 = *(uint64_u *)&local_30[16];
    this->f0x38_64 = *(uint64_u *)&local_30[24];
    return this;
}
