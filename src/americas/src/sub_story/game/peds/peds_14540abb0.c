#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540abb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1408ac4e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14540abb0(struct s_14540abb0_0 *a1, void *a2)
{
    struct s_14540abb0_32 *v1, *v8, *v9, *v10;
    uint32_t v2, v4, v6;
    uint64_t v3, v11, v13;
    uint16_t v5;
    void *v7;
    bool v12;

    v1 = (struct s_14540abb0_32 *)((uint64_t)a2 & 0xffffffffffffc000);
    v2 = (uint32_t)(uint64_t)a2 & 0x3fff;
    v3 = v1->f0x0_64;
    for (;;) {
        *(uint32_u *)a2 = v3;
        v4 = (uint32_t)(v3 >> 32) + 1;
        if ((uint16_t)v4 >= a1->f0xb0_16) {
            v5 = 0;
            v6 = 0;
        } else {
            if ((uint16_t)v4 != 16) {
                v5 = v4;
                v6 = v2;
                goto continue_b3;
            }
            v5 = 16;
            if (v1->f0x22_8 == 0) {
                v6 = v2;
            } else {
                v7 = (void *)a1 + 80;
                sub_140004b40(v7);
                if (v1->f0x22_8 == 1) {
                    v8 = (struct s_14540abb0_32 *)v1->f0x8_64;
                    v9 = (struct s_14540abb0_32 *)v1->f0x10_64;
                    v9->f0x8_64 = (uint64_t)v8;
                    v8->f0x10_64 = (uint64_t)v9;
                    v10 = (struct s_14540abb0_32 *)a1->f0x70_64;
                    a1->f0x70_64 = (uint64_t)v1;
                    v10->f0x10_64 = (uint64_t)v1;
                    v1->f0x10_64 = (uint64_t)a1 + 104;
                    v1->f0x8_64 = (uint64_t)v10;
                    v1->f0x22_8 = 0;
                }
                sub_144d9dab0(v7);
                v6 = v2;
            }
        }
    continue_b3:
        v11 = atomic_cas64((uint64_t)v1, v3, ((v3 & 0xffff000000000000) | (((uint64_t)v5 << 32) | v6)) + 0x1000000000000);
        v12 = v3 == v11;
        v13 = v12 ? v3 : v11;
        if (v3 != v13) {
            v3 = v13;
        } else {
            break;
        }
    }
    if (v5 == 0) {
        sub_1408ac4e0(a1, v1); return;
    }
    return;
}
