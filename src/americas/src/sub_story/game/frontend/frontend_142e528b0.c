#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e528b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t sub_142e528b0(struct s_142e528b0_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct s_142e528b0_0 *v5;
    uint64_t v6, v9, v10;
    uint8_t v7, v8;
    uint64_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(int16_t)a1->f0x26_16 << 5) + 4);
    v3 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + (uint64_t)(v2 >> 16) * 52;
    if ((v5->f0xc_32 & 0x80000010) == 16 || (a1->f0xc_32 & 0x80000010) == 16) {
        return 0;
    }
    v6 = sub_144eb5520(v1, a1, v5);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint8_t *)(v6 + 26);
    v8 = *(uint8_t *)(v6 + 27);
    if (((v8 != 0) & (v7 != 0)) != 0) {
        return 0;
    }
    if (v7 <= v8) {
        local_48 = 0;
        v9 = (uint64_t)&local_38;
        v10 = (uint64_t)a1;
        a1 = v5;
        v5 = (struct s_142e528b0_0 *)v10;
    } else {
        local_48 = 0;
        v9 = (uint64_t)&local_38;
    }
    sub_1451b5e10(v1, v9, v5, a1, local_48);
    *(uint128_t *)a2 = local_38;
    return 1;
}
