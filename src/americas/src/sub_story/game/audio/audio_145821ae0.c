#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821ae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_145821ae0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28[16];

    v1 = sub_140115aa0(a1, 0);
    if ((uint8_t)sub_140075140() != 0) {
        v2 = (void *)":xbss";
    } else {
        v2 = (void *)":xbsx";
    }
    if ((uint8_t)sub_141aa4bf0(v2, (uint32_t)v1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141aa4bf0(":scarlett", (uint32_t)v1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141aa4bf0(":xbox", (uint32_t)v1, a2) == 0) {
        if ((uint8_t)sub_141aa4bf0(":gdk", (uint32_t)v1, a2) == 0) {
            sub_1400b8000(local_28, ":gen%u", 9);
            if ((uint8_t)sub_141aa4bf0(local_28, (uint32_t)v1, a2) == 0) {
                sub_145821ba0((uint32_t)v1, a2);
            }
        }
    }
    return;
}

void sub_145821ba0(uint32_t a1, void *a2)
{
    struct s_144e7e0f0_0 *v1;
    uint32_t v2;
    struct s_145821ba0_32 *v3;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(5);
    v2 = a1 * 9;
    v3 = (struct s_145821ba0_32 *)sub_144e7e0f0(v1, ((v2 >> 11) ^ v2) * 0x8001, 0);
    if (v3 != NULL) {
        *(uint32_u *)a2 = v3->f0x8_32;
    }
    return;
}
