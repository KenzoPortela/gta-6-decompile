#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fba50.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1418fba50(uint32_t a1)
{
    struct s_1418fba50_32 *v1;
    bool v2;

    v1 = (struct s_1418fba50_32 *)sub_144dc1e80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1418fba90(v1->f0xc4_32, v1->f0xc8_64);
    }
    v2 = *(uint32_u *)(sub_144dc1e60(a1) + 4) != 0;
    return v2;
}

int8_t sub_1418fba90(int32_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        v2 = a2 + 80;
        v3 = 1;
        v4 = 1;
        for (;;) {
            if ((*(uint32_u *)v2 | 2) == 3) {
                return v4 & 1;
            }
            v4 = v3 < v1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v2 = v2 + 160;
            v3 = v3 + 1;
        }
    }
    return 0 & 1;
}
