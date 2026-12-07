#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdb720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_144fdb720(struct s_144fdb720_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144fdb720_32 *v3;
    void *v6;
    uint8_t v7;

    v1 = a1->f0x60_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a1->f0xb0_8) == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        if ((a1->f0xc8_8 & 0x10) >> 4 != (uint8_t)a2) {
            v6 = (void *)sub_144de7c70(v1);
            VCALL(v6, 57)(v6, a2);
            v7 = a1->f0xc8_8;
            if ((v7 & 0x10) >> 4 != (uint8_t)a2) {
                a1->f0xc8_8 = ((uint8_t)a2 << 4) | (v7 & 0xef);
            }
        }
    }
    return;
}
