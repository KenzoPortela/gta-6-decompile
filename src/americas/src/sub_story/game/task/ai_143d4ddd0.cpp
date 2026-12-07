#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4ddd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1426ff7c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/frontend/frontend_1458062a0.h"

void sub_143d4ddd0(struct s_143d4ddd0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t local_138;
    uint8_t local_128[280];

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x0_64;
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    ((struct class_14623c940 *)((struct class_14623c940 *)local_128))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_138, v1);
    VCALL(v2, 1)(v2, local_128, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    return;
}
