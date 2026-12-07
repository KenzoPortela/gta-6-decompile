#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e54800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_143e54940.h"
#include "americas/src/sub_story/game/peds/peds_1455b0810.h"

void sub_143e54800(void *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_143e54800_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v2 = ((uint64_t)a3 << 3) + 2;
    v1 = *(ptr_u *)&g_149a631e0;
    if (__builtin_expect(!!(v1->f0xc_32 - v1->f0x10_32 < 101), 0)) {
        sub_1401ddbe0(a1, a2, v2); return;
    }
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v3 == 0) {
        v4 = 0;
        for (;;) {
            if (v4 == 14) {
                return;
            }
            if ((uint8_t)sub_1455b0810(v4, v2) != 0) {
                *(ptr_u *)&local_99[65] = (void *)sub_143e54940;
                *(ptr_u *)&local_99[73] = (void *)sub_141b7b630;
                *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                VCALL(a4, 1)(a4, local_a8);
            }
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    for (;;) {
        if (v5 == 14) {
            return;
        }
        if ((uint8_t)sub_1455b0810(v5, v2) != 0) {
            *(ptr_u *)v3 = a1;
            *(uint32_u *)(v3 + 8) = a2;
            *(uint32_u *)(v3 + 12) = v5;
            *(uint32_u *)(v3 + 16) = v2;
            *(ptr_u *)&local_99[65] = (void *)sub_143e54940;
            *(ptr_u *)&local_99[73] = (void *)sub_141b7b630;
            *(ptr_u *)&local_99[81] = (void *)sub_140004380;
            VCALL(a4, 1)(a4, local_a8);
        }
        v5 = v5 + 1;
    }
}
