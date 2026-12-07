#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e0ac0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b00.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2a70.h"

uint64_t sub_1402e0ac0(struct s_1402e0ac0_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144d9edb0(a1->f0x8_32, &local_1c, a2);
    sub_1451a2a70(local_1c);
    return sub_1402e0b00(a1, a2);
}
