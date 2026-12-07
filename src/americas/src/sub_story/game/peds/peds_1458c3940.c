#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3940.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/peds/peds_140435d90.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/peds/peds_141bdc980.h"

void sub_1458c3940(uint32_t a1, uint32_t a2)
{
    struct s_1458c3970_0 *v1;

    v1 = (struct s_1458c3970_0 *)sub_1402b5650(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1458c3970(v1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a2 == 20)); return;
}

void sub_1458c3970(struct s_1458c3970_0 *a1, uint32_t a2)
{
    struct s_1458c3970_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    if (a1->f0x28_8 == 0) {
        if (a1->f0x2c_32 == 0) {
            v1 = (struct s_1458c3970_32 *)a1->f0x0_64;
            if (v1->f0x11c_32 != 0) {
                v2 = 104;
                v3 = 0;
                for (;;) {
                    v4 = v1->f0x120_64 + v2;
                    v5 = *(uint32_u *)(v4 + 4);
                    if (v5 != 3) {
                        if (v5 == 14) {
                            if ((uint8_t)sub_1405dd380(v1, (uint32_t)v3) != 0) {
                                sub_1458c3a50((uint64_t)*(uint32_u *)v4 * 88 + *(uint64_u *)(a1->f0x0_64 + 256));
                            }
                        }
                    } else if ((uint8_t)sub_1405dd380(v1, (uint32_t)v3) != 0) {
                        sub_1458c3a40(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + ((uint64_t)*(uint32_u *)v4 << 7)));
                    }
                    v1 = (struct s_1458c3970_32 *)a1->f0x0_64;
                    v3 = v3 + 1;
                    v2 = v2 + 128;
                    if (v3 >= v1->f0x11c_32) break;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
    } else {
        a1->f0x28_8 = 1;
    }
    return;
}

void sub_1458c3a40(uint32_t a1)
{
    sub_141bdc980(*(uint64_u *)&g_14ab730b8, a1); return;
}

void sub_1458c3a50(struct s_14074e8f0_0 *a1)
{
    uint8_t local_68[80];

    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(uint64_u *)&local_68[72] = 0;
    sub_140435d90(local_68);
    sub_14074e8f0(a1, local_68);
    sub_1458c3aa0(local_68);
    return;
}

void sub_1458c3aa0(struct s_1458c3aa0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_48[12];
    uint8_t local_38[40];

    v1 = (void *)sub_14074e970(a1);
    if ((*(uint32_u *)v1 & 0x1fffffff) == 0) {
        *(uint64_u *)local_38 = a1->f0x8_64;
        *(uint64_u *)&local_38[8] = a1->f0x18_64;
        *(uint64_u *)&local_38[16] = a1->f0x28_64;
        *(uint64_u *)&local_38[24] = a1->f0x38_64;
        v2 = a1->f0x48_64;
        *(ptr_u *)local_48 = local_38;
        *(uint32_u *)&local_48[8] = 5;
        *(uint64_u *)&local_38[32] = v2;
        sub_1402eaeb0(v1, local_48, 3, (__clobbered_r9 & 0xffffffffffffff00) | 5, 0);
    }
    return;
}
