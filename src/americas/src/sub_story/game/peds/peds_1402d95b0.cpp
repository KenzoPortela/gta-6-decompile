#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/task/ai_141626860.h"
#include "americas/src/sub_story/game/renderer/renderer_141901100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d3c30::vf3(struct s_1402d95b0_1 *a2, struct s_1402d96d0_2 *a3)
{
    struct s_1402d95b0_33 *v1;
    void *v2, *v8;
    struct s_1402d95b0_34 *v3, *v5;
    uint64_t v4, v9, v10;
    uint32_t v6;
    uint16_t v7;
    struct s_1402d95b0_36 *v11;
    uint8_t local_51[1];
    uint8_t local_50[32];

    sub_1402d96d0(((struct class_14647d050 *)(this)), a2, a3);
    v1 = (struct s_1402d95b0_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a2->f0x40_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_141626860;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v3 = (struct s_1402d95b0_34 *)VCALL(v2, 22)(v2, local_50, sub_140004380, sub_140004380);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = VCALL(v3, 1)(v3, 0xc7d3cbaa);
    v5 = (uint8_t)v4 != 0 ? v3 : NULL;
    if (v5 == NULL) {
        return v4;
    }
    v1 = (struct s_1402d95b0_33 *)v1->f0x20_64;
    v6 = *(uint32_u *)(((char *)((void *)v1)) + 12);
    if (v6 == 0) {
        return (uint64_t)v1;
    }
    v7 = v5->f0x10_16;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = (void *)v5->f0x8_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    do {
        v11 = ((struct s_1402d95b0_36 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (v11 == NULL || v11->f0x8_32 != v6) goto continue_b9;
        v1 = (struct s_1402d95b0_33 *)VCALL(v11, 1)(v11, 0x9ed29e1c);
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b9;
        v1 = (struct s_1402d95b0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
        if (v1 != NULL) {
            v1 = (struct s_1402d95b0_33 *)sub_141901100(*(uint32_u *)(((char *)((void *)v1)) + 156), v11->f0x18_32);
        }
    continue_b9:
        v10 = v10 + 8;
    } while (v9 != v10);
    return (uint64_t)v1;
}
