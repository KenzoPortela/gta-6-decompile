#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

int32_t sub_1452f7410(struct s_1452f7410_0 *a1)
{
    struct s_1452f7410_32 *v1;
    struct s_1452f7410_33 *v2;
    struct s_140542ac0_0 *v3;
    struct s_1452f7410_34 *v4;
    uint64_t v5;

    v1 = (struct s_1452f7410_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1452f7410_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x236_8 & 6) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_140542ac0_0 *)a1->f0x0_64;
    v4 = (struct s_1452f7410_34 *)sub_144f46f20(v3, a1->f0x8_16, 0);
    if (v4 == NULL) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_140542ac0_0 *)v4->f0x30_64;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_140542ac0)(v3, v4->f0x38_16, 0);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
}
