#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442e7f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1442e7ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int32_t class_1465cba20::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3, v6, v7;
    struct s_1442e7f80_33 *v2;
    uint64_t v4;
    struct s_1442e7f80_34 *v5;
    void *v8;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_1442e7f80_33 *)sub_1454f3a40(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8c_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL && this->f0x10_8 == 1) {
        if (*(uint8_t *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 48) == 2) {
            return 1;
        }
    }
    return 0;
}
