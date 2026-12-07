#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d5d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"

int8_t sub_1440d5d70(struct s_1440d5d70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440d5d70_32 *v3;
    void *v6, *v7;
    struct s_1440d5d70_33 *v8;
    v256_t v9;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = a1->f0x0_32;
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
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_1440d5d70_33 *)sub_144faf160(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        if (v8->f0xb0_8 == 0) {
            if ((uint8_t)sub_1453c3aa0(v8->f0x188_32) == 0) {
                return 0;
            }
        }
        sub_144faf320(v8, local_98);
        sub_14506dd20(local_68, local_98, v7, a1->f0x4_8);
        v9 = *(v256_u *)local_68;
        *(v256_u *)(a2 + 32) = *(v256_u *)&local_68[32];
        *(v256_u *)a2 = v9;
        return 1;
    }
    return 0;
}
