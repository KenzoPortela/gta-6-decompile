#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ce150.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/control/control_140c1e750.h"
#include "americas/src/sub_story/game/network/network_140c1e790.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416b43f0.h"

void sub_1441ce150(struct s_1441ce150_0 *a1, struct s_14323a3c0_1 *a2, uint32_t a3)
{
    struct s_1441ce150_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    struct s_1441ce150_33 *v4;
    void *v6, *v8;

    v1 = *(ptr_u *)&g_149a36c00;
    v2 = a1->f0x10_32;
    if (a1->f0x38_8 != 1) {
        v3 = sub_140c1e750(v1, v2);
    } else {
        v3 = sub_140c1e790(v1, v2);
    }
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1441ce150_33 *)sub_1416b43f0(v1->f0x0_64, v1->f0x8_16, a3);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)(uint32_t)sub_1404e8550(a1->f0x30_16) + 1;
    v6 = (void *)(a1->f0x28_64 - 32);
    for (;;) {
        v7 = v5 - 1;
        if (v5 == 1) break;
        v8 = v6 + 32;
        if (*(uint32_u *)v8 == a3) {
            sub_14323a3c0(v6 + 40, a2); return;
        }
        v5 = v7;
        v6 = v8;
    }
    sub_143dd06f0((void *)a1 + 16, v4->f0x4_32, a2); return;
}
