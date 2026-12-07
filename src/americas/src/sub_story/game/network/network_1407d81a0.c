#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d81a0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1407d81a0(struct s_1407d81a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v12;
    void *v4, *v7, *v11;
    int32_t v5;
    uint64_t v6, v8, v13, v14, v17;
    struct s_1407d81a0_32 *v9, *v10;
    struct s_1407d81a0_33 *v15;
    struct s_1407d81a0_34 *v16;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141da7b20(a1, 10, 1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 != v2 || a1->f0x20_8 == 0) {
        v4 = (void *)a1->f0x0_64;
    } else {
        v5 = (uint32_t)sub_1400f6200(v2);
        v6 = (uint64_t)(uint32_t)v5 << 3;
        v4 = (void *)sub_144f97130(v5 > -1 ? v6 : 0xffffffffffffffff);
        memset(v4, 0, v6);
        v7 = (void *)a1->f0x0_64;
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                while (v9 != NULL) {
                    v10 = (struct s_1407d81a0_32 *)v9->f0x10_64;
                    v11 = v4 + ((v9->f0x0_64 % (uint32_t)v5) << 3);
                    v9->f0x10_64 = *(uint64_u *)v11;
                    *(ptr_u *)v11 = v9;
                    v9 = v10;
                }
                v8 = v8 + 1;
            } while (v8 != v2);
        }
        a1->f0x8_32 = v5;
        if (v7 == NULL) {
            v12 = v5;
        } else {
            sub_144d9c130(v7);
            v12 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v4;
        v2 = v12;
    }
    v13 = *(uint64_u *)a2;
    v14 = v13 % v2;
    v15 = (struct s_1407d81a0_33 *)a1->f0x18_64;
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_1407d81a0_34 *)v15->f0x10_64;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = *(uint64_u *)(v4 + (v14 << 3));
        v15->f0x10_64 = v16->f0x0_64;
        v15->f0x8_32 = v15->f0x8_32 + 1;
        v16->f0x0_64 = v13;
        v16->f0x8_64 = *(uint64_u *)a3;
        v16->f0x10_64 = v17;
    }
    *(ptr_u *)(v4 + (v14 << 3)) = v16;
    return;
}
