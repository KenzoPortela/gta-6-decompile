#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141a8daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/audio/audio_14581efd0.h"

int8_t sub_141a8daf0(void)
{
    sub_141a8db10();
    sub_14581efd0();
    return 1;
}

int32_t sub_141a8db10(void)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3, v5;
    struct s_141a8db10_32 *v4;
    struct s_141a8db10_33 *v6;
    uint8_t v7;
    int32_t v8;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = sub_143c615e0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint16_u *)&g_1492daff8;
    *(uint8_t *)&g_1492dafe0 = 1;
    if (v2 == 0) {
        v3 = *(uint32_u *)&g_14abbef40 + 2000;
        *(uint32_u *)&g_1492dafe4 = v3;
        return (uint64_t)v3;
    }
    v4 = (struct s_141a8db10_32 *)&g_1492dafe8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 4) + 8);
        v7 = v6->f0x148_8;
        if (((((v7 & 2) == 0) | ~v7) & 1) == 0) {
            *(uint8_t *)&g_1492dafe0 = 0;
            if ((uint8_t)sub_140a813b0(v6) == 0) {
                *(ptr_u *)local_60 = &local_68;
                *(ptr_u *)&local_60[8] = (void *)sub_143c61600;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                local_68 = (uint64_t)v6;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
            }
        }
        v8 = v5 + 1;
        if (v8 < v4->f0x10_16) {
            v5 = v8;
        } else {
            v5 = 0;
            v4 = NULL;
        }
    } while (((v4 != NULL) | (v5 != 0)) != 0);
    v3 = *(uint32_u *)&g_14abbef40 + 2000;
    *(uint32_u *)&g_1492dafe4 = v3;
    return (uint64_t)v3;
}
