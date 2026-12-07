#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/peds/peds_14130d150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14130d090(struct s_14130d090_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    bool v2;
    struct class_1463a7e50 *v3;

    v1 = a1->f0x78_16;
    v2 = v1 != 0;
    if (__builtin_expect(!!((v2 & (v1 <= (uint32_t)a2)) == 0), 0)) {
        return ((void *)(VCALL(a1, 2)(a1, a2, v2)));
    }
    v3 = (struct class_1463a7e50 *)sub_144f97130(40);
    if (v3 != NULL) {
        ((struct class_1463a0140 *)((struct class_1463a0140 *)v3))->ctor(a1, 0);
        v3->vt = ((struct class_1463a7e50_vtbl *)((void *)&g_1463a7e50));
    }
    return (void *)v3;
}
