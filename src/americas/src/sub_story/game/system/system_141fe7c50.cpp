#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fe7c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/system/system_140f2e360.h"
#include "americas/src/sub_story/game/scene/scene_141fe7c10.h"

int8_t class_1463ae400::vf4(struct s_1404bed30_32 *a2)
{
    struct class_1463ae400 *self = this;
    void *v1;
    struct s_141fe7c50_32 *v2;
    uint128_t v3, v4;

    v1 = (void *)a2->f0xc8_64;
    if (v1 != NULL) {
        v2 = ((struct s_140163360_0 *)(*(ptr_u *)v1));
        v3 = sub_140f2e360(v2->f0x1e4_32);
        ((void (*)(FD_ANYARGS))sub_1405e6470)(v2, ((char *)((void *)self)) + 16,   &v4);
        self = (struct class_1463ae400 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) >= as_f32((uint32_t)v4)));
    }
    return (v1 != NULL) & (uint8_t)(uint64_t)self;
}
