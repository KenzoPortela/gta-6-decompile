#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4c50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_140cb4bf0_16 *sub_140cb4bf0(struct s_140cb4bf0_0 *a1)
{
    struct s_140cb4bf0_16 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_140cb4bf0_16 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_140cb4c50(a1, 0xffeeade4);
    }
    v2 = v1->f0x163c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return sub_140cb4c50(a1, 0xffeeade4);
    }
    v3 = (uint64_t)v2 << 2;
    v4 = 0;
    while (*(uint32_u *)((void *)v1 + v4 + 5696) != 0xffeeade4) {
        v4 = v4 + 4;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            return sub_140cb4c50(a1, 0xffeeade4);
        }
    }
    return v1;
}
