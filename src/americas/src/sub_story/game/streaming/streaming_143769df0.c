#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143769df0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/physics/physics_1400c2390.h"

uint64_t sub_143769df0(uint32_t a1)
{
    uint32_t v1;
    struct s_143769df0_32 *v2;
    struct s_1400c2390_0 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9e88f8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_143769e1b;
        v3 = (struct s_1400c2390_0 *)v2->f0x8_64;
        if (v3 == NULL) break;
        return sub_1400c2390(v3);
    continue_143769e1b:
        v2 = (struct s_143769df0_32 *)v2->f0x10_64;
    }
    return 0;
}
