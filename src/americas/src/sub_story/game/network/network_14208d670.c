#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d670.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void *sub_14208d670(struct s_14529f360_0 *a1)
{
    struct s_145091c60_0 *v1;
    struct s_14208d670_32 *v2;
    void *v3;
    int32_t v4;
    uint32_t v5, v7;
    struct s_14208d670_33 *v6;
    uint8_t local_b0[92];

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, 0);
    sub_1408b2e60(v1, local_b0);
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0) {
        return NULL;
    }
    v2 = (struct s_14208d670_32 *)sub_145091c20(v1, local_b0);
    if (v2 == NULL) {
        v3 = NULL;
    } else if (v2->f0x2f0_32 == 8) {
        v3 = (void *)sub_14047f650(v2, 0xffffffff);
    } else {
        v4 = v2->f0x8c_32;
        if (v4 <= 0) {
            return NULL;
        }
        v5 = 0;
        for (;;) {
            v6 = (struct s_14208d670_33 *)sub_145091bf0(v2, v5);
            if (v6->f0x68_32 == 8) break;
            v7 = v5 + 1;
            if ((uint32_t)v4 == v7) {
                return NULL;
            }
            v5 = v7;
        }
        v3 = (void *)v6->f0x48_64;
    }
    return v3;
}
