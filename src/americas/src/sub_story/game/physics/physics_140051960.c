#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t sub_140051960(uint64_t a1)
{
    uint64_t v1, v5;
    struct s_140051960_32 *v2;
    struct s_140051960_33 *v3;
    struct s_140051960_34 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(*(uint32_u *)(v1 + 156), 0, 0) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140051a10(a1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140051960_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140051960_34 *)v3->f0x10b0_64;
    if (v4 != NULL) {
        v5 = sub_1452cd380(v4->f0x4e0_64);
        if (v5 == 0) {
            v5 = sub_1400519f0(v4->f0xf80_64);
        }
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 == v1);
    }
    return 0;
}

void *sub_1400519f0(struct s_1400519f0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        a1 = NULL;
    }
    return (void *)a1;
}

int8_t sub_140051a10(uint64_t a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 130) & 2) != 0 || (*(uint8_t *)(v3 + 270) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return 0;
    }
    v4 = sub_144e70f80(v2);
    return (uint8_t)v4 ^ 1;
}
