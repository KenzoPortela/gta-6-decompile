#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014810.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/text/text_14195c930.h"

struct class_1463ed040 *class_1463ed040::ctor_2(struct s_14001b020_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ed040_vtbl *)((void *)&g_1463ed040));
    this->f0x10_64 = a2->f0x0_64;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a4;
    this->f0x8_8 = 1;
    v1 = ((uint64_t)(sub_1406151a0(&g_14856bc64)));
    v2 = atomic_add32(v1, 1);
    return this;
}
