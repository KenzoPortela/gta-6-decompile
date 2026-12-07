#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b36e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_1452b36e0(struct s_1452b36e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1452b36e0_32 *v3;

    a1->f0x868_32 = a2;
    if (__builtin_expect(!!((int8_t)a2 < 0), 0)) {
        v1 = a1->f0x0_64 + 31;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    }
    v2 = a1->f0x0_64 + 31;
    *(uint8_t *)v2 = ((uint8_t)(a2 >> 7) & 2) | (*(uint8_t *)v2 & 0xfc);
    v3 = (struct s_1452b36e0_32 *)a1->f0x0_64;
    v3->f0x8_64 = sub_1452b3730(a2);
    return;
}
