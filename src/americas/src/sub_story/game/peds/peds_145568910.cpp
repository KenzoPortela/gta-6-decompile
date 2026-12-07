#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145568910.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1462f7170::vf117()
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v5, v7;
    bool v4;
    struct s_145568910_32 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xed_8 & 4) != 0) {
        return v1;
    }
    v2 = this->f0x9c_32;
    v3 = sub_144e63d10(v2);
    v4 = v3 == 0;
    if (!v4 && (*(uint8_t *)(v3 + 550) & 0x20) != 0) {
        return v1;
    }
    v5 = sub_144ef6280(v2);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 107) & 4) != 0 || (*(uint8_t *)(v5 + 247) & 4) != 0) {
            return v1;
        }
        if ((*(uint8_t *)(v5 + 22) & 0x10) != 0 || (*(uint8_t *)(v5 + 162) & 0x10) != 0) goto L_145568987;
    }
    if (v4 || (*(uint8_t *)(v3 + 569) & 4) == 0) {
        return 0;
    }
L_145568987:
    v6 = (struct s_145568910_32 *)sub_144d9f7c0(v2);
    if (v6 != NULL) {
        v7 = sub_140560d50(v6->f0x8_64);
        v1 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    return v1;
}
