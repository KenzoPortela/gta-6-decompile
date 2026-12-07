#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445171b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

int32_t sub_1445171b0(uint32_t a1, uint32_t a2)
{
    struct s_1445171b0_32 *v1;
    uint32_t v2;
    struct s_1445171b0_33 *v3;

    v1 = (struct s_1445171b0_32 *)sub_140fe7230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1445171b0_33 *)sub_1436d1330(v1->f0xfc_32, v1->f0x100_64, a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x248_32;
        }
    }
    return v2;
}
