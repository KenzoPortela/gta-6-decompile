#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145baf250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"

int32_t sub_145baf250(struct s_145baf250_0 *a1, struct s_145baf350_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_208[281];
    uint64_t local_e8;
    uint8_t local_e0[86];

    if (a2 == NULL) {
        v1 = sub_140a2f020(a1->f0x4c_16);
        *(uint32_u *)a3 = (uint16_t)v1 != 0 ? (uint32_t)0 : 117;
    } else {
        sub_14057a230(local_208);
        *(uint16_u *)&local_e0[12] = 257;
        *(uint8_t *)&local_e0[56] = 1;
        *(uint8_t *)&local_e0[28] = 1;
        *(uint8_t *)&local_208[277] = 1;
        *(uint32_u *)&local_208[273] = 0x1010101;
        *(uint8_t *)&local_208[182] = 0;
        *(uint8_t *)&local_e0[85] = a4;
        *(uint16_u *)&local_208[279] = 257;
        v1 = sub_145baf350(a1, a2, a3, local_208);
        v2 = *(ptr_u *)local_e0;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, local_e0);
            v1 = (uint32_t)v1;
        }
        *(uint64_u *)local_e0 = 0;
        v3 = (struct s_1450cb0e0_0 *)local_e8;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_e8);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
