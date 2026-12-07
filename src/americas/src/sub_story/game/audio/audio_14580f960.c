#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580f960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_141a430a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_14580f960(void *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint8_t local_38[24];

    v1 = sub_140115aa0(a1, 0);
    if ((uint8_t)sub_140075140() != 0) {
        v2 = (void *)":xbss";
    } else {
        v2 = (void *)":xbsx";
    }
    v3 = sub_141a430a0(v2, (uint32_t)v1, a2);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_141a430a0(":scarlett", (uint32_t)v1, a2) != 0) {
        return v4;
    }
    if ((uint8_t)sub_141a430a0(":xbox", (uint32_t)v1, a2) == 0) {
        if ((uint8_t)sub_141a430a0(":gdk", (uint32_t)v1, a2) == 0) {
            sub_1400b8000(local_38, ":gen%u", 9);
            if ((uint8_t)sub_141a430a0(local_38, (uint32_t)v1, a2) == 0) {
                v4 = (uint32_t)sub_14580fa30((uint32_t)v1, a2);
            }
        }
    }
    return v4;
}

int8_t sub_14580fa30(uint32_t a1, void *a2)
{
    struct s_144e7e0f0_0 *v1;
    uint32_t v2;
    struct s_14580fa30_32 *v3;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(5);
    v2 = a1 * 9;
    v3 = (struct s_14580fa30_32 *)sub_144e7e0f0(v1, ((v2 >> 11) ^ v2) * 0x8001, 1);
    if (v3 != NULL) {
        *(uint32_u *)a2 = v3->f0x8_32;
    }
    return v3 != NULL;
}
