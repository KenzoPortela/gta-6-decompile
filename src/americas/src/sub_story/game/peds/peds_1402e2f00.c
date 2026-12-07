#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

int32_t sub_1402e2f00(struct s_1402e2f00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = a3;
    sub_140347fd0(&local_20, (void *)a1 + 48);
    v2 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, v1);
    if (v2 == NULL) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   == 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)));
    } else {
        v3 = 0;
    }
    sub_1402c59f0(local_20);
    return v3;
}
