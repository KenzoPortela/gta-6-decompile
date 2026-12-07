#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"

int8_t sub_145416890(struct s_145416890_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145416890_32 *v3;

    if (a1->f0x84_16 == 0xffff) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x86_8 & 1) == 0), 1)) {
        return 1;
    }
    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    rax = 0;
    return 1;
}
