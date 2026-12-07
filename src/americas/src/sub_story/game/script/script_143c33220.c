#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"

int32_t sub_143c33220(void *a1, uint32_t a2, struct s_143c33220_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v10;
    struct s_143c33220_32 *v3;
    uint32_t v4, v5, v7, v12;
    struct s_143c33220_33 *v6;
    struct s_14014da20_0 *v8;
    struct s_143c33220_34 *v9;
    struct s_143c33220_35 *v11;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_14271a260(a1, 233, 1);
    sub_14271a2b0(a1, &local_28, 233);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06d0)((uint32_t)v1, *(uint32_u *)&g_14abbef40, 233)   > 499) {
        return 0;
    }
    sub_14271a280(a1, &local_24, 233, 1);
    v2 = a3->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    if (local_24 != ((((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000))) {
        return 0;
    }
    v5 = local_28;
    if (v5 == a2) {
        return 0;
    }
    v6 = (struct s_143c33220_33 *)sub_144da6540(a3->f0x9c_32);
    v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        return v7;
    }
    v8 = (struct s_14014da20_0 *)v6->f0x10e8_64;
    if (v8 == NULL) {
        return v7;
    }
    v9 = (struct s_143c33220_34 *)sub_14501bb00(v8, 0, 0);
    if (v9 != NULL) {
        v10 = v9->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v7 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v5 != ((((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000)));
    }
    return v7;
}
