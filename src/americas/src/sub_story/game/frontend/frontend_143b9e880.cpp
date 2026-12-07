#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e880.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e7f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

uint64_t class_1465337a0::vf4(struct s_143b9e880_1 *a2)
{
    struct s_143b9e880_33 *v1;
    int32_t v2;

    v1 = (struct s_143b9e880_33 *)sub_144db7b80(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((~v1->f0x10_32 & this->f0x8_32) == 0 && (~v1->f0x14_32 & this->f0xc_32) == 0), 1)) {
            v2 = ~v1->f0x18_32 & this->f0x10_32;
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
        }
    }
    return 0;
}
