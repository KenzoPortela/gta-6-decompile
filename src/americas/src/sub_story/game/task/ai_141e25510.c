#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e25510.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

uint64_t sub_141e25510(struct s_141e25510_0 *a1)
{
    void *v1, *v2, *v10, *v12, *v14, *v16, *v18;
    uint64_t v3, v6, v7;
    struct s_141e25510_32 *v4;
    uint16_t v5, v9, v11, v13, v15, v17;
    struct s_14542dfb0_0 *v8;

    v1 = (void *)a1 + 4216;
    v2 = (void *)a1 + 16;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1090_64 != 0) {
        v4 = (struct s_141e25510_32 *)sub_1453b9a20(v1);
        if (v4 != NULL) {
            v5 = a1->f0x1088_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, v4->f0x1798_64, *(uint32_u *)(a1->f0x1080_64 + (v6 << 2)), a1->f0x1090_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x1088_16 = 0;
    a1->f0x1098_64 = v3;
    a1->f0x1090_64 = (uint64_t)v2;
    if (a1->f0x108a_16 <= 4) {
        v7 = a1->f0x1080_64;
        v8 = (struct s_14542dfb0_0 *)sub_144d9c140(4, 20);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x108a_16 = 5;
        a1->f0x1080_64 = (uint64_t)v8;
        if (a1->f0x1090_64 == 0) {
            return (uint64_t)v8;
        }
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 != NULL) {
        v9 = a1->f0x1088_16;
        v10 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = 260;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 260, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 != NULL) {
        v11 = a1->f0x1088_16;
        v12 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = 259;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 259, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 != NULL) {
        v13 = a1->f0x1088_16;
        v14 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = 47;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 47, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 != NULL) {
        v15 = a1->f0x1088_16;
        v16 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = 160;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 160, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v17 = a1->f0x1088_16;
    v18 = (void *)a1->f0x1080_64;
    a1->f0x1088_16 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)v17 << 2)) = 32;
    return sub_1453b9a10(v8, 32, a1->f0x1090_64);
}
