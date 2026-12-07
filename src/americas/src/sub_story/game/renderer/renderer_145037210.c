#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"

void sub_145037210(void *a1, void *a2, int32_t a3)
{
    uint64_t rbx;
    struct s_145037210_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    uint16_t v4;
    uint32_t v6;

    if (a3 < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1499ab0a8;
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(a2 + (v3 << 1));
        v5 = (void *)v1->f0x0_64;
        if ((~*(uint32_u *)(v2 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 == NULL);
        }
        if ((uint8_t)rbx != 0) {
            v6 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)((*(uint64_u *)(v5 + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
        *(uint32_u *)(a1 + (v3 << 2)) = v6;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}
