#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145728630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

void sub_145728630(struct s_140fe28b0_0 *a1)
{
    struct s_145728630_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_1c[4];
    uint64_t local_18;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140fe28b0(a1) == 0) {
        return;
    }
    v1 = (struct s_145728630_32 *)sub_140a33620(a1, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2cfc_16, v1->f0x2cfe_8);
        v2 = sub_14501bc50(local_18);
        if (*(uint8_t *)(v2 + 69) != 1 || (*(uint8_t *)(v2 + 70) & 1) != 0) {
            v3 = v1->f0x2cfe_8;
            *(uint16_u *)local_1c = v1->f0x2cfc_16;
            *(uint8_t *)&local_1c[2] = v3;
            *(uint8_t *)&local_1c[3] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_141acac90)((void *)v1 + 704, local_1c, v3);
        }
    }
    return;
}
