#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79280.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb63e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1458a5df0(struct s_1458a5df0_0 *a1, struct s_1458a5df0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 0;
    }
    a1->f0xc_32 = 0xffffeeee;
    v2 = (void *)a2 + 16;
    if (a2->f0xc25_8 == 0 && (a2->f0xc24_8 & 1) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, v2)   == 0) {
            return 0;
        }
        v1 = a2->f0x0_64;
    }
    v3 = (void *)a1->f0xc50_64;
    v4 = (void *)a1 + 48;
    a1->f0xc50_64 = v1;
    sub_141b79280(v4, v2);
    VCALL(a1, 7)(a1, v4);
    if (a1->f0xc45_8 == 1 && (a1->f0xc44_8 & 1) == 0) {
        a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    }
    sub_1458a5eb0(a1, a2, v3);
    return 1;
}

void sub_1458a5eb0(struct s_1458a5eb0_0 *a1, struct s_1458a5eb0_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)a1 + 48;
    sub_1458a5f20(v1);
    if (a1->f0xc48_64 != 0) {
        a1->f0xc48_64 = 0;
    } else if (a3 != NULL) {
        VCALL(a3, 0)(a3, 1);
    }
    if (a2->f0xc30_8 == 1) {
        a1->f0xc48_64 = a2->f0x8_64;
    }
    sub_141bb63e0(v1); return;
}

void sub_1458a5f20(void *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_14abb9b20);
    v1 = *(uint32_u *)&g_14abb9afc;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(g_14abb9b00 + (v2 << 3));
            VCALL(v3, 2)(v3, a1);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    sub_144d9dab0(&g_14abb9b20); return;
}
