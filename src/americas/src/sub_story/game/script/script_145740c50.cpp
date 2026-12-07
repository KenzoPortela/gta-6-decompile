#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145740c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void sub_145740c50(struct class_1465be730 *a1)
{
    struct s_145740c50_32 *v1, *v6;
    uint32_t v2, v3, v9, v11, v12, v17, v18;
    struct s_1450bc1b0_0 *v4;
    void *v5, *v19;
    struct s_145740c50_33 *v7;
    struct s_145740c50_34 *v8;
    struct s_145740c50_35 *v10;
    struct s_145740c50_36 *v13;
    struct s_145740c50_37 *v14;
    struct s_145740c50_38 *v15;
    struct s_145740c50_39 *v16;

    v1 = (struct s_145740c50_32 *)sub_14520d610();
    v2 = *(uint32_u *)(a1->f0x48_64 + 16);
    if (v2 != 0) {
        v3 = v2 - 1;
        if (v3 >= 8) {
            return;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
            sub_1450bc1b0(v4, 0);
            v5 = (void *)a1->f0x58_64;
            v6 = (struct s_145740c50_32 *)VCALL(v5, 4)(v5);
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x30_8 != 3) {
                if (((v1 == NULL) | (sub_144f96b80() == 0)) != 0) {
                    return;
                }
                v6 = v1;
            }
            v7 = (struct s_145740c50_33 *)sub_144f3e9a0(v6->f0x9c_32, 0, 0xffffffff);
            if (v7 == NULL) {
                return;
            }
            v8 = (struct s_145740c50_34 *)sub_140a09d30(((void *)(v7->f0x138_64)), v7->f0x140_16, 0);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0x15c_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_145740c50_35 *)(*(ptr_u *)&g_14abbe2e8));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v1 = (struct s_145740c50_32 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                        sub_1450bc1b0(v4, v1); return;
                    }
                }
            }
            v1 = NULL;
            sub_1450bc1b0(v4, v1); return;
        case 1:
            if (v1 == NULL) {
                return;
            }
            v13 = (struct s_145740c50_36 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1->f0x9c_32, 112);
            if (v13 == NULL) {
                return;
            }
            v14 = (struct s_145740c50_37 *)v13->f0x10b0_64;
            if (v14 == NULL) {
                return;
            }
            v1 = (struct s_145740c50_32 *)v14->f0x4e0_64;
            v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
            sub_1450bc1b0(v4, v1); return;
        case 2:
            if (v1 == NULL) {
                return;
            }
            v15 = (struct s_145740c50_38 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1->f0x9c_32, 112);
            if (v15 == NULL) {
                return;
            }
            v16 = (struct s_145740c50_39 *)v15->f0x10c8_64;
            if (v16 == NULL) {
                return;
            }
            v17 = v16->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v17, v16->f0x1010_8) == 0) {
                v1 = NULL;
                v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
                sub_1450bc1b0(v4, v1); return;
            }
            v1 = (struct s_145740c50_32 *)sub_144de7c70(v17);
            v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
            sub_1450bc1b0(v4, v1); return;
        case 3:
            if (v1 == NULL) {
                return;
            }
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144fce550() + 248)));
            if (v1 == NULL) {
                return;
            }
            v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
            sub_1450bc1b0(v4, v1); return;
        case 4:
            v18 = *(uint32_u *)(sub_1453159d0() + 64);
            v1 = (struct s_145740c50_32 *)sub_145ec0e50(v18);
            if (v1 != NULL) {
                v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
                sub_1450bc1b0(v4, v1); return;
            }
            return;
        case 5: case 6: case 7:
            break;
        default:
            __unreachable();
        }
    }
    v19 = (void *)a1->f0x58_64;
    if (v19 == NULL) {
        v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
        sub_1450bc1b0(v4, v1); return;
    }
    v1 = (struct s_145740c50_32 *)VCALL(v19, 4)(v19);
    v4 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96));
    sub_1450bc1b0(v4, v1); return;
}

void class_1465be730::vf9()
{
    sub_1457410a0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465be730::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_145740f20(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145740ed0(struct s_145740ed0_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL && v2 != v1) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

void sub_145740f20(struct class_1465be730 *a1)
{
    void *v1, *v2, *v3, *v5;
    struct class_146646e80 *v4;
    struct s_145740f20_32 *v6, *v8;
    uint32_t v7;

    if (a1->f0x1f0_8 == 1) {
        v1 = (void *)a1->f0x78_64;
        if (v1 != NULL) {
            VCALL(v1, 57)(v1, 0);
        }
    }
    a1->f0x1f0_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96)), 0);
    v2 = ((char *)((void *)a1)) + 112;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
    sub_145740c50(a1);
    if (a1->f0x68_64 == 0) {
        return;
    }
    a1->f0x30_32 = 0;
    a1->f0xd8_32 = 0x79d42cd3;
    v3 = ((char *)((void *)a1)) + 176;
    v4 = (struct class_146646e80 *)a1->f0x48_64;
    a1->f0x110_32 = v4->f0x14_32;
    a1->f0x114_32 = v4->f0x18_32;
    a1->f0x128_32 = 0x340b6a8b;
    a1->f0x154_32 = f32_to_i64_trunc(1000.0f * v4->f0x14_f32);
    a1->f0x158_32 = f32_to_i64_trunc(1000.0f * v4->f0x18_f32);
    a1->f0xc8_32 = 0x3f800000;
    v5 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((char *)((void *)a1)) + 208);
    v6 = (struct s_145740f20_32 *)a1->f0x58_64;
    v7 = *(uint32_u *)(a1->f0x48_64 + 56);
    a1->f0x88_32 = v7;
    a1->f0xb8_32 = v7;
    a1->f0x1b8_32 = v7;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 46, ((char *)((void *)a1)) + 128, ((uint64_t)(v5)));
    v8 = (struct s_145740f20_32 *)a1->f0x58_64;
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 44, v3, ((uint64_t)(v5)));
    sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x68_64))); return;
}

void sub_1457410a0(struct class_1465be730 *a1)
{
    struct s_1457410a0_32 *v1, *v2, *v4;
    void *v3, *v5;

    if (a1->f0x58_64 == 0) {
        return;
    }
    a1->f0x30_32 = 1;
    ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(((char *)((void *)a1)) + 208));
    ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(((char *)((void *)a1)) + 288));
    v1 = (struct s_1457410a0_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 46, ((char *)((void *)a1)) + 128);
    v2 = (struct s_1457410a0_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 44, ((char *)((void *)a1)) + 176);
    v3 = ((char *)((void *)a1)) + 432;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 3, v3) != 0) {
        v4 = (struct s_1457410a0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 3, v3);
    }
    if (a1->f0x1f0_8 == 1) {
        v5 = (void *)a1->f0x78_64;
        if (v5 != NULL) {
            VCALL(v5, 57)(v5, 0);
        }
    }
    a1->f0x1f0_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 96)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 112)), 0); return;
}
