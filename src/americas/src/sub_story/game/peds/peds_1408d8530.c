#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"

int8_t sub_1408d8530(uint32_t a1)
{
    struct s_1408d8530_32 *v1;
    struct s_1408d8580_0 *v2;
    uint64_t v3;

    v1 = (struct s_1408d8530_32 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1408d8580_0 *)v1->f0x200_64;
        if ((uint8_t)sub_1408d8630(v2) != 0) {
            v3 = sub_1408d8570(v2);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1408d8570(struct s_1408d8580_0 *a1)
{
    if (a1 != NULL) {
        return sub_1408d8580(a1);
    }
    return 0;
}

int32_t sub_1408d8580(struct s_1408d8580_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1408d8580_32 *v2;
    struct s_14526ac10_0 *v5;
    uint64_t v6;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0 || a1->f0x4_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x10_64 + 8)) == 0) {
        return 0;
    }
    v5 = (struct s_14526ac10_0 *)a1->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(v5) == 0), 0)) {
        v6 = sub_1441aa5b0(v4);
    } else {
        v6 = sub_14526ac00(v5);
    }
    if ((uint8_t)v6 != 0) {
        return sub_1402130b0(a1->f0x10_64);
    }
    return 0;
}

int32_t sub_1408d8630(struct s_1408d8630_0 *a1)
{
    uint32_t v1, v3;
    struct s_1408d8630_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0 && a1->f0x0_32 != 0 && a1->f0x4_32 != 0) {
        return sub_1450903f0(*(uint32_u *)(a1->f0x10_64 + 8));
    }
    return 0;
}
