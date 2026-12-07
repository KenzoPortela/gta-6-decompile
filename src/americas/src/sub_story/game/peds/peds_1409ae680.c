#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409ae680.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"

int8_t sub_1409ae680(void)
{
    struct s_1409ae680_32 *v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_1409ae6d0() != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1408ac830(20, 20, 1, 1) != 0 && (v1 = *(uint64_u *)&g_1499aad70, v1->f0xc_32 != v1->f0x10_32)), 1)) {
            v2 = *(ptr_u *)&g_14a9e88c0;
            return *(uint8_t *)((uint64_t)v2 + 0x131f1a) ^ 1;
        }
    }
    return 0;
}

int8_t sub_1409ae6d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a1e8aac;
    return (v1 >= *(uint32_u *)&g_14928f95c) | (v1 >= *(uint32_u *)&g_14a1e943c);
}
