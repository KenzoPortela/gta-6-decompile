#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bb5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_142cf9300.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_1436bb5b0(void *a1)
{
    struct s_1436bb5b0_32 *v1;
    struct s_14532e230_0 *v2;
    struct s_1436bb5b0_33 *v3;
    uint8_t local_a[2];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_145302b30(local_a, 1);
        v3 = (struct s_1436bb5b0_33 *)sub_14532e230(v2);
        if (v3 != NULL) {
            v3->f0x12c1_8 = 1;
        }
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    }
    return;
}
