#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401ccd50.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_1401ccd50(struct s_1401ccd50_0 *a1, struct s_1401ccd50_1 *a2)
{
    struct s_1401ccd50_32 *v1;
    uint32_t v2, v6, v10;
    struct s_144e6cf90_0 *v3;
    struct s_1401ccd50_33 *v4;
    struct s_1401ccd50_34 *v5;
    struct s_144e6cf90_0 *v7;
    struct s_1401ccd50_35 *v8;
    struct s_1401ccd50_36 *v9;
    struct s_144e6cf90_0 *v11;
    struct s_1401ccd50_37 *v12;
    uint8_t local_5e[6];
    uint8_t local_58[64];

    v1 = (struct s_1401ccd50_32 *)a1->f0x70_64;
    v2 = a1->f0x28_32;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_58 = *(v256_u *)((void *)a1 + 48);
    v1->f0xc_32 = v2;
    sub_144e8abd0(local_58);
    v3 = (struct s_144e6cf90_0 *)v1->f0x0_64;
    v4 = *(ptr_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a2, 0, v4, local_5e, 259);
        }
    }
    v5 = (struct s_1401ccd50_34 *)a1->f0xc8_64;
    v6 = a1->f0x80_32;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a1 + 168);
    *(v256_u *)local_58 = *(v256_u *)((void *)a1 + 136);
    v5->f0xc_32 = v6;
    sub_144e8abd0(local_58);
    v7 = (struct s_144e6cf90_0 *)v5->f0x0_64;
    v8 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a2, 0, v8, local_5e, 259);
        }
    }
    v9 = (struct s_1401ccd50_36 *)a1->f0x120_64;
    v10 = a1->f0xd8_32;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a1 + 256);
    *(v256_u *)local_58 = *(v256_u *)((void *)a1 + 224);
    v9->f0xc_32 = v10;
    sub_144e8abd0(local_58);
    v11 = (struct s_144e6cf90_0 *)v9->f0x0_64;
    v12 = *(ptr_u *)((void *)v11 + ((uint64_t)(uint32_t)sub_144e6cf90(v11) << 3));
    if (v12 != NULL) {
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a2, 0, v12, local_5e, 259);
        }
    }
    return;
}
