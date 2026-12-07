#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"

int32_t class_146604370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c0dcd0_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_140c0dd50_0 *v3;
    uint32_t v4;
    uint8_t local_12[2];

    v1 = (struct s_140c0dcd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140133280(local_12, 1, 1);
        v3 = (struct s_140c0dd50_0 *)sub_144f01450(v2);
        if (v3 != NULL) {
            v4 = (uint32_t)sub_140c0dd50(v3, this->f0x18_64);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v4;
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return 0;
}

uint64_t sub_140c0dd50(struct s_140c0dd50_0 *a1, uint64_t a2)
{
    struct s_140c0dd50_33 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) != 0) {
        v1 = (struct s_140c0dd50_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            v2 = ~*(uint64_u *)(v1->f0x8_64 + 8) & a2;
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
        }
    }
    return 0;
}
