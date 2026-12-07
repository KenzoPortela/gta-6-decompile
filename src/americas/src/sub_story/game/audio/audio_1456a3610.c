#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3610.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1456a3610(void *a1, struct s_1456a3610_1 *a2)
{
    struct class_146696f80 *v1;
    uint32_t v2, v3, v4, v6;
    uint128_t v5;
    void *v7;
    uint128_t local_78;
    uint8_t local_60[16];

    v1 = (struct class_146696f80 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = (uint32_t)sub_14536b190(v1, v2);
    if (v3 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_1451e9330(v1, v2, local_60, v4);
            sub_14536b780(*(uint64_u *)&local_60[8], &local_78);
            v5 = v_fadd32x4(v5, local_78);
            v6 = v4 + 1;
            if (v3 == v6) {
                v7 = *(ptr_u *)a1;
                *(uint128_t *)v7 = v_fadd32x4(v5, *(uint128_u *)v7);
                return;
            }
            v4 = v6;
        }
    }
    v5 = 0;
    v7 = *(ptr_u *)a1;
    *(uint128_t *)v7 = v_fadd32x4(v5, *(uint128_u *)v7);
    return;
}
