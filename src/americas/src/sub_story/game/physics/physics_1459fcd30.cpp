#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/physics/physics_145764420.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfc0.h"

void sub_1459fcd30(struct class_14666e300 *a1)
{
    struct s_1459fcd30_32 *v1;
    struct s_1459fcd30_33 *v2;
    struct s_1459fcd30_34 *v3;
    struct s_1459fcd30_35 *v4;
    uint64_t v5, v6, v13;
    uint32_t v7, v9, v15;
    struct s_1419b8030_0 *v8;
    struct s_1459fcd30_36 *v10;
    void *v11;
    uint128_t v12;
    uint8_t v14;
    bool v16;
    struct class_1466a6a90 *v17;
    struct class_14666b350 *v18;
    uint8_t local_190[8];
    uint128_t local_188;
    uint8_t local_178[216];

    if (a1->f0x210_32 != 0) {
        a1->f0x210_32 = 0;
    }
    v1 = (struct s_1459fcd30_32 *)a1->f0x10_64;
    v2 = (struct s_1459fcd30_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = (struct s_1459fcd30_34 *)sub_141cc1a20(a1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    v4 = (struct s_1459fcd30_35 *)v2->f0x898_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x1f0_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.030517578f) + 3000;
    v7 = v4->f0x9c_32;
    v8 = (struct s_1419b8030_0 *)sub_144e9dbe0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_1419b8030(v8, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
        v9 = v4->f0x9c_32;
    }
    v10 = (struct s_1459fcd30_36 *)sub_141460980(v9);
    if (v10 != NULL) {
        v10->f0x10_8 = v10->f0x10_8 | 4;
    }
    sub_1459fcf90(v3->f0x88_32, v4);
    v11 = ((char *)((void *)a1)) + 480;
    v12 = v_fcmp_oeq32x4(0, *(uint128_u *)v11);
    *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v13 = sub_1459fcf60(v3->f0x88_32, v1);
    if (v13 != 0) {
        *(uint128_t *)v11 = *(uint128_t *)(v13 + 32);
    }
    v14 = (uint8_t)movemask32x4(v12) & 7;
    sub_1457603d0(v4, 1);
    ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
    sub_145760340(local_190, 1);
    v15 = *(uint32_u *)local_190;
    if (*(uint32_u *)&local_178[64] != v15) {
        *(uint32_u *)&local_178[64] = v15;
    }
    *(uint32_u *)&local_178[212] = 0x42200000;
    v16 = v14 == 7;
    local_188 = *(uint128_t *)v11;
    sub_1452fe1a0(local_178, &local_188);
    *(uint32_u *)&local_178[92] = 0x40a00000;
    v17 = (struct class_1466a6a90 *)sub_14130ca10();
    ((struct class_1466a6a90 *)(v17))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0);
    *(ptr_u *)local_190 = v17;
    sub_14176da20(((struct class_1463ca1c0 *)(v17)), v16);
    sub_141465d40(v4, local_190);
    v18 = (struct class_14666b350 *)sub_14130ca10();
    if (v18 != NULL) {
        ((struct class_14666b350 *)(v18))->ctor(v4, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
    return;
}

uint64_t sub_1459fcf60(uint32_t a1, void *a2)
{
    struct s_145764420_0 *v1;

    v1 = (struct s_145764420_0 *)sub_1459fcfc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145764420(v1, a2)));
}

void sub_1459fcf90(uint32_t a1, struct s_14116f820_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1459fcfc0(a1)));
    if (v1 == 0) {
        return;
    }
    sub_14116f820(((struct s_140019720_0 *)(v1 + 0x2ee0)), a2); return;
}
