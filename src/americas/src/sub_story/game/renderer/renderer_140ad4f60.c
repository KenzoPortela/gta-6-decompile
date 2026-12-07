#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140ad4f60(void *a1)
{
    sub_140ad4f70(a1 + 80); return;
}

void sub_140ad4f70(struct s_140ad4f80_0 *a1)
{
    sub_140ad4f80(a1); return;
}

void sub_140ad4f80(struct s_140ad4f80_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x4_32;
    if (v1 == -1) {
        return;
    }
    sub_140ad4fe0(v1);
    v2 = (void *)a1 + 272;
    a1->f0x4_32 = 0xffffffff;
    sub_140004b40(v2);
    a1->f0x10b_16 = 0;
    a1->f0x10d_8 = 0;
    sub_144d9dab0(v2); return;
}

void sub_140ad4fe0(uint32_t a1)
{
    void *v1, *v4, *v8, *v9;
    uint64_t v2, v3, v7, v10;
    uint8_t v5, v6;

    sub_140004b40(&g_1476b8e50);
    v1 = *(ptr_u *)&g_14908eff0;
    v2 = a1;
    v3 = v2 * 48;
    v4 = v1 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (__builtin_expect(!!(v5 != 1), 0)) {
        if (v5 == 0) {
            sub_144d9dab0(&g_1476b8e50); return;
        }
        v6 = v5;
    } else {
        sub_140004b40(&g_1476b8e70);
        v7 = (v2 << 4) + (v2 << 5);
        sub_140ad5100(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + v7));
        sub_140ad5100(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + v7 + 2));
        sub_140ad50d0(*(uint32_u *)(v4 + 16), *(uint16_u *)(v4 + 20) + (uint32_t)*(uint16_u *)(v4 + 22));
        sub_144d9dab0(&g_1476b8e70);
        v1 = *(ptr_u *)&g_14908eff0;
        v6 = *(uint8_t *)(v1 + v7 + 24);
    }
    v8 = v1 + v3;
    *(uint8_t *)(v8 + 24) = v6 - 1;
    if (v6 != 1) {
        sub_144d9dab0(&g_1476b8e50); return;
    }
    *(uint32_u *)(v8 + 36) = 0;
    v9 = v8 + 40;
    v10 = *(uint64_u *)v9;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)v9 = 0;
    *(uint32_u *)(v8 + 32) = 0;
    sub_144d9dab0(&g_1476b8e50); return;
}

void sub_140ad50d0(uint64_t a1, uint64_t a2)
{
    void *v1, *v2;

    if ((uint32_t)a2 != 0) {
        v1 = *(ptr_u *)&g_14908f008;
        for (;;) {
            v2 = v1 + ((uint64_t)((uint32_t)a1 >> 5) << 2);
            *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a1 & 0x1f);
            if ((uint32_t)a2 != 1) {
                a1 = (uint32_t)a1 + 1;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
