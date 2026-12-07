#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142596530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f260.h"
#include "americas/src/sub_story/game/animation/animation_1423d9330.h"
#include "americas/src/sub_story/game/script/script_14258d670.h"
#include "americas/src/sub_story/game/script/script_1425966d0.h"
#include "americas/src/sub_story/game/animation/animation_145541420.h"

int8_t sub_142596530(struct s_142596530_0 *a1)
{
    uint64_t r15;
    uint8_t v1;
    v256_t v2;
    uint128_t v3, v4;
    bool v5, v6;
    struct s_14258d670_0 *v7;
    uint32_t local_fc;
    uint64_t local_f8;
    uint8_t local_f0[32];
    uint8_t local_cc[136];

    while (a1->f0x15fd0_64 != 0 || a1->f0x15fb8_64 != 0 || a1->f0x15fa0_64 != 0 || a1->f0x15f88_64 != 0 || a1->f0x15f70_64 != 0) {
        sub_1409d9030(a1, local_cc);
        sub_141474e00();
        Sleep(1);
    }
    sub_1423d94e0(*(uint64_u *)&g_148fdce30);
    sub_141f6f260();
    v1 = 1;
    for (;;) {
        sub_1409d9030(a1, local_cc);
        v2 = v_add32x8(*(v256_u *)&local_cc[68], *(v256_u *)&local_cc[100]);
        v3 = v_add32x4(trunc128_256(v2), extract128_256(v2, 128));
        v4 = v_add32x4(v3, v_shuffle32x4(v3, v3, 2, 3, 2, 3));
        v5 = (uint32_t)v_add32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) + *(uint32_u *)&local_cc[132] != 0;
        r15 = (r15 & 0xffffffffffffff00) | (uint8_t)v5;
        if (!v5) {
            local_fc = 0;
            *(ptr_u *)local_f0 = &local_f8;
            *(ptr_u *)&local_f0[8] = (void *)sub_1425966d0;
            *(ptr_u *)&local_f0[16] = (void *)sub_1401167b0;
            local_f8 = (uint64_t)&local_fc;
            *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
            sub_145541420(a1, local_f0, 0);
            v6 = local_fc == 0;
            if (((~v1 | v6) & 1) != 0) {
                return v6;
            }
        }
        v7 = *(ptr_u *)&g_147bc5d90;
        if (v7 == NULL) {
            __trap("bp");
        }
        sub_14258d670(v7);
        v1 = r15;
    }
}
