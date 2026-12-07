#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14073a270.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

uint64_t class_1461af840::vf30()
{
    void *v1;
    int32_t v2;
    uint32_t local_1c;
    uint8_t local_18[8];

    v1 = (void *)sub_140650730(this->f0x100_64, this->f0x108_32);
    if (v1 != NULL) {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        if ((uint8_t)sub_14073a2e0(this, v1, &local_1c) != 0) {
            v2 = local_1c;
            this->f0x118_32 = ~(v2 >> 31) & v2;
        }
        v1 = (void *)sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return (uint64_t)v1;
}

int32_t sub_14073a2e0(struct class_1461af840 *a1, void *a2, void *a3)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v3, v6, v10, v11, v12, v14, v15, v16, v18;
    uint32_t v4, v8;
    struct s_14073a2e0_33 *v5;
    void *v7;
    struct class_14654fd20 *v9;
    uint8_t v13, v17;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[97];

    *(uint32_u *)a3 = 0;
    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a2));
    *(uint128_t *)local_a8 = 0;
    v2 = sub_14082fec0(95, 0);
    v3 = sub_14082fee0(v1, 0x8000005f, (uint32_t)v2, local_a8);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_1454bfed0(&local_bc, *(uint32_u *)(a1->f0x8_64 + 1196));
    v4 = local_bc;
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_14073a2e0_33 *)sub_144f61f30(v4);
    if (v5 == NULL) {
        return v3;
    }
    if (v5->f0x344_8 == 7) {
        return v3;
    }
    v6 = ((uint64_t)(((char *)(sub_144f61f30(local_bc))) + 836));
    if (*(uint8_t *)v6 == 4 || *(uint8_t *)v6 == 5 || *(uint8_t *)v6 == 6) {
        return v3;
    }
    v7 = (void *)sub_144f61f30(local_bc);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v7, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v8 = *(uint32_u *)&local_a8[4];
    v9 = ((struct class_14654fd20 *)(*(ptr_u *)&local_98[24]));
    local_b0 = (uint64_t)a2;
    if ((v8 >> 29) & 1) {
        v10 = *(uint64_u *)&g_14abce178;
        v11 = *(uint64_u *)&local_a8[8];
        *(ptr_u *)local_b8 = a2;
        v12 = v10 + 0x1fffff;
        v13 = (v12 >= (uint64_t)a2) & (v10 <= (uint64_t)a2);
        if (v13 != 1) {
            v14 = (v12 & 0xffffffffffffff00) | v13;
        } else {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)local_b8 - v15;
            v17 = (uint64_t)local_b8 < v15;
            if (((v16 > 0xffffff) | v17) != 0) {
                v14 = (v12 & 0xffffffffffffff00) | v17;
            } else {
                v14 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v14 + (v16 >> 9)) = 1;
            }
        }
        v18 = ((fn_t)v11)(local_b8, v14);
    } else {
        if ((v8 >> 30) & 1) {
            local_b0 = (uint64_t)a2 + 8;
        }
        sub_140051860(v9, local_a8, 1, &local_b0, ((uint64_t)(local_b8)), 1);
        v18 = *(uint32_u *)local_b8;
    }
    *(uint32_u *)a3 = v18;
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    return v3;
}
