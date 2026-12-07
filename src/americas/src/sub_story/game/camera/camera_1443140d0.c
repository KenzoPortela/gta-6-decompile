#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443140d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e9100.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_144313b30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_1443140d0(struct s_1443140d0_0 *a1, uint32_t a2)
{
    struct s_142dad8c0_0 *v1;
    struct s_1443140d0_32 *v2;
    uint32_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_142dad8c0_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142dad8c0(v1, a2);
    v2 = (struct s_1443140d0_32 *)sub_144313b30(a1);
    if (v2 != NULL) {
        if (a2 != 4) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&g_14a955174;
        }
        v2->f0x588_32 = v3;
    }
    return;
}
