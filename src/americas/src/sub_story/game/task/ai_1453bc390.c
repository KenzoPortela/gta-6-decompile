#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"

uint64_t sub_1453bc390(uint32_t a1, struct s_1453bc390_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    do {
        if (a2->f0x18_32 == a3 && a2->f0x46_8 == a4) {
            return (uint64_t)a2;
        }
        a2 = (void *)a2 + 80;
        v2 = v2 - 80;
    } while (v2 != 0);
    a2 = NULL;
    return (uint64_t)a2;
}
