#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

int8_t sub_1407833d0(void)
{
    sub_1407833e0();
    return 1;
}

void sub_1407833e0(void)
{
    sub_1400fd6e0(&g_1476454b8);
    *(uint32_u *)&g_149095b0c = 0;
    sub_140783410();
    sub_140522430(&g_1476454b8); return;
}

void sub_140783410(void)
{
    int32_t v1, v4;
    void *v2, *v7;
    uint32_t v3, v6, v9;
    uint64_t v5;
    struct s_140783410_33 *v8;

    v1 = *(uint32_u *)&g_147645680;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((uint64_t)v3 << 2) + (uint64_t)g_147645600;
        v6 = *(uint32_u *)v5;
        v7 = v2 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
            v8 = *(ptr_u *)v7;
            if (v8 != NULL && v8->f0x156_8 == 1) {
                v3 = v3 + 1;
                goto L_b7;
            }
        }
        *(uint32_u *)v5 = *(uint32_u *)(g_147645600 + ((uint64_t)(uint32_t)(v4 - 1) << 2));
        v9 = *(uint32_u *)&g_147645680 - 1;
        *(uint32_u *)&g_147645680 = v9;
        v4 = v9;
    L_b7:
        if ((int32_t)v3 >= v4) break;
    }
    return;
}
