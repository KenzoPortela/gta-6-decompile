#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_14451a430(void)
{
    struct s_1450718c0_0 *v1;
    struct s_14451a430_32 *v2;
    uint8_t v3, v5;
    void *v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14451a430_32 *)sub_140a33620(v1, 1);
        if (v2 != NULL) {
            v3 = v2->f0x2b1e_8;
            v4 = (void *)v2 + 704;
            *(uint16_u *)local_20 = v2->f0x2b1c_16;
            *(uint8_t *)&local_20[2] = v3;
            *(uint8_t *)&local_20[3] = 0;
            sub_14198c8a0(v4, local_20, 0);
            v5 = v2->f0x2cde_8;
            *(uint16_u *)local_1c = v2->f0x2cdc_16;
            *(uint8_t *)&local_1c[2] = v5;
            *(uint8_t *)&local_1c[3] = 0;
            sub_14198c8a0(v4, local_1c, 0);
        }
    }
    return;
}
