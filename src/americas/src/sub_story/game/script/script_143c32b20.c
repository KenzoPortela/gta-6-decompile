#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c32b20(struct s_1402a6520_1 *a1, struct s_143c32b20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3, *v9;
    uint32_t v4, v7, v8;
    struct s_143c32b20_32 *v6;
    uint32_t local_2c;

    v1 = a5;
    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v2 = sub_144fdf400(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v2 + ((int64_t)v1 << 3) + 3056);
    if (v3 == NULL) {
        return;
    }
    sub_14271a280(v3, &local_2c, a3, a4);
    v4 = local_2c;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_1402a6520(v9 + (uint32_t)v5 * v6->f0x8_32, a1, 2); return;
        }
    }
    return;
}
