#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142890130.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142890130(struct s_142890130_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15, *v16;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b13;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 7);
                    v14 = 0;
                    do {
                        v15 = v10 + v14;
                        *(uint32_u *)(v15 + 140) = 0;
                        v16 = v15 + 144;
                        v17 = *(uint64_u *)v16;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)(v15 + 136) = 0;
                        *(uint64_u *)v16 = 0;
                        v14 = v14 + 160;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b13:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
