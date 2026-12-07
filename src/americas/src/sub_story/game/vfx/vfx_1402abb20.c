#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

void sub_1402abb20(struct s_14517ba70_0 *a1, struct s_14517ba70_1 *a2, struct s_1402abb50_0 *a3, uint16_t a4)
{
    sub_1402abb50(a3, a4);
    sub_14517ba70(a1, a2); return;
}

void sub_1402abb50(struct s_1402abb50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_1402abbb0_0 *v3;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x30_64 + v1);
        if (v3 != NULL) {
            sub_1402abbb0(v3, a2);
            a2 = (uint32_t)a2;
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}

void sub_1402abbb0(struct s_1402abbb0_0 *a1, uint16_t a2)
{
    a1->f0x360_32 = 0;
    a1->f0x37a_16 = a1->f0x37a_16 + a2;
    return;
}
