#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b80a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"

void *sub_1455b80a0(uint64_t a1)
{
    uint32_t v1, v4;
    struct s_1455b80a0_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;
    struct s_1455b80a0_33 *v8;

    v1 = *(uint32_u *)&g_14a020ec4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a020ec8;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    while (v2->f0x0_32 != (uint32_t)a1) {
        if (v3 == 48) {
            return NULL;
        }
        v2 = (void *)v2 + 48;
        v3 = v3 - 48;
    }
    v4 = v2->f0x1c_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x20_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8->f0x18_64 == a1) {
                return (void *)v8;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return NULL;
}
