#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454901b0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdabd0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"

void sub_1454901b0(struct s_1454901b0_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_145490220_0 *v4;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x30_64 + v1;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_145490220(v4);
            sub_140bdabd0(*(uint64_u *)v3, *(uint64_u *)(*(uint64_u *)(v3 - 8) + 8));
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}

void sub_145490220(struct s_145490220_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4, v6;
    void *v5, *v8;
    struct s_140bdab70_0 *v7;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        a1->f0x4b0_8 = 1;
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x38_64 + (v2 << 2);
        if ((~*(uint8_t *)(v4 + 1) & 3) == 0) {
            v5 = (void *)a1->f0x48_64;
            v6 = (uint64_t)*(uint8_t *)v4 * 608;
            v7 = (struct s_140bdab70_0 *)sub_140db71e0(a1, (uint32_t)v2);
            v8 = v5 + v6;
            sub_140bdab70(v7, *(uint32_u *)(v8 + 12), ((int64_t)v3 << 4) + a1->f0x498_64, 0x7fffffff);
            v3 = v3 + (uint32_t)*(uint16_u *)(v8 + 8);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    a1->f0x4b0_8 = 1;
    return;
}
