#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420dda10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

uint64_t class_14661fdb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dda10_32 *v1, *v3, *v9;
    uint64_t v2, v7, v12, v13;
    int32_t v4;
    struct s_1420dda10_33 *v5;
    struct s_1420dda10_34 *v6;
    struct s_1420dda10_35 *v8, *v10;
    uint32_t v11, v15, v16;
    struct s_1420dda10_36 *v14;
    void *v17;

    v1 = (struct s_1420dda10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x25_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420dda10_32 *)sub_1450e1520(v1->f0x9c_32);
    if (v3 == NULL) {
        v1 = v3;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x25_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = this->f0x14_32;
    if (v4 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v4 & 0x3f)) & 1) == 0) {
        v5 = (struct s_1420dda10_33 *)&g_14ab6c948;
    } else {
        v5 = ((struct s_1420dda10_33 *)(((char *)((void *)v3)) + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v4 << 2)) * 40 + 136));
    }
    v6 = (struct s_1420dda10_34 *)v5->f0x8_64;
    v7 = sub_145315c50(((struct s_141147100_35 *)(v6)));
    v8 = (struct s_1420dda10_35 *)v5->f0x0_64;
    if ((uint8_t)v7 == 0 || (void *)v8 == v6) {
        v9 = (struct s_1420dda10_32 *)sub_145315c50(((struct s_141147100_35 *)(v8)));
        if ((((void *)v8 != v6) & (uint8_t)(uint64_t)v9) == 1) {
            v10 = v8 != NULL ? v8 : (struct s_1420dda10_35 *)&g_14abb6900;
            v11 = *(uint32_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(((char *)((void *)v3)) + 88)), v10->f0x0_64, v10->f0x8_64, 0))) + 16);
            v12 = sub_141092ef0(v1, v11);
            v2 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)(uint64_t)v9 == 0) {
            v1 = v9;
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x25_8;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        if (v8 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v13 = v8->f0x18_32;
    } else {
        v2 = (v7 & 0xffffffffffffff00) | 1;
        if (v6 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v13 = v6->f0x18_32;
    }
    if (v13 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v15 = (uint32_t)v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != ((uint32_t)v13 & 0xfffe0000)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(((char *)(v17)) + v15 * v14->f0x8_32 + 52) & 1) == 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
