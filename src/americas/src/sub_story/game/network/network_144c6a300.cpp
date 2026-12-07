#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c6a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9640.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fec0.h"
#include "americas/src/sub_story/game/network/network_144c69fc0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467127f0::vf40(struct s_1400525e0_33 *a2, uint32_t a3)
{
    void *v1, *v10, *v12;
    struct s_144c6a300_32 *v2;
    struct s_144c6a300_33 *v3;
    struct s_144c6a300_34 *v4;
    uint32_t v5, v8, v9, v13, v17, v18, v19;
    uint64_t v6, v11, v14, v15;
    struct s_144c6a300_35 *v7;
    struct class_146597d80 *v16;
    uint64_t local_80;
    uint8_t local_78[48];

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 11) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_78);
    v2 = ((struct s_144c6a300_32 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c6a300_33 *)v2->f0x8_64;
    if (v3->f0x38_32 != 0) {
        return;
    }
    if (v3->f0x40_32 == 0 || v3->f0x44_32 == 0) {
        v2->f0x129_8 = 1;
    } else {
        v2->f0x129_8 = 0;
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_80);
        v4 = (struct s_144c6a300_34 *)local_80;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4)   != 0) {
                v5 = v4->f0x110_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = (uint32_t)v6 * v7->f0x8_32;
                                    *(uint64_u *)local_78 = 0;
                                    *(uint64_u *)&local_78[16] = 0;
                                    v12 = ((char *)(v10)) + v11;
                                    *(uint32_u *)&local_78[28] = 28;
                                    *(uint64_u *)&local_78[40] = 0xffff000000000000;
                                    v13 = *(uint32_u *)(v2->f0x8_64 + 64);
                                    *(uint32_u *)&local_78[8] = v13;
                                    *(uint32_u *)&local_78[24] = 28;
                                    *(uint64_u *)&local_78[32] = 0x20000000200;
                                    v14 = sub_140341f90(a2->f0x78_32, 0);
                                    sub_14260e570(((struct s_1400016d0_33 *)(v12)), ((struct s_14260e570_1 *)(local_78)), 1, (uint16_t)v14, 0, 0);
                                    v2->f0x10c_64 = 0x20000000200;
                                    v2->f0x120_32 = (uint32_t)sub_1415b9640(((struct s_1415b9610_0 *)(v12)), v13);
                                }
                            }
                        }
                    }
                }
            }
        }
        v15 = this->f0xb8_64;
        v16 = (struct class_146597d80 *)this->f0xc0_64;
        if (v16 == NULL) {
            v2->f0x118_64 = v15;
        } else {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
            v2->f0x118_64 = v15;
            v18 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v18 == 1) {
                v16->vt->vf1(v16);
                v19 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                if (v19 == 1) {
                    v16->vt->vf2(v16);
                }
            }
        }
        v2->f0x128_8 = 1;
    }
    return;
}
