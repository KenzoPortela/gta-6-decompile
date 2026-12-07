#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b5f70.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/physics/physics_1416ad850.h"
#include "americas/src/sub_story/game/physics/physics_1416ad8f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ad990.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_142992c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142992ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142992e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14630a8c0::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v31, v32, v33, v34, v35, v36;
    bool v12;
    uint16_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    this->vt = ((struct class_14630a8c0_vtbl *)((void *)&g_14630a8c0));
    v1 = this->f0x30_32;
    v2 = (void *)this->f0x38_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b35;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b35:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_1416ad850(((struct s_1401a1250_0 *)(this->f0x250_64)), this->f0x25a_16);
    v13 = this->f0x242_16;
    if (v13 != 0) {
        sub_141d29ab0(((void *)(this->f0x238_64)), v13);
    }
    v14 = this->f0x22a_16;
    if (v14 != 0) {
        sub_141d29ab0(((void *)(this->f0x220_64)), v14);
    }
    v15 = this->f0x212_16;
    if (v15 != 0) {
        sub_141d29ab0(((void *)(this->f0x208_64)), v15);
    }
    v16 = this->f0x1fa_16;
    if (v16 != 0) {
        sub_141d29ab0(((void *)(this->f0x1f0_64)), v16);
    }
    v17 = this->f0x1e2_16;
    if (v17 != 0) {
        sub_141d29ab0(((void *)(this->f0x1d8_64)), v17);
    }
    v18 = this->f0x1ca_16;
    if (v18 != 0) {
        sub_141d29ab0(((void *)(this->f0x1c0_64)), v18);
    }
    v19 = this->f0x1b2_16;
    if (v19 != 0) {
        sub_141d29ab0(((void *)(this->f0x1a8_64)), v19);
    }
    v20 = this->f0x19a_16;
    if (v20 != 0) {
        sub_141d29ab0(((void *)(this->f0x190_64)), v20);
    }
    sub_1416ad8f0(((struct s_1401a1250_0 *)(this->f0x178_64)), this->f0x182_16);
    v21 = this->f0x16a_16;
    if (v21 != 0) {
        sub_142992ce0(((struct s_141956d60_34 *)(this->f0x160_64)), v21);
    }
    v22 = this->f0x152_16;
    if (v22 != 0) {
        sub_141d29ab0(((void *)(this->f0x148_64)), v22);
    }
    v23 = this->f0x13a_16;
    if (v23 != 0) {
        sub_141d29ab0(((void *)(this->f0x130_64)), v23);
    }
    v24 = this->f0x122_16;
    if (v24 != 0) {
        sub_141d29ab0(((void *)(this->f0x118_64)), v24);
    }
    v25 = this->f0x10a_16;
    if (v25 != 0) {
        sub_141d29ab0(((void *)(this->f0x100_64)), v25);
    }
    v26 = this->f0xf2_16;
    if (v26 != 0) {
        sub_141d29ab0(((void *)(this->f0xe8_64)), v26);
    }
    v27 = this->f0xda_16;
    if (v27 != 0) {
        sub_140155dd0(((void *)(this->f0xd0_64)), v27);
    }
    v28 = this->f0xc2_16;
    if (v28 != 0) {
        sub_142992d90(((struct s_142992d90_0 *)(this->f0xb8_64)), v28);
    }
    v29 = this->f0xaa_16;
    if (v29 != 0) {
        sub_140155dd0(((void *)(this->f0xa0_64)), v29);
    }
    v30 = this->f0x92_16;
    if (v30 != 0) {
        sub_142992e70(((struct s_141956d60_34 *)(this->f0x88_64)), v30);
    }
    sub_1416adab0(((struct s_1416adab0_0 *)(((char *)((void *)this)) + 112)));
    v31 = this->f0x78_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v32 = this->f0x68_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_1416ad990(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    v33 = this->f0x58_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v34 = this->f0x48_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 48)));
    v35 = this->f0x38_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x38_64 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 32)));
    v36 = this->f0x28_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
