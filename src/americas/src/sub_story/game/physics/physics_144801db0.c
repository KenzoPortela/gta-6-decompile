#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144801db0.h"
#include "americas/src/sub_story/game/system/system_141b7c0c0.h"

void sub_144801db0(void *a1, void *a2, void *a3, struct s_144801db0_3 *a4)
{
    uint16_t v1, v2, v9, v10, v16;
    uint32_t v3;
    void *v4, *v5, *v7, *v11, *v12, *v14, *v18;
    float v6, v8, v13, v15, v17, v19;

    v1 = *(uint16_u *)a2;
    v2 = *(uint16_u *)a1;
    v3 = *(uint32_u *)a4->f0x8_64;
    v4 = *(ptr_u *)(a4->f0x0_64 + 1056);
    v5 = v4 + (uint64_t)(uint32_t)(v3 + (uint64_t)v1) * 144;
    if ((((uint32_t)*(uint16_u *)(v5 + 12) | 4) & 0x15) != 5) {
        v6 = 3.4028235e38f;
    } else {
        v6 = *(float_u *)(v5 + 28);
    }
    v7 = v4 + (uint64_t)(v2 + v3) * 144;
    if ((((uint32_t)*(uint16_u *)(v7 + 12) | 4) & 0x15) != 5) {
        v8 = 3.4028235e38f;
    } else {
        v8 = *(float_u *)(v7 + 28);
    }
    if (!(v6 > v8)) {
        v9 = v1;
    } else {
        *(uint16_u *)a2 = v2;
        *(uint16_u *)a1 = v1;
        v9 = *(uint16_u *)a2;
    }
    v10 = *(uint16_u *)a3;
    v11 = v4 + (uint64_t)(uint32_t)(v3 + (uint64_t)v10) * 144;
    v12 = v11 + 12;
    if ((((uint32_t)*(uint16_u *)v12 | 4) & 0x15) != 5) {
        v13 = 3.4028235e38f;
    } else {
        v13 = *(float_u *)(v11 + 28);
    }
    v14 = v4 + (uint64_t)(v9 + v3) * 144;
    if ((((uint32_t)*(uint16_u *)(v14 + 12) | 4) & 0x15) != 5) {
        v15 = 3.4028235e38f;
    } else {
        v15 = *(float_u *)(v14 + 28);
    }
    if (!(v13 > v15)) {
        return;
    }
    *(uint16_u *)a3 = v9;
    *(uint16_u *)a2 = v10;
    v16 = *(uint16_u *)a1;
    if ((((uint32_t)*(uint16_u *)v12 | 4) & 0x15) != 5) {
        v17 = 3.4028235e38f;
    } else {
        v17 = *(float_u *)(v11 + 28);
    }
    v18 = v4 + (uint64_t)(v3 + v16) * 144;
    if ((((uint32_t)*(uint16_u *)(v18 + 12) | 4) & 0x15) != 5) {
        v19 = 3.4028235e38f;
    } else {
        v19 = *(float_u *)(v18 + 28);
    }
    if (v17 > v19) {
        *(uint16_u *)a2 = v16;
        *(uint16_u *)a1 = v10;
    }
    return;
}
