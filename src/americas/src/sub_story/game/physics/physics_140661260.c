#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/task/ai_141e33090.h"

void sub_140661260(void)
{
    struct s_140661260_32 *v1;
    struct s_140661260_33 *v2;

    v1 = *(ptr_u *)&g_14aa4ba80;
    v2 = *(ptr_u *)&g_14aa4ba88;
    if ((uint8_t)sub_140c02870() != 0) {
        if (v1 == NULL) goto L_b2;
    } else if (((v1 != NULL) & (uint8_t)sub_140661310()) == 0) goto L_b2;
    sub_141e33090(&g_14aa47048, v1->f0x28_32, v1->f0x2c_32, v1->f0x30_32, v1->f0x34_32, v1->f0x38_32);
L_b2:
    if ((uint8_t)sub_140c02880() != 0) {
        if (v2 == NULL) {
            return;
        }
    } else if (((v2 != NULL) & (uint8_t)sub_140661310()) == 0) {
        return;
    }
    sub_141e33090(&g_14aa46cc8, v2->f0x28_32, v2->f0x2c_32, v2->f0x30_32, v2->f0x34_32, v2->f0x38_32);
    return;
}
