#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/control/control_1457e5e00.h"

void sub_14196aa80(struct class_14665a4f0 *a1, uint8_t a2)
{
    struct s_14196aa80_32 *v1;
    struct s_14196aa80_33 *v2;
    struct s_14196aa80_34 *v3;
    uint32_t v4, v7, v10, v11, v13, v16, v17, v18, v19, v20;
    struct s_14196aa80_35 *v5;
    struct s_141461c50_0 *v6;
    uint64_t v8, v12, v14;
    struct s_14196aa80_37 *v9;
    struct s_14196aa80_38 *v15;

    v1 = (struct s_14196aa80_32 *)a1->f0x10_64;
    v2 = (struct s_14196aa80_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14196aa80_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x88_32;
    v5 = (struct s_14196aa80_35 *)sub_140f371e0(v4);
    if ((a1->f0x9f5_8 & 4) == 0) {
        sub_14196ac80(v3->f0x58_32, v4);
        if (v5 != NULL) {
            v6 = (struct s_141461c50_0 *)VCALL(v5, 42)(v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_141461b40(v6, v1) != 0) {
                    sub_143b7d020(v6, v1);
                }
            }
        }
    }
    v7 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    if (v5 == NULL || v12 == 0) {
        return;
    }
    v13 = v5->f0x2a78_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x30_32;
    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    v18 = (v17 & v16) ^ v16;
    v19 = ((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | v18;
    if (v12 != (v19 == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0)) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, v19, v14, v18)   != 2) {
        return;
    }
    if (a2 != 0) {
        v20 = a1->f0x74c_32;
        if ((uint8_t)sub_14196adc0(v20) != 0) {
            v3->f0x100_32 = v20;
        }
    } else {
        a1->f0x74c_32 = v3->f0x100_32;
        v3->f0x100_32 = 7;
    }
    return;
}

void sub_14196ac80(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_14196ac80_32 *v2;

    v1 = (void *)sub_140f371e0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    sub_14196acc0(v1, (a1 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64); return;
}

struct s_14196ad10_0 *sub_14196acc0(void *a1, struct s_14196add0_1 *a2)
{
    struct s_14196add0_0 *v1;
    struct s_14196ad10_0 *v2;

    v1 = (struct s_14196add0_0 *)VCALL(a1, 44)(a1);
    if (v1 != NULL) {
        sub_14196add0(v1, a2);
    }
    v2 = (struct s_14196ad10_0 *)VCALL(a1, 40)(a1);
    if (v2 == NULL) {
        return v2;
    }
    return sub_14196ad10(v2, a2);
}

uint64_t sub_14196ad10(struct s_14196ad10_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_14196ad10_32 *v5;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        return sub_144d9dab0(&g_147effe30);
    }
    v2 = (void *)a1 + 504;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b6;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b6;
        if (v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
            sub_1457e5e00(a1, v3);
            break;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 104;
    } while ((uint32_t)v1 != v3);
    return sub_144d9dab0(&g_147effe30);
}

int8_t sub_14196adc0(uint32_t a1)
{
    return a1 == 16;
}
