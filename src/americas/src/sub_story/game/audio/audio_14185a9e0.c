#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14185a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_14185a9e0(struct s_14185a9e0_0 *a1, struct s_14185a9e0_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_14185a9e0_32 *v3;
    struct s_14185a9e0_33 *v7;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_2c;

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    local_40 = v2;
    if (v1 != 0) {
        v3 = (struct s_14185a9e0_32 *)sub_1407ba630(local_48);
        if (v3 == NULL) {
            return;
        }
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_48 = v4;
        local_40 = v5;
        if (v4 != 0) {
            v6 = sub_1407ba630(local_48);
            if (v6 != 0) {
                v7 = (struct s_14185a9e0_33 *)sub_1451e6790(v3->f0x9c_32);
                if (v7 != NULL) {
                    *(uint64_u *)local_48 = 0;
                    sub_1450e1440(&local_40, 0);
                    sub_14185aac0(v7->f0x10_64, v6, local_48);
                    sub_140019da0(*(uint32_u *)&local_48[4], &local_2c);
                    *(uint32_u *)a3 = local_2c;
                }
            }
        }
    }
    return;
}

void sub_14185aac0(struct s_14185aac0_0 *a1, uint64_t a2, struct s_14185aac0_2 *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x370_32;
    v2 = v1 + 1;
    v3 = (void *)a1 + (uint64_t)v1 * 88;
    for (;;) {
        v4 = v2 - 1;
        if (__builtin_expect(!!(v4 < 1), 1)) {
            return;
        }
        if (*(uint64_u *)(v3 - 80) != a2) {
            v2 = v4;
            v3 = v3 - 88;
        } else {
            break;
        }
    }
    a3->f0x10_64 = *(uint64_u *)(v3 - 48);
    *(uint128_u *)a3 = *(uint128_u *)(v3 - 64);
    return;
}
