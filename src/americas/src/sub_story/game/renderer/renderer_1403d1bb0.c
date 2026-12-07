#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1bb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1403d1bb0(struct s_1403d1bb0_0 *a1, uint8_t a2)
{
    struct s_1403d1bb0_32 *v1;
    uint16_t v2;

    if (a2 == 0) {
        if ((uint8_t)sub_1403d1bf0(a1) == 0) {
            return;
        }
    }
    v1 = (struct s_1403d1bb0_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_and16((uint64_t)&v1->f0x14_16, 0xffbf);
    return;
}

int8_t sub_1403d1bf0(struct s_1403d1bf0_0 *a1)
{
    struct s_1403d1bf0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403d1bf0_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL && ((uint8_t)v1->f0x14_16 & 0x40) != 0), 0)) {
        v2 = a1->f0xf8_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if (__builtin_expect(!!((uint32_t)v3 >= 5001), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
