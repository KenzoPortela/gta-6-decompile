#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/task/ai_141532a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84b20.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"

void sub_141431370(uint64_t a1, struct s_141431370_1 *a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;
    struct s_141431370_32 *v3;
    uint8_t local_98[16];
    uint8_t local_88[40];
    uint8_t local_58[32];

    v1 = sub_14524c060();
    v2 = a3 == 2;
    if ((uint32_t)a1 == 0) {
        return;
    }
    sub_140073530(local_98, (uint32_t)a1, (uint32_t)(a1 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_140d860b0(local_98) == 0) {
        return;
    }
    v3 = (struct s_141431370_32 *)sub_140a88b20(local_98, a2->f0x0_32);
    if (v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    *(v256_u *)local_88 = *(v256_u *)a2;
    *(uint64_u *)&local_88[32] = a1;
    if (a2->f0x8_64 != (uint64_t)v3) {
        return;
    }
    if ((v2 & (uint8_t)v1) != (uint8_t)v2) {
        if ((uint8_t)sub_141532a50(*(uint64_u *)&local_98[8], a2) != 0) {
            sub_140073530(local_58, (uint32_t)a1, (uint32_t)(a1 >> 32));
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) == 0) {
                return;
            }
            sub_14197b5b0(local_58, local_88);
            return;
        }
    }
    *(ptr_u *)local_58 = local_88;
    *(ptr_u *)&local_58[8] = (void *)sub_143c84b20;
    *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    return;
}
