#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14447ce50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_141b93300.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14447ce50(void *a1, uint32_t a2)
{
    uint128_t v1, v6, v8;
    struct s_14447ce50_32 *v2;
    uint64_t v3;
    uint32_t v4, v7;
    uint8_t v5;
    uint8_t local_80[24];
    uint8_t local_68[61];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_68 = v1;
        *(uint64_u *)&local_68[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_14447ce50_32 *)sub_14526e340(local_68);
        }
    }
    v3 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)local_80 = 0;
    *(uint32_u *)&local_80[4] = a2;
    sub_1450e1440(&local_80[8], 0);
    if (v2 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v2,   &v6);
        v7 = v2->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v7) != 0) {
            v4 = v6;
            v5 = 0;
        } else if (sub_145049640(v7) == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v4 = v6;
            v5 = *(uint8_t *)&local_68[60] & 0xf0;
        } else {
            v4 = v6;
            v5 = 0;
        }
    }
    v8 = *(uint128_u *)local_80;
    *(uint64_u *)&local_68[40] = *(uint64_u *)&local_80[16];
    *(uint128_u *)&local_68[24] = v8;
    *(ptr_u *)local_68 = v2;
    *(uint64_u *)&local_68[8] = v3;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[48] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = v4;
    *(uint8_t *)&local_68[60] = v5;
    sub_141b93300(local_68);
    return;
}
