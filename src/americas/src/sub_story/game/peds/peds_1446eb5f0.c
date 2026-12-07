#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446eb5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/task/ai_143700c90.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_1446eb5f0(struct class_146664a30 *a1)
{
    uint64_t v1, v21;
    struct s_1446eb5f0_33 *v2;
    uint32_t v3, v5, v8, v9, v12, v14, v20, v24, v25, v29;
    uint16_t v4, v17;
    struct s_1446eb5f0_37 *v6;
    struct s_1446eb5f0_36 *v7;
    struct s_1446eb5f0_38 *v10;
    void *v11, *v26;
    struct s_1446eb5f0_39 *v13;
    struct s_1446eb5f0_40 *v15;
    uint8_t v16;
    uint128_t v18, v22;
    struct s_141971180_0 *v19;
    struct s_1446eb5f0_34 *v23;
    struct s_1446eb5f0_35 *v27;
    float v28;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1446eb5f0_33 *)sub_144dd7540(*(uint32_u *)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x550_32;
    if ((v3 & 0x300) == 0) {
        if (a1->f0x1a8_8 != 1) {
            return (uint64_t)v2;
        }
        v4 = a1->f0x128_16;
        if (((uint8_t)v4 & 8) == 0) {
            return (uint64_t)v2;
        }
        if (((uint8_t)v4 & 2) == 0) {
            a1->f0x128_16 = (uint32_t)v4 | 2;
        }
        v5 = a1->f0x1a0_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_1446eb5f0_37 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v2->f0x550_32 = v3 | 0x200;
        v10 = (struct s_1446eb5f0_38 *)sub_144ef6280(*(uint32_u *)v1);
        if (v10 != NULL) {
            v10->f0x6e_8 = v10->f0x6e_8 | 8;
        }
        v11 = (void *)v2 + 1232;
        if (v6 == NULL) {
            return sub_1446c4fd0(a1, v11);
        }
        v12 = v6->f0x9c_32;
        v13 = (struct s_1446eb5f0_39 *)sub_144dd7540(v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            v13->f0x551_8 = v13->f0x551_8 | 2;
            v14 = v6->f0x9c_32;
        }
        v15 = (struct s_1446eb5f0_40 *)sub_144ef6280(v14);
        if (v15 != NULL) {
            v15->f0x6e_8 = v15->f0x6e_8 | 8;
        }
        return sub_1446c4fd0(a1, v11);
    }
    v16 = a1->f0x128_16;
    v2 = (struct s_1446eb5f0_33 *)sub_1446c52a0(v16, a1->f0x1c0_32);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if ((v16 & 0x10) != 0) {
        sub_1446c3860(a1);
        v17 = a1->f0x128_16;
        if (((uint8_t)v17 & 0x10) != 0) {
            a1->f0x128_16 = v17 & 0xffef;
        }
    }
    v18 = sub_1446eb8a0(a1->f0x10_64, a1->f0x1a8_8);
    v19 = (struct s_141971180_0 *)sub_1450dbe50(*(uint32_u *)v1);
    if (v19 != NULL) {
        v20 = a1->f0x1a4_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v22 = 0x40100000;
        } else {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
            if (v23 == NULL) {
                v22 = 0x40100000;
            } else {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                if (((v24 >> 17) & 0x3ff) != v20 >> 22) {
                    v22 = 0x40100000;
                } else {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) != v25) {
                        v22 = 0x40100000;
                    } else {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 == NULL) {
                            v22 = 0x40100000;
                        } else {
                            v27 = (struct s_1446eb5f0_35 *)sub_14000b830(v26 + (uint32_t)v21 * v23->f0x8_32);
                            if (v27 == NULL) {
                                v22 = 0x40100000;
                            } else {
                                v22 = v27->f0x3c_32;
                            }
                        }
                    }
                }
            }
        }
        if (a1->f0x235_8 != 0) {
            v28 = 4.0f;
        } else {
            v28 = 1.0f;
        }
        sub_141971180(v19, insert128(v22, as_u32(as_f32((uint32_t)v22) * v28 * as_f32((uint32_t)v18 ^ 0x80000000)), 0, 32), 0);
    }
    a1->f0x194_f32 = as_f32((uint32_t)v18) + a1->f0x194_f32;
    v29 = *(uint32_u *)&g_14abbef40;
    a1->f0x228_32 = v29;
    return v29;
}

float sub_1446eb8a0(struct s_1446eb8a0_0 *a1, uint8_t a2)
{
    struct s_1446eb8a0_32 *v1;
    uint32_t v2;

    if ((a2 & 1) != 0) {
        return 1.3f;
    }
    v1 = (struct s_1446eb8a0_32 *)sub_1450dbe50(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3fa66666;
    } else if (v1->f0x78_8 != 0) {
        v2 = 0x3e851eb8;
    } else {
        v2 = 0x3fa66666;
    }
    return as_f32(v2);
}
