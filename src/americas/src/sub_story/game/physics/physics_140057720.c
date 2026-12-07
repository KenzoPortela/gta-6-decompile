#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"

void sub_140057720(struct s_140057720_0 *a1, uint32_t a2, void *a3, void *a4)
{
    int16_t v1, v6;
    struct s_140057720_32 *v2;
    uint128_t v3;
    struct s_140057720_33 *v4;
    void *v5;

    *(uint32_u *)a3 = 0x447a0000;
    *(uint32_u *)a4 = 0x447a0000;
    if (a1 == NULL) {
        return;
    }
    v1 = (uint16_t)sub_140038190(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_140057720_32 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v2->f0x20_64 + (int64_t)v1 * 112 + 50),   &v3);
        *(uint32_u *)a4 = v3;
        *(uint32_u *)a3 = v3;
    }
    v4 = (struct s_140057720_33 *)a1->f0x170_64;
    if (v4 != NULL) {
        v5 = (void *)v4->f0x158_64;
        v6 = *(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)v1 << 1));
        if (((v5 == NULL) | (v6 == -1)) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)(v5 + (uint64_t)(uint32_t)v6 * 24);
        }
    }
    return;
}
