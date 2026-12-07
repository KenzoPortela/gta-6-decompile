#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146ee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/system/system_14146f050.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_14146ee00(struct s_14146ee00_0 *a1, struct s_14146ee00_1 *a2, struct s_14146ee00_2 *a3, struct s_14146ee00_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v16;
    uint8_t v2;
    uint32_t v3, v10, v19, v22, v23;
    uint64_t v4, v7, v17, v20;
    uint16_t v5;
    struct s_14146f0e0_0 *v8;
    struct s_14146ee00_32 *v9;
    bool v11;
    struct s_14146ee00_34 *v12;
    struct s_14146ee00_35 *v13;
    struct s_14146ee00_37 *v14;
    int32_t v15, v18;
    struct s_14146ee00_38 *v21;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v2 = a2->f0x30_8;
    v3 = a4->f0x0_32;
    if (((uint8_t)v3 & 0x20) == 0) {
        v4 = a3->f0x218_64;
        if (v4 == 0) {
            v5 = v3;
        } else {
            v6 = (void *)(((uint64_t)a3 + 471) & 0xfffffffffffffff0);
            v7 = ((fn_t)v4)(v6, a2, v6);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v5 = a4->f0x0_32;
        }
        if ((v5 >> 12) & 1 && v2 == 3 && (a4->f0x4_32 & 0x4000000) != 0) {
            v8 = (struct s_14146f0e0_0 *)sub_144f3aef0(a2->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_14146ee00_32 *)sub_14146f0e0(v8, a1->f0x4260_64, 4000);
                if ((uint8_t)(uint64_t)v9 != 0) {
                    return 1;
                }
            }
        }
    }
    v10 = *(uint32_u *)(a1->f0x4260_64 + 156);
    v9 = (struct s_14146ee00_32 *)sub_14146f030(v10);
    if (v9 != NULL && v9->f0x34_32 == 2) {
        return 1;
    }
    v11 = v2 != 3;
    if (!v11) {
        v9 = (struct s_14146ee00_32 *)sub_14146f050(v10, a2);
        if ((uint8_t)(uint64_t)v9 != 0) {
            *(uint8_t *)v1 = 1;
            return 1;
        }
    }
    if ((a4->f0x0_8 & 0x18) == 0 || a1->f0x0_8 != 1) {
        return 0;
    }
    v12 = (struct s_14146ee00_34 *)a1->f0x43b0_64;
    if (v12 == NULL || v12->f0x118_16 == 0) {
        return 0;
    }
    v13 = *(ptr_u *)v12->f0x110_64;
    if (v13 == NULL) {
        return 0;
    }
    if (v11) {
        return 0;
    }
    if ((*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) != 2) {
        return 0;
    }
    v14 = (struct s_14146ee00_37 *)sub_144da10f0(a2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v14 + 288, 398) == -1) {
        return 0;
    }
    v15 = v14->f0x1a4_32;
    if (v15 >= 1) {
        v16 = (void *)v14 + 424;
        v17 = v15;
        for (;;) {
            v18 = *(uint32_u *)(v16 + 4);
            if (((uint32_t)v18 & 0x7fffffff) == 0x6f175677) break;
            if (v17 == 1) {
                v9 = NULL;
                if ((uint64_t)v9 != a1->f0x4260_64) {
                    return 0;
                }
                return 1;
            }
            v16 = v16 + 16;
            v17 = v17 - 1;
        }
        if (v18 >= 0) {
            v19 = *(uint32_u *)(v16 + 8);
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v21 != NULL) {
                    v22 = v21->f0x30_32;
                    v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    v9 = (struct s_14146ee00_32 *)((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0);
                    if ((uint64_t)v9 != a1->f0x4260_64) {
                        return 0;
                    }
                    return 1;
                }
            }
        }
    }
    v9 = NULL;
    if ((uint64_t)v9 == a1->f0x4260_64) {
        return 1;
    }
    return 0;
}

void *sub_14146f030(uint32_t a1)
{
    struct s_14146f030_32 *v1;
    void *v2;

    v1 = (struct s_14146f030_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10e8_64;
    }
    return v2;
}
