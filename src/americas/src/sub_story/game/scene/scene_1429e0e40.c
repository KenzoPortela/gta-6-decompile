#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429e0e40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

int8_t sub_1429e0e40(void)
{
    struct s_1429e0e40_32 *v1;
    uint8_t v2;
    struct s_1429e0e40_33 *v3;
    struct s_1429e0e40_34 *v4;
    struct s_1429e0e40_35 *v5;
    struct s_1429e0e40_36 *v6;
    struct s_1429e0e40_37 *v7;
    struct s_1429e0e40_38 *v8;
    struct s_1429e0e40_39 *v9;
    struct s_1429e0e40_40 *v10;

    v1 = *(ptr_u *)&g_14ab7f658;
    v2 = 1;
    if ((v1->f0x1434_32 | v1->f0xa0c_32) != 0 || (v3 = *(uint64_u *)&g_149df7870, (v3->f0x8cd4_32 | v3->f0x465c_32) != 0) || (v4 = *(uint64_u *)&g_149df7878, (v4->f0x1434_32 | v4->f0xa0c_32) != 0)) {
        return v2;
    }
    v5 = *(ptr_u *)&g_149df7880;
    if ((v5->f0xd4_32 | v5->f0x5c_32) != 0) {
        return v2;
    }
    v6 = *(ptr_u *)&g_149df7888;
    if (v6 == NULL) {
        sub_145bd9120();
        v6 = *(ptr_u *)&g_149df7888;
        v2 = 1;
    }
    if ((v6->f0xd4_32 | v6->f0x5c_32) != 0) {
        return v2;
    }
    v7 = *(ptr_u *)&g_149df7890;
    if (v7 == NULL) {
        sub_145bd9160();
        v7 = *(ptr_u *)&g_149df7890;
        v2 = 1;
    }
    if ((v7->f0xa34_32 | v7->f0x50c_32) != 0) {
        return v2;
    }
    v8 = *(ptr_u *)&g_149df7898;
    if (v8 == NULL) {
        sub_145bd91a0();
        v8 = *(ptr_u *)&g_149df7898;
        v2 = 1;
    }
    if ((v8->f0x1434_32 | v8->f0xa0c_32) != 0) {
        return v2;
    }
    v9 = *(ptr_u *)&g_149df78a0;
    if ((v9->f0x534_32 | v9->f0x28c_32) == 0) {
        v10 = *(ptr_u *)&g_14ab6c898;
        if (v10 == NULL) {
            sub_145bd9220();
            v10 = *(ptr_u *)&g_14ab6c898;
        }
        v2 = (v10->f0xd4_32 | v10->f0x5c_32) != 0;
    }
    return v2;
}
