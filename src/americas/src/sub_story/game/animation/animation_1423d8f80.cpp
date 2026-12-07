#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d8f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1461cf360::vf8(uint32_t a2)
{
    int32_t v1;
    bool v2;
    uint64_t v3, v4, v9, v11;
    void *v5, *v7, *v8, *v12;
    uint32_t v6, v10;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 4194303;
    v3 = (v2 ? v1 : -1) * this->f0x88_64;
    v4 = this->f0x70_64 + v3;
    *(uint64_u *)(v4 + 16) = 0;
    if ((*(uint8_t *)(v4 + 41) & 1) == 0) {
        return v3;
    }
    v5 = ((char *)((void *)this)) + 176;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = this->f0xd4_32;
    if (v6 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
    }
    v7 = (void *)this->f0xd8_64;
    v8 = v7;
    v9 = (uint64_t)v6 << 2;
    while ((v10 = *(uint32_u *)v8 & 0x3fffff, (uint8_t)(v10 == 0x3fffff ? (uint32_t)(v1 == 4194303) : (uint32_t)(((uint32_t)v1 == v10) & v2)) == 0)) {
        if (v9 == 4) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
        }
        v8 = ((char *)(v8)) + 4;
        v9 = v9 - 4;
    }
    v11 = v6 - 1;
    v12 = ((char *)(v7)) + (v11 << 2);
    if (v12 != v8) {
        *(uint32_u *)v8 = *(uint32_u *)v12;
        v11 = this->f0xd4_32 - 1;
    }
    this->f0xd4_32 = v11;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
}
