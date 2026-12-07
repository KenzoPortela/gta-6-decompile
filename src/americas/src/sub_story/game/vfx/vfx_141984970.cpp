#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void class_1466bf8f0::vf138()
{
    struct s_141984970_32 *v1;
    struct s_141984970_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10;
    struct s_140b40850_0 *v9;
    struct s_141984970_34 *v11;
    void *v12;

    v1 = (struct s_141984970_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x510_8 & 1) != 0) {
        sub_141524fd0(v1, 1);
    }
    if (sub_141378970(v1) == 0) {
        sub_141984b60(v1);
    }
    v2 = (struct s_141984970_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0xe78_32 | 8) != 10) {
            sub_1408a3b40(((struct s_1408a3b40_0 *)(((char *)((void *)v2)) + 3272)), 0, 0);
        }
        v3 = v2->f0x10_32;
        if ((v3 >> 8) & 1) {
            v4 = v3 & 0xfffffeff;
            v2->f0x10_32 = v4;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 8);
                v5 = v2->f0x10_32;
            } else {
                v5 = v4;
            }
        } else {
            v5 = v3;
        }
        if (((uint8_t)v5 & 0x10) != 0) {
            v2->f0x10_32 = v5 & 0xffffffef;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 4);
            }
        }
        v6 = v2->f0x14_32;
        if ((v6 >> 30) & 1) {
            v2->f0x14_32 = v6 & 0xbfffffff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 62);
            }
        }
        v7 = v2->f0x18_32;
        if ((v7 >> 8) & 1) {
            v2->f0x18_32 = v7 & 0xfffffeff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 72);
            }
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_140b40850_0 *)sub_144db7a10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        sub_140b40850(v9, 0);
        v10 = v1->f0x9c_32;
    }
    v11 = (struct s_141984970_34 *)sub_144dc4490(v10);
    if (v11 != NULL) {
        v11->f0x3ded_8 = v11->f0x3ded_8 & 0xfe;
        v12 = ((char *)((void *)v11)) + 0x3d38;
        sub_14000a670(v12, 4, 5);
        sub_14000a670(v12, 1, 5);
        sub_14000a670(v12, 0, 5);
        sub_14000a670(v12, 10, 5);
        sub_14000a670(v12, 11, 5); return;
    }
    return;
}

void sub_141984b60(struct s_141984b60_0 *a1)
{
    struct s_141984b60_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v13, v14, v15, v17;
    struct s_141984d20_0 *v4;
    struct s_141a7d940_0 *v6;
    struct s_141984b60_33 *v7;
    struct s_141984b60_35 *v9;
    uint64_t v11, v16, v19;
    struct s_141984b60_34 *v12;
    bool v18;
    uint8_t local_38[29];

    v1 = (struct s_141984b60_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 16) & 1) {
            v1->f0x10_32 = v2 & 0xfffeffff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 16);
            }
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_141984d20_0 *)sub_144dc4490(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_141984d20(v4);
        v5 = a1->f0x9c_32;
    }
    v6 = (struct s_141a7d940_0 *)sub_144db7a10(v5);
    if (v6 != NULL) {
        sub_141a7d940(v6, 0.0f);
        v5 = a1->f0x9c_32;
    }
    v7 = (struct s_141984b60_33 *)sub_144eb3750(v5);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
            *(uint32_u *)&g_14a4bbf7c = 0xffffffff;
            v8 = *(uint32_u *)&g_14a4bbe70;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                        *(uint32_u *)&g_14a4bbe70 = 0x1ffff;
                        *(uint32_u *)&g_14a4bbfa4 = 0;
                        v11 = ((uint64_t)(sub_144ec2d10(a1->f0x9c_32)));
                        if (v11 != 0) {
                            *(uint128_u *)&local_38[13] = 0;
                            *(uint128_t *)local_38 = 0;
                            sub_1410488a0(((struct s_140647fe0_0 *)(v11 + 120)), local_38);
                        }
                    }
                }
            }
        }
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    if ((uint32_t)sub_14064b4e0(v14, 0) == -1) {
        return;
    }
    v15 = *(uint32_u *)&g_14a4bbe74;
    v16 = *(uint32_u *)&g_14a4bbe78;
    for (;;) {
        if ((uint32_t)v16 == v15) {
            return;
        }
        v17 = atomic_cas32((uint64_t)&g_14a4bbe78, (uint32_t)v16, (uint32_t)(v16 + 1));
        v18 = (uint32_t)v16 == v17;
        v19 = v18 ? v16 : (uint64_t)v17;
        if ((uint32_t)v16 != v17) {
            v16 = v19;
        } else {
            break;
        }
    }
    *(uint32_u *)(g_14a4bbe7c + ((uint64_t)(uint32_t)v19 << 2)) = v14;
    return;
}

void sub_141984d20(struct s_141984d20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x3e88_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x3e88_64 = 0;
    }
    return;
}
