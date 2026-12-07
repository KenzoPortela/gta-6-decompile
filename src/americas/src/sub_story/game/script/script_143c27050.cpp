#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27050.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_143c27050(struct s_143c27050_0 *a1)
{
    struct s_141a09da0_0 *v1;
    uint8_t v2;
    uint8_t local_f8[65];

    v1 = (struct s_141a09da0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        ((struct class_146529478 *)((struct class_146529478 *)local_f8))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v1)) + 3496)));
        v2 = a1->f0x0_8;
        if (*(uint8_t *)&local_f8[64] != v2) {
            *(uint8_t *)&local_f8[64] = v2;
        }
        v1 = (struct s_141a09da0_0 *)sub_141a09da0(v1, ((struct s_140d0f180_1 *)(local_f8)));
    }
    return (uint64_t)v1;
}
