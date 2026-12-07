#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432390d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/frontend/frontend_145804360.h"

void sub_1432390d0(void)
{
    uint64_t v1, v2;
    void *v3, *v8;
    bool v4;
    float v5, v6;
    struct s_1451d1b40_0 *v7;
    uint8_t local_80[24];

    if (*(uint16_u *)&g_14a94d9d8 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + v2);
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   != 0;
            v5 = (float)*(int32_u *)(v4 ? (uint64_t)&g_1499fecf8 : (uint64_t)&g_1492d7924);
            v6 = (float)*(int32_u *)(v4 ? (uint64_t)&g_1499fecfc : (uint64_t)&g_1492d7928);
            v7 = (struct s_1451d1b40_0 *)sub_14073b020(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + v2))));
            *(uint64_u *)local_80 = 0;
            *(float_u *)&local_80[8] = v5;
            *(float_u *)&local_80[12] = v6;
            *(uint64_u *)&local_80[16] = 0x3f80000000000000;
            sub_1451d1b40(v7, ((struct s_140001830_35 *)(local_80)));
            v8 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + v2);
            VCALL(v8, 3)(v8);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_14a94d9d8);
    }
    return;
}

void sub_1432391d0(void)
{
    struct class_1463de920 *v1;

    sub_1458045b0();
    if (*(uint64_u *)&g_14983c0e0 != 0) {
        sub_1432390d0();
        v1 = (struct class_1463de920 *)sub_14523b600();
        if (v1 != NULL) {
            ((struct class_1463de920 *)(v1))->vf11(); return;
        }
    }
    return;
}
