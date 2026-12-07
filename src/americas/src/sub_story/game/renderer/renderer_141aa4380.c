#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1414e5fd0.h"
#include "americas/src/sub_story/game/network/network_141701b20.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"

void sub_141aa4380(uint64_t a1, struct s_141aa4380_1 *a2, struct s_141aa4380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141aa4380_33 *v1;
    struct s_141aa4380_32 *v2;

    v1 = (struct s_141aa4380_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    v2 = (struct s_141aa4380_32 *)a3->f0x10_64;
    sub_141aa43b0(v2->f0x40_64, v2->f0x88_64, v1->f0x10_32, v1->f0x30_32); return;
}

uint64_t sub_141aa43b0(struct s_141aa43b0_0 *a1, struct s_141aa43b0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v7, v9;
    void *v2;
    struct s_141701b20_0 *v3, *v4;
    struct s_141aa43b0_33 *v8;
    uint8_t local_30[16];

    if ((int32_t)a3 >= 0) {
        if ((int32_t)a4 >= 0) {
            v1 = a2->f0xe0_32;
            if ((int32_t)v1 >= (int32_t)a3) {
                v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
                v3 = (struct s_141701b20_0 *)VCALL(v2, 5)(v2);
                v4 = (struct s_141701b20_0 *)(v3 == NULL ? (uint64_t)v3 : (uint64_t)v3 - 72);
                v5 = a4 < v1 ? a4 : v1;
                if (v5 <= a3) {
                    return (uint64_t)v3;
                }
                v6 = v5;
                for (;;) {
                    v3 = (struct s_141701b20_0 *)sub_141701b20(v4, a3);
                    v7 = v6 - 1;
                    if (a3 == v7) {
                        return (uint64_t)v3;
                    }
                    v6 = v7;
                }
            }
        }
    }
    sub_1417f52e0(local_30, 2006, *(uint64_u *)(a1->f0x10_64 + 536));
    v3 = (struct s_141701b20_0 *)sub_1417f52d0(a1, local_30);
    v8 = *(ptr_u *)&local_30[8];
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141701b20_0 *)sub_140d0a190(v8, __noarg);
    return (uint64_t)v3;
}
