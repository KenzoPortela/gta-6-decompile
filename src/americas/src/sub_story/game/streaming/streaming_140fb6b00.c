#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140fb6b00(void)
{
    sub_140fb6b10();
    return 1;
}

void sub_140fb6b10(void)
{
    sub_140fb6b20(*(uint64_u *)&g_14ab739c0); return;
}

void sub_140fb6b20(struct s_140fb6b20_0 *a1)
{
    int64_t v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4;

    sub_140004b40(&g_147bc8290);
    if ((int32_t)a1->f0xb78_32 < 1) {
        sub_144d9dab0(&g_147bc8290); return;
    }
    v1 = 0;
    do {
        sub_140fb6bb0(*(uint64_u *)((void *)a1 + (v1 << 3) + 2648));
        v2 = a1->f0xb78_32;
        v1 = v1 + 1;
    } while (v1 < v2);
    if (v2 < 1) {
        sub_144d9dab0(&g_147bc8290); return;
    }
    v3 = v2;
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)((void *)a1 + (v3 << 3) + 2640) + 412);
        if (v4 == 9 || v4 == 0) {
            sub_140fb6bc0(a1, (uint32_t)(v3 - 1));
        }
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147bc8290); return;
}

void sub_140fb6bb0(struct s_140fb6bb0_0 *a1)
{
    if (a1->f0x19c_32 == 8) {
        sub_140fb7210(a1); return;
    }
    return;
}

void sub_140fb6bc0(struct s_140fb6bc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xb78_32;
    if (v1 > a2) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 2648);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            VCALL(v2, 0)(v2, 1);
            v3 = a1->f0xb78_32;
        }
        a1->f0xb78_32 = v3 - 1;
        *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 3) + 2648) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v3 << 3) + 2640);
    }
    return;
}
