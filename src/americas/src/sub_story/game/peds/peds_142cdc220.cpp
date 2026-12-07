#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142ccba00.h"
#include "americas/src/sub_story/game/peds/peds_142cdc1a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14665f830 *class_14635d3b0::vf20(struct s_142cdc220_1 *a2)
{
    struct class_14635d3b0 *self = this;
    struct s_142cdc220_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v11, v21, v28, v31, v32, v34, v35;
    struct s_142cdc220_34 *v4;
    struct s_142cdc220_33 *v5;
    struct s_142cdc220_35 *v8;
    struct s_142cdc220_37 *v10;
    void *v12, *v23, *v26, *v27;
    struct s_142cdc220_38 *v13;
    struct s_142cdc220_39 *v14;
    struct s_142cdc220_40 *v15;
    uint64_t v16, v17, v18, v19, v22, v25, v33, v36;
    bool v20;
    struct class_14665f830 *v24;
    uint8_t v29;
    int32_t v30;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[21];
    uint8_t local_70[32];

    v1 = (struct s_142cdc220_32 *)a2->f0x108_64;
    sub_145072400(((struct s_1400ff690_0 *)(local_88)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 64)));
    v2 = self->f0x20_32;
    local_90 = 0;
    local_94 = v2;
    v3 = v1->f0x0_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_142cdc220_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = (struct s_142cdc220_35 *)sub_14060bdf0(((struct s_1402112f0_0 *)(sub_144f013e0(v4->f0x9c_32))), 0);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        sub_14118b140(v9, &local_94, &local_90, 0);
        v10 = (struct s_142cdc220_37 *)sub_1452e3580(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v9) + 1616))));
        if (v10 == NULL) {
            v11 = v9;
        } else {
            v12 = ((char *)((void *)v10)) + 768;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0) {
                v11 = v9;
            } else if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v12)), ((struct s_1401013c0_1 *)(local_88)), 1.1920929e-7f) != 0) {
                v11 = v9;
            } else {
                *(uint64_u *)&local_88[13] = v10->f0x30d_64;
                *(uint128_t *)local_88 = *(uint128_t *)v12;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 792)));
                *(uint64_u *)&local_70[24] = v10->f0x330_64;
                v11 = v8->f0x9c_32;
            }
        }
        v13 = (struct s_142cdc220_38 *)sub_144fa1860(v11);
        if (v13 != NULL) {
            v14 = (struct s_142cdc220_39 *)sub_144fa1860(v4->f0x9c_32);
            if (v14 != NULL) {
                v14->f0x1580_32 = (v14->f0x1580_32 & 0xffffff7f) | (v13->f0x1580_32 & 0x80);
            }
        }
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((struct class_14665f830 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_14665f830 *)(v24))->ctor(((struct s_1401013c0_1 *)(local_88)), -1.0f);
            sub_141189f40(v24, local_94);
            if (self->f0x24_32 != 0) {
                *(uint128_u *)(((char *)((void *)v24)) + 976) = *(uint128_u *)&self->f0x24_32;
                *(uint64_u *)(((char *)((void *)v24)) + 992) = self->f0x34_64;
                *(uint32_u *)(((char *)((void *)v24)) + 1000) = self->f0x3c_32;
                *(uint128_u *)(((char *)((void *)v24)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 64);
                *(uint64_u *)(((char *)((void *)v24)) + 1020) = self->f0x50_64;
            }
            sub_1416fcb80(v24, 3);
            v25 = local_90;
            if (v25 == 0) {
                v25 = *(uint64_u *)(((char *)((void *)v24)) + 848);
            }
            v26 = ((char *)((void *)v24)) + 848;
            *(uint64_u *)v26 = v25 | 0x200401080000;
            v27 = ((char *)((void *)v24)) + 832;
            v28 = *(uint32_u *)v27;
            v29 = self->f0x60_8;
            if ((uint8_t)!((v28 >> 14) & 1) != v29) {
                *(uint32_u *)v27 = ((uint32_t)(v29 ^ 1) << 14) | (v28 & 0xffffbfff);
            }
            v30 = (uint32_t)sub_140e4d270(self->f0x58_32, self->f0x5c_32);
            if (v30 >= 1) {
                *(uint32_u *)(((char *)((void *)v24)) + 1140) = v30;
            }
            if (self->f0x61_8 != 1) {
                v31 = *(uint32_u *)v27;
                v32 = v31 & 0x810000;
                if (self->f0x62_8 != 1) {
                    if (v32 != 0) {
                        *(uint32_u *)v27 = v31 & 0xff7effff;
                    }
                    v33 = (*(uint64_u *)v26 & 0xfffdffbffffdffff) | 0x4000000000;
                } else {
                    if (v32 != 0x10000) {
                        v34 = v31 | 0x10000;
                        *(uint32_u *)v27 = (v31 >> 23) & 1 ? v34 & 0xff7fffff : v34;
                    }
                    v33 = *(uint64_u *)v26 & 0xfffdffbffffdffff;
                }
            } else {
                v35 = *(uint32_u *)v27;
                if ((~v35 & 0x810000) != 0) {
                    *(uint32_u *)v27 = v35 | 0x810000;
                }
                v33 = (*(uint64_u *)v26 & 0xfffdffbffffdffff) | 0x2000000020000;
            }
            *(uint64_u *)v26 = v33;
            if (self->f0x63_8 == 1) {
                v33 = v33 | 0x400000000000000;
                *(uint64_u *)v26 = v33;
            }
            if (self->f0x64_8 == 1) {
                *(uint64_u *)v26 = v33 | 0x100000000000;
            }
            if (a2->f0x110_8 == 0) {
                v36 = a2->f0x108_64 + 4824;
                *(uint64_u *)v36 = *(uint64_u *)v36 | 0x1000000;
            }
            return v24;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}
