#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe800.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_143cf62f0.h"

uint64_t sub_143cfe800(struct s_143cfe800_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    if ((int32_t)a1->f0x14_32 < 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        do {
            v1 = sub_143cfe840(a1, v2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < (int32_t)a1->f0x14_32);
    }
    return v1;
}

uint64_t sub_143cfe840(struct s_143cfe840_0 *a1, uint32_t a2)
{
    struct s_143cfe840_32 *rax;

    if (a1->f0x14_32 > a2) {
        rax = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)a2 << 3));
        if ((rax->f0x8_8 & 2) != 0) {
            return VCALL(rax, 10)(rax, a1->f0x8_64 & 0xfffffffffffffff0);
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}
