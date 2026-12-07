#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"

int8_t sub_145e09e90(uint32_t a1, uint32_t a2)
{
    struct s_145e09e90_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145e09e90_32 *)sub_144da6540(a1);
    v2 = 1;
    if (v1 == NULL) {
        return ((uint8_t)(uint64_t)v1 | v2) & 1;
    }
    v1 = (struct s_145e09e90_32 *)v1->f0x1080_64;
    if (v1 == NULL) {
        return ((uint8_t)(uint64_t)v1 | v2) & 1;
    }
    if ((v1->f0x22_8 & 0x20) == 0) {
        return ((uint8_t)(uint64_t)v1 | v2) & 1;
    }
    if (a2 <= 5 && ((uint32_t)42 >> (a2 & 0x1f)) & 1) {
        v3 = sub_14522e150(a1);
        if ((uint8_t)v3 != 0) {
            v1 = (struct s_145e09e90_32 *)((v3 & 0xffffffffffffff00) | 1);
            return ((uint8_t)(uint64_t)v1 | 0) & 1;
        }
    }
    v1 = NULL;
    return ((uint8_t)(uint64_t)v1 | 0) & 1;
}
