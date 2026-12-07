#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e37090.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"

int32_t sub_144e37090(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_144e370e0(*(uint64_u *)(*(uint64_u *)(a2 + v2) + 8));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}

int8_t sub_144e370e0(struct s_144e370e0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 1) {
        return 0;
    }
    return (int32_t)a1->f0x8_32 > 3;
}
