#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140302e10.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_142cbd940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1456ed190.h"

uint64_t sub_1416f7e30(struct s_1416f7e30_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_1416f7e30_33 *v2;
    struct s_1416f7e30_32 *v3;
    bool v6, v8;
    uint8_t v7, v10;
    uint64_t v9, v12, v16, v18;
    struct s_1416f7e30_34 *v11;
    void *v13, *v15;
    int32_t v14;
    struct s_1416f7e30_35 *v17;
    uint64_t local_168;
    uint8_t local_160[32];
    uint8_t local_140[273];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1416f7e30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2 == NULL;
    if (v6) {
        v7 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   == 0) {
        v7 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 0) {
        v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 21))(a2);
    } else {
        v7 = 0;
    }
    v8 = v2 == NULL;
    if (!v8) {
        v9 = sub_144e238f0(v2->f0x9c_32);
        v10 = (uint8_t)v9 ^ 1;
        if ((v7 | v10) != 1) {
            return (v9 & 0xffffffffffffff00) | v10;
        }
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(uint64_u *)&local_140[264] = 0;
    *(uint8_t *)&local_140[272] = 0;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_140afadc0(a1, local_140);
    if (!v6) {
        v11 = (struct s_1416f7e30_34 *)VCALL(a2, 12)(a2, local_140);
        if ((uint8_t)(uint64_t)v11 == 0) {
            a1->f0xff8_64 = (uint64_t)a2;
        } else {
            a1->f0x1000_64 = (uint64_t)a2;
        }
        if (v8) {
            return (uint64_t)v11;
        }
        v11 = (struct s_1416f7e30_34 *)VCALL(a2, 18)(a2, v2);
        return (uint64_t)v11;
    }
    a1->f0xff8_64 = 0;
    if (a1->f0x12c3_8 == 1) {
        sub_1456ed190(a1);
    }
    v12 = a1->f0x12d8_64;
    a1->f0x12d8_64 = v12 & 0xffffffffffffdfff;
    v11 = (struct s_1416f7e30_34 *)sub_144fdf400(v2->f0x9c_32);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    local_168 = (uint64_t)v11;
    if (((uint8_t)v12 & 0x20) != 0) {
        *(ptr_u *)local_160 = &local_168;
        *(ptr_u *)&local_160[8] = (void *)sub_142cbd940;
        *(ptr_u *)&local_160[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_160[24] = (void *)sub_140004380;
        v11 = (struct s_1416f7e30_34 *)sub_1402e5b80(4, local_160);
        return (uint64_t)v11;
    }
    v13 = (void *)v11 + 768;
    sub_140004b40(v13);
    sub_140004b40(v13);
    v14 = v11->f0x2fc_32;
    sub_144d9dab0(v13);
    if (v14 >= 1) {
        v15 = (void *)v11 + 440;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v15 + ((uint32_t)*(uint16_u *)((void *)v11 + (v16 << 1) + 732) << 4) + 8);
            if (v17 != NULL && v17->f0x10_32 == 10 && v17->f0xa8_64 != 0) {
                v17->f0x1c_32 = (v17->f0x1c_32 & 0xffffffe0) + 1;
            }
            v16 = v16 + 1;
        } while ((uint64_t)v14 != v16);
    }
    sub_144d9dab0(v13);
    v18 = sub_140302e10(*(uint64_u *)(a1->f0xfb8_64 + 56));
    if ((uint8_t)v18 != 0) {
        return v18;
    }
    v11->f0xdb4_8 = v11->f0xdb4_8 | 1;
    return v18;
}
