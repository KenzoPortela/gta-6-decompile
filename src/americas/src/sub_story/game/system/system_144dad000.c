#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dad000.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_142474880.h"
#include "americas/src/sub_story/game/system/system_144dace90.h"

int32_t sub_144dad000(uint64_t a1)
{
    uint64_t v1;
    struct s_144dad040_0 *v2;

    v1 = a1 >> 56;
    if (__builtin_expect(!!((uint32_t)(v1 - 11) > 0xfffffff9), 0)) {
        return sub_142474880(*(uint64_u *)&g_1475e7088, a1);
    }
    v2 = *(ptr_u *)(g_1468929d0 + (v1 << 3));
    if (v2 == NULL) {
        return 1;
    }
    return sub_144dad040(v2, a1);
}

int8_t sub_144dad040(struct s_144dad040_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(((a1->f0x18_64 - a2) >> 55) & 1), 0)) {
        v1 = sub_144dad090(a1->f0x10_64);
        a1->f0x18_64 = v1;
        v2 = v1 - a2;
        v3 = (v2 & 0x80000000000000) == 0;
    } else {
        v3 = 1;
    }
    return v3;
}

uint64_t sub_144dad090(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 8)(a1);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        sub_142474870();
    }
    return v1;
}
