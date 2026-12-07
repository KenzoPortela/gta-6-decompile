#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t sub_145d29710(struct class_1463c9130 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_145d29710_32 *v3;
    void *v6;
    struct s_145d29710_33 *v7;
    uint8_t v8;
    uint64_t v9, v10;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = (struct s_145d29710_33 *)sub_144fbbe70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (__builtin_expect(!!(v7 == NULL), 1)) {
                    v2 = 0;
                } else if (*(uint8_t *)(v7->f0x50_64 + 13) != 1) {
                    v2 = 0;
                } else {
                    v8 = a1->f0x500_32;
                    if ((v8 & 1) != 0) {
                        v9 = sub_1418308a0(a2);
                        if ((((v8 & 4) == 0) | (uint8_t)v9) != 0) {
                            v2 = 0;
                        } else {
                            v10 = a1->f0x4f8_64;
                            if ((v10 & 0x280000000) != 0) {
                                v2 = (v9 & 0xffffffffffffff00) | 1;
                            } else {
                                v2 = ((uint32_t)v10 >> 26) & 1;
                            }
                        }
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return v2;
}
