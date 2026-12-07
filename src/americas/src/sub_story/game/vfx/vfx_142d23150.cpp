#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d23150.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"
#include "americas/src/sub_story/game/vfx/vfx_142d231e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int32_t class_14636e860::vf8(struct s_1401013c0_1 *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_142d23640(((void *)(this->f0x8_64)))));
    this->vt->vf5(this, &local_48);
    local_38 = v_fadd32x4(local_48, *(uint128_u *)(v1 + 48));
    return sub_145338810(a2, &local_38);
}
