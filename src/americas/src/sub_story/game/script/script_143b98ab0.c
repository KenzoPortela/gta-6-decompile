#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b98ab0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"

uint64_t sub_143b98ab0(struct s_143b98ab0_0 *a1)
{
    struct s_143b98ab0_32 *v1;
    uint16_t v2, v7;
    void *v3, *v5, *v8;
    uint32_t v4;
    struct s_143b98ab0_33 *v6;
    uint64_t v9, v10;

    v1 = *(ptr_u *)&g_14929bbc0;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x10_64 = (uint64_t)v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_143b98ab0_32 *)v1->f0x10_64;
    v4 = a1->f0xc_32;
    v5 = (void *)v1 + ((uint64_t)v2 << 3);
    do {
        v6 = *(ptr_u *)v1;
        v7 = v6->f0x8_16;
        if (v7 == 0) goto continue_143b98afa;
        v8 = (void *)v6->f0x0_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v3 = *(ptr_u *)(v8 + v10);
            if (v3 != NULL && v4 == *(uint32_u *)v3) {
                a1->f0x10_64 = (uint64_t)v3;
                return (uint64_t)v1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_143b98afa:
        v1 = (void *)v1 + 8;
    } while (v1 != v5);
    v3 = NULL;
    a1->f0x10_64 = (uint64_t)v3;
    return (uint64_t)v1;
}
