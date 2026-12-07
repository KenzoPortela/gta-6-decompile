#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"

uint64_t sub_1440d5ec0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440d5ec0_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_1440d5f30(v6 + (uint32_t)v2 * v3->f0x8_32);
            }
        }
    }
    return v2;
}

uint64_t sub_1440d5f30(struct s_140090ca0_0 *a1)
{
    return sub_140090ca0(a1, 0, 0);
}
