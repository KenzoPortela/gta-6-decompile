#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ceda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_1438ceda0(struct s_1438ceda0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1438ceda0_33 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 38) & 2) != 0 || (*(uint8_t *)(v2 + 178) & 2) != 0) {
        v3 = (struct s_1438ceda0_33 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v1) + 1616), 16);
        if (v3 != NULL) {
            v3->f0x510_8 = 1;
        }
    }
    return;
}
