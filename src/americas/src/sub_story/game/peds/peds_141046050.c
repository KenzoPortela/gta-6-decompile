#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141046050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t sub_141046050(struct s_141046050_0 *a1)
{
    struct s_141046050_33 *v1;

    v1 = (struct s_141046050_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, v1->f0x28_64) != 0) {
            return 0;
        }
    }
    do {
        a1 = (struct s_141046050_0 *)a1->f0x18_64;
        if (a1 == NULL) {
            return 0;
        }
    } while ((a1->f0xd0_32 & 0x7ff) != 7);
    if ((a1->f0x131_8 & 0x10) != 0) {
        return 0;
    }
    return (a1->f0x1c1_8 & 1) == 0;
}
