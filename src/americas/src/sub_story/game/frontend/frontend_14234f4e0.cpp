#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f4e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f410.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461bcb90__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234f5c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bcb90__vf4(uint64_t a1, void *a2)
{
    sub_14234f5c0(a2);
    return a2;
}

uint64_t class_1461bcb90::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_140591580(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = ((uint64_t)(sub_1407bcd50(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))))));
        v2 = (void *)a2->f0x8_64;
        v4 = this->f0x40_64;
        v5 = (uint128_t)as_u32(*(float_u *)v3 * -0.5f / as_f32((uint32_t)v4));
        *(uint64_u *)v2 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint128_t)v4);
    }
    return (uint64_t)v2;
}

void sub_14234f5c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468628d8;
    return;
}
