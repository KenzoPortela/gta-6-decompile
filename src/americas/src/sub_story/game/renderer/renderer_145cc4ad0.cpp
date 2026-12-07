#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fbc0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_1462a72d0::vf86(struct s_145cc4ad0_1 *a2)
{
    struct s_145cc4ad0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145cc4ad0_33 *v4;

    v1 = (struct s_145cc4ad0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 139) & 4) != 0 || (*(uint8_t *)(v2 + 279) & 4) != 0) {
                return 516;
            }
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_145cc4ad0_33 *)sub_144fdf400(v3);
    if (v4 != NULL && v4->f0x69ac_8 != 0) {
        return 531;
    }
    if ((uint8_t)sub_14119fcc0(v3) == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
            return 332;
        }
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    return 531;
}
