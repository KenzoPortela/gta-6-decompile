#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cebb80.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141794fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"

void sub_141cebb80(struct s_141cebb80_0 *a1, struct s_141cebb80_1 *a2)
{
    struct s_141cebb80_32 *v1;
    struct s_141cebb80_33 *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_141cebb80_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141cebb80_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    sub_141795000(v2->f0x10_64, &local_1c);
    v3 = local_1c;
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x14_32 != v3 || a1->f0x18_32 != 0), 0)) {
        sub_141cebc00((void *)a1 + 16, a1->f0x10_32, v3, 0);
        a1->f0x1c_64 = 0;
    }
    sub_1416b5c40((void *)a1 + 16, a2);
    return;
}
