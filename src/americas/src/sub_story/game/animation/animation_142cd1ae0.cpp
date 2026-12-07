#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/animation/animation_142cd1a70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1463608f0::vf19(struct s_141bc2c90_1 *a2)
{
    uint32_t v1, v4, v5, v11;
    struct s_142cd1ae0_33 *v2;
    struct s_142cd1ae0_32 *v3;
    struct s_142cd1ae0_34 *v6;
    bool v7;
    struct s_142cd1ae0_35 *v8;
    struct s_1419fbcb0_0 *v9;
    uint128_t v10;
    uint8_t v12;
    uint64_t v13, v15;
    void *v14;
    uint8_t local_88[21];
    uint8_t local_70[32];
    uint128_t local_48;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cd1ae0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cd1ae0_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v7 = v6 == NULL;
    if (v7) {
        if (this->f0xc_8 == 0 && this->f0xd_8 != 1) {
            return (uint64_t)v6;
        }
        if (this->f0xe_8 != 0) {
            return (uint64_t)v6;
        }
    }
    v8 = (struct s_142cd1ae0_35 *)sub_144ef6110(v2->f0x9c_32);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = (struct s_1419fbcb0_0 *)sub_14154dce0(v8->f0x128_32);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    if (this->f0xd_8 == 1) {
        sub_142cc3ee0(a2->f0x80_64);
        return sub_1424d1470(v9, v2, (uint32_t)(int8_t)v8->f0x114_8);
    }
    v8 = (struct s_142cd1ae0_35 *)sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if (v7) {
        v8 = (struct s_142cd1ae0_35 *)sub_144f013e0(v2->f0x9c_32);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
        v10 = *(uint128_t *)(((char *)((void *)v8)) + 1360);
        v11 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) == 0) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        }
        local_48 = v10;
        sub_145338810(((struct s_1401013c0_1 *)(local_88)), &local_48);
    } else if (this->f0xe_8 != 1) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_88)), v6, 0);
    } else {
        if (v6->f0x30_8 != 3) {
            return (uint64_t)v8;
        }
        v8 = (struct s_142cd1ae0_35 *)sub_144ef6110(v6->f0x9c_32);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
        v13 = ((uint64_t)(sub_144f81f90(v8->f0x128_32)));
        if (v13 == 0) {
            return v13;
        }
        v8 = (struct s_142cd1ae0_35 *)sub_144f81f90(v8->f0x128_32);
        if ((void *)v8 != v9) {
            return (uint64_t)v8;
        }
        sub_142cc3ee0(a2->f0x80_64);
        v8 = (struct s_142cd1ae0_35 *)sub_140a66d80(v9, v6);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
        v14 = ((char *)((void *)v8)) + 0x62a0;
        v15 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v14)))));
        if ((uint8_t)v15 == 0) {
            return v15;
        }
        *(uint64_u *)&local_88[13] = *(uint64_u *)(((char *)((void *)v8)) + 0x62ad);
        *(uint128_t *)local_88 = *(uint128_t *)v14;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 0x62b8)));
        *(uint64_u *)&local_70[24] = *(uint64_u *)(((char *)((void *)v8)) + 0x62d0);
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = (struct s_142cd1ae0_35 *)sub_1419fbab0(v9, ((struct s_1401013c0_1 *)(local_88)), v2, 0, 0);
    return (uint64_t)v8;
}
