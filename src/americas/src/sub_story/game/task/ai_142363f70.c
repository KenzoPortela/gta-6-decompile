#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037f360.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/script/script_14089a280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ba70.h"
#include "americas/src/sub_story/game/physics/physics_140c0dc70.h"
#include "americas/src/sub_story/game/peds/peds_140c31aa0.h"
#include "americas/src/sub_story/game/network/network_140d55660.h"
#include "americas/src/sub_story/game/renderer/renderer_141122670.h"
#include "americas/src/sub_story/game/audio/audio_1413ac9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f81f0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fc0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/task/ai_141f6c3b0.h"
#include "americas/src/sub_story/game/task/ai_141f6c3c0.h"
#include "americas/src/sub_story/game/system/system_141f6c3e0.h"
#include "americas/src/sub_story/game/scene/scene_1429618c0.h"
#include "americas/src/sub_story/game/task/ai_145ca3750.h"

void sub_142363f70(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142363f70_32 *v2;
    void *v5, *v6, *v7;
    uint64_t local_10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            v6 = v5 + v3 * v2->f0x8_32;
            local_10 = (uint64_t)v6;
            if (v5 != NULL) {
                v7 = v6 + 156;
                sub_140c31aa0(*(uint32_u *)v7);
                sub_1415af380(v6);
                sub_140d55660(v6);
                sub_142364080(*(uint32_u *)v7);
                sub_1414ab300(*(uint32_u *)v7);
                sub_1415b6fc0(*(uint32_u *)v7);
                sub_141f6c3b0(v6);
                sub_1413f81f0(v6);
                sub_14089a280(*(uint32_u *)v7);
                sub_140c0dc70(*(uint32_u *)v7);
                sub_145ca3750(*(uint32_u *)v7);
                sub_14037f360(v6);
                sub_140a8ba70(*(uint32_u *)v7);
                sub_141122670(*(uint32_u *)v7);
                sub_1404322e0(v6);
                sub_141f6c3c0(*(uint32_u *)v7);
                sub_141f6c3e0(v6);
                sub_1413ac9e0(&local_10, 1);
            }
        }
    }
    return;
}

void sub_142364080(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1418e6d10(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1429618c0(v1); return;
}
