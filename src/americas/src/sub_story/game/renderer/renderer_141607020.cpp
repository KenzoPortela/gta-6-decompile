#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141607020.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463e2ca0::vf4()
{
    struct s_141607020_33 *v1;
    uint32_t v2, v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_141607020_34 *v9;
    uint32_t v10;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140019da0(*(uint32_u *)(this->f0x10_64 + 16), &local_1c);
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v1 == NULL) {
        return 1;
    }
    v2 = local_1c;
    if (v2 == 0) {
        return 1;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return 1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_141607020_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return 1;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return 1;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_141607020_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 1;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        sub_141607130(((struct s_1401ff740_32 *)(v9)), this);
        sub_140198500(*(uint64_u *)(v9->f0x10_64 + 24), &local_18);
        this->f0x28_64 = local_18;
    }
    return 1;
}

void sub_141607130(struct s_141607130_0 *a1, struct class_1463e2ca0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != a1->f0x28_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x30_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x30_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v3;
        a1->f0x28_32 = v4;
        v2 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}
