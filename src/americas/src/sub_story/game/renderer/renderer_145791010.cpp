#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141324d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b600.h"
#include "americas/src/sub_story/game/renderer/renderer_14332a490.h"

struct class_1463ebb80 *class_1463ebb80::ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    ((struct class_1463ebb10 *)((struct class_1463ebb10 *)this))->ctor(a2, a3, &local_18);
    this->vt = ((struct class_1463ebb80_vtbl *)((void *)&g_1463ebb80));
    return this;
}
