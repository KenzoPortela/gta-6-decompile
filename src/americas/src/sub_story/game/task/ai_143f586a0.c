#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143f586a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f586a0(struct s_143f586a0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        a1->f0x4_32 = 0;
        a1->f0x18_32 = 0;
        a1->f0x10_64 = 0;
    } else {
        sub_144d9c130(v2);
        v3 = a1->f0x8_64;
        a1->f0x4_32 = 0;
        a1->f0x18_32 = 0;
        a1->f0x10_64 = 0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143f58730(struct s_143f58730_0 *a1)
{
    memset(a1->f0x8_64, 0, (uint64_t)a1->f0x4_32 << 4);
    if (a1->f0x1a_16 == 0) {
        return;
    }
    memset(a1->f0x10_64, 0, (uint32_t)a1->f0x18_16 << 2); return;
}

int32_t sub_143f58780(void)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_143f586a0_0 *v5;

    v1 = *(uint32_u *)&g_14a951464;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (v2 << 3) + (uint64_t)g_14a951468;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_143f586a0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            v3 = *(uint32_u *)&g_14a951464;
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int32_t sub_143f587e0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143f58730_0 *v4;

    v1 = *(uint32_u *)&g_14a951464;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(g_14a951468 + (v2 << 3));
        if (v4 != NULL) {
            sub_143f58730(v4);
            v3 = *(uint32_u *)&g_14a951464;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}
