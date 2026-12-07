#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406133c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/camera/camera_1456cdd10.h"

int8_t sub_1406133c0(struct s_1406133c0_0 *a1)
{
    struct s_140613440_0 *v1;
    struct s_1406133c0_32 *v2;
    struct s_141a67720_0 *v3;

    v1 = (struct s_140613440_0 *)a1->f0x70_64;
    if (v1 == NULL) {
        sub_140613490(a1);
        return 1;
    }
    if ((uint8_t)sub_140613430(v1) != 0) {
        v2 = (struct s_1406133c0_32 *)sub_14523f8e0(a1->f0x10_64);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x29122bf0)   != 0) {
            v3 = (struct s_141a67720_0 *)v2->f0x108_64;
            if (v3 != NULL) {
                sub_1456cdd10(v3);
                sub_141a67720(v3);
            }
        }
    }
    sub_140613490(a1);
    return 1;
}

int8_t sub_140613430(struct s_140613440_0 *a1)
{
    return sub_140613440(a1);
}

int8_t sub_140613440(struct s_140613440_0 *a1)
{
    void *v1;
    struct s_140613440_32 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            local_14 = 0;
            sub_1406134f0(v2->f0x9c_32, a1->f0x0_32, &local_14);
            v3 = local_14;
            return v3 != a1->f0x8_32;
        }
    }
    return 0;
}

void sub_140613490(struct s_140613490_0 *a1)
{
    struct s_1456cdd10_0 *v1;

    if (a1->f0x88_8 == 1) {
        if ((uint8_t)sub_1406d20e0(sub_144db7a60(a1->f0x10_64)) == 0) {
            v1 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 264);
            if (v1 != NULL) {
                sub_1456cdd10(v1);
                a1->f0x88_8 = 0;
            }
        }
    }
    return;
}

int32_t sub_1406134f0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_140140130_0 *v4;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = a2 - 1;
        if (v2 <= 4) {
            v3 = *(uint64_u *)(g_14647b438 + ((uint64_t)v2 << 3));
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
            *(uint32_u *)a3 = 0;
            return sub_140140130(v4, v3, a3);
        }
    }
    return 0;
}
