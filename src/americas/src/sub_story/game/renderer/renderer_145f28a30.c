#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28a30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t sub_145f28a30(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_145f28a30_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == 26) {
        return v1;
    }
    if ((*(uint8_t *)(a1 + 124) & 0x40) != 0 || (*(uint8_t *)(a1 + 123) & 0x42) != 0) {
        v2 = (struct s_145f28a30_32 *)sub_144eda700(a2);
        if (v2 != NULL && (v2->f0x10da8_8 & 0x20) != 0) {
            v1 = 0;
        }
    }
    return v1;
}
