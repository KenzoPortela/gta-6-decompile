#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aacd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_141aacd30(struct s_141aacd30_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_141aacd30_32 *v2;
    struct s_141aacd30_33 *v3;
    void *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (a2 != 0) {
        v2 = (struct s_141aacd30_32 *)sub_144fdf3e0(v1);
        if (v2 != NULL && (v2->f0x2c_8 & 8) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_141aacd30_33 *)sub_144ef6110(v1);
    if (v3 != NULL) {
        v4 = (void *)sub_144f81f90(v3->f0x128_32);
        if (v4 != NULL) {
            return sub_141aacda0(v4, a1);
        }
    }
    return 0;
}

int32_t sub_141aacda0(void *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;

    sub_140004b40(&g_14a9e7c50);
    if (*(uint8_t *)(a1 + 0x6f78) == 1) {
        v1 = sub_140ed0370(a1 + 3200, a2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            sub_144d9dab0(&g_14a9e7c50);
            return rbx;
        }
    }
    if (*(uint8_t *)(a1 + 0xd278) == 1) {
        v2 = sub_140ed0370(a1 + 0x6f80, a2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            sub_144d9dab0(&g_14a9e7c50);
            return rbx;
        }
    }
    if (*(uint8_t *)(a1 + 0x13578) == 1) {
        v3 = sub_140ed0370(a1 + 0xd280, a2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            sub_144d9dab0(&g_14a9e7c50);
            return rbx;
        }
    }
    if (*(uint8_t *)(a1 + 0x19878) == 1) {
        v4 = sub_140ed0370(a1 + 0x13580, a2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            sub_144d9dab0(&g_14a9e7c50);
            return rbx;
        }
    }
    rbx = 0;
    sub_144d9dab0(&g_14a9e7c50);
    return rbx;
}
