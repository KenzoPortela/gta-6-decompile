#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a86970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86a60.h"

void sub_141a86970(void *a1, void *a2, void *a3, struct s_141a86970_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct class_14621c380 *v5;
    struct s_141a86970_32 *v6;
    uint32_t v7, v8;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    local_80 = (uint64_t)a1;
    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct class_14621c380 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = (struct s_141a86970_32 *)local_80;
        v5 = NULL;
    } else {
        local_68 = *(uint128_t *)v1;
        local_78 = *(uint128_t *)v2;
        v7 = *(uint32_u *)v3;
        v8 = *(uint32_u *)v4;
        *(uint128_t *)local_58 = *(uint128_u *)a4;
        *(uint64_u *)&local_58[16] = a4->f0x10_64;
        ((struct class_14621c380 *)(v5))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), ((struct s_140001830_35 *)(local_58)), v8, v7, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
        v6 = (struct s_141a86970_32 *)local_80;
    }
    sub_140871790(v6->f0x9c_32, v5); return;
}
