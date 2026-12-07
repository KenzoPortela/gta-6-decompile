#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082f580.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/task/ai_140d6e1d0.h"

int32_t class_1463dd9c0::vf22(struct s_14082f580_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf22(((struct s_140096f50_141 *)(a2)));
    v1 = sub_14082f600();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)(g_1484dc9c0 + (int64_t)*(int32_u *)&g_148527a90 * 13152 + ((int64_t)*(int32_u *)&g_1484ddbd4 << 2) + 0x615c);
    if (((uint8_t)v1 & 0x10) != 0) {
        a2->f0x74c_32 = 0;
        a2->f0x750_32 = v2;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        a2->f0x75c_32 = 0;
        a2->f0x760_32 = v2;
    }
    return v1;
}

int32_t sub_14082f600(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4, v5;

    v1 = sub_14082f670();
    if (*(uint8_t *)&g_1484ddf20 != 1) {
        v2 = 0;
    } else {
        v3 = (uint8_t)v1 ^ 1;
        v4 = *(uint8_t *)&g_1484ddf22 & v3;
        v5 = v3 & *(uint8_t *)&g_1484ddf21;
        if (((v5 | v4) & 1) == 0) {
            v2 = 0;
        } else {
            v2 = ((uint32_t)*(uint8_t *)&g_1484ddf24 << 11) | (((uint32_t)*(uint8_t *)&g_1484ddf25 << 10) | (((uint32_t)v4 << 6) | ((uint32_t)v5 << 4)));
        }
    }
    return v2;
}

int8_t sub_14082f670(void)
{
    return *(uint8_t *)&g_1484ddbfd;
}
