#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f09f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0970.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_14621c820::vf86(struct s_1426f09f0_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_1426f09f0_32 *v2;
    struct s_1426f09f0_33 *v4;
    void *v7, *v8;
    uint64_t v9;
    struct s_144f02e30_0 *v10;
    struct s_1426f09f0_35 *v11;
    uint8_t v12;
    uint128_t v13, v14, v16;
    float v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v2 = (struct s_1426f09f0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return 21;
        }
    }
    v3 = this->f0xb8_32;
    if (v3 == 0x1ffff) {
        return 298;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 298;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 298;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 298;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v8)) + 156)) != 0) {
        return 299;
    }
    v9 = sub_144ef6280(v1);
    if (v9 != 0) {
        if ((*(uint8_t *)(v9 + 44) & 4) != 0 || (*(uint8_t *)(v9 + 184) & 4) != 0) {
            return 301;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 1;
    }
    v10 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v10 == NULL) {
        return 302;
    }
    v11 = (struct s_1426f09f0_35 *)sub_144f02e30(v10, 0);
    v12 = this->f0xc0_8;
    if (((v11 == NULL) | (v12 == 255)) != 0) {
        return 302;
    }
    if (v11->f0x12e0_8 != v12) {
        return 302;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v13 = v_fsub32x4(local_38, local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = *(float_u *)&g_1477b1a80;
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= v15 * v15) {
        return 303;
    }
    return 1;
}

int8_t class_14621c820__vf115(uint64_t a1, struct s_1426f0be0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)&g_1477b1a84;
        *(uint32_u *)a4 = *(uint32_u *)&g_1477b1a88;
    }
    return v1;
}
