#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/control/control_14060e870.h"

void sub_145338ab0(struct s_145338ac0_0 *a1, uint16_t a2)
{
    sub_145338ac0(a1, a2); return;
}

void sub_145338ac0(struct s_145338ac0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    struct s_14060e870_0 *v4;

    if (__builtin_expect(!!((uint16_t)a1->f0x14_32 == 0), 1)) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x30_64 + v1;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14060e870(v4, *(uint64_u *)(*(uint64_u *)(v3 - 8) + 8), (uint16_t)a2);
            a2 = (uint32_t)a2;
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}
