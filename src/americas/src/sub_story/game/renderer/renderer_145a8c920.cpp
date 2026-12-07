#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c920.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"

int32_t sub_145a8c920(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145a8c920_32 *v2;
    struct s_145a8c920_33 *v3;
    struct s_145a8c920_34 *v4;
    struct s_145a8c920_35 *v5;
    struct s_145a8c920_36 *v6;
    uint32_t v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = ((uint64_t)(sub_1450ab0d0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_145a8c920_32 *)sub_1406d91d0(((struct s_140007210_32 *)(v1 + 400)), a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145a8c920_33 *)v2->f0x78_64;
    if (v3 != NULL) {
        v4 = (struct s_145a8c920_34 *)v3->f0x28_64;
        if (v4 != NULL && v4->f0x118_16 != 0) {
            v5 = ((struct s_145a8c920_35 *)(*(ptr_u *)v4->f0x110_64));
            if (v5 != NULL) {
                v6 = (struct s_145a8c920_36 *)v5->f0x28_64;
                if (v6 != NULL) {
                    return v6->f0x20_32;
                }
            }
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_6();
    if ((uint8_t)sub_1452206a0(v2, ((struct s_140050480_35 *)(local_38))) == 0) {
        v7 = 0;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 32), &local_3c);
        v7 = local_3c;
    }
    return v7;
}
