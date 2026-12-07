#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141817bb0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461aa390::vf7(uint128_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;

    v1 = this->f0x48_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x40_64;
    v3 = (uint64_t)v1 * 112;
    v4 = ((char *)(v2)) + 23;
    v5 = 0;
    v6 = v1;
    do {
        v7 = *(uint64_u *)(((char *)(v2)) + v5 + 88);
        if (v7 != 0) {
            v6 = ((fn_t)v7)(((uint64_t)v4 + v5) & 0xfffffffffffffff0, sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), a2);
        }
        v5 = v5 + 112;
    } while (v3 != v5);
    return v6;
}
