#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c83a80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_142c83a80(struct s_1450aae30_0 *a1)
{
    struct s_142c83a80_32 *v1;
    void *v2, *v4;
    uint32_t v3, v5, v8, v9;
    uint64_t v6, v7;
    uint8_t local_2d[1];
    uint32_t local_2c;
    uint8_t local_28[16];

    if ((uint8_t)sub_1450aae90(a1, local_2d) == 0) {
        return 0;
    }
    v1 = (struct s_142c83a80_32 *)sub_1450aae30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x28_64;
    v3 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x5c66421b;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149fefb00;
    v5 = v3 - 1;
    v6 = v5 & 0x5c66421b;
    for (;;) {
        v7 = v6 << 3;
        v8 = *(uint32_u *)(v4 + v7);
        if (v8 == 0) break;
        if (v8 != 0x5c66421b) goto continue_142c83aec;
        sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
        v9 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v9 < 0) break;
        if (!((*(uint32_u *)(v2 + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1)) break;
        return 1;
    continue_142c83aec:
        v6 = (uint32_t)((v7 + 8) >> 3) & v5;
    }
    return 0;
}
