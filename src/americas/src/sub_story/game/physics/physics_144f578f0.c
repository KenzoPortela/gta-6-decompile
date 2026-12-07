#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"

int32_t sub_144f578f0(struct s_144f578f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1;
    uint32_t v2, v5;
    uint16_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a2 < 256);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = a1->f0x8_16;
        if (v3 <= a2) {
            v2 = v3;
        } else {
            v4 = a1->f0x0_64 + (uint64_t)a2 * 88;
            *(uint32_u *)v1 = *(uint32_u *)(v4 + 16);
            *(uint32_u *)a3 = *(uint32_u *)(v4 + 8);
            v5 = *(uint32_u *)(v4 + 12);
            *(uint32_u *)a4 = v5;
            v2 = v5;
        }
    }
    return v2;
}
