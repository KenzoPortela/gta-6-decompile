#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/system/system_143bfe250.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/system/system_144f9f800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/system/system_145efb150.h"

void class_1462e68f0::vf60(uint32_t a2, uint32_t a3, uint8_t a4, uint64_t x1)
{
    struct class_1462e7a30 *r15;
    uint64_t rbp;
    void *v1, *v12;
    struct s_140b19cc0_32 *v2;
    uint32_t v3, v5, v8, v9, v10, v11, v14, v16, v22, v25;
    uint8_t v4, v6, v13, v20;
    uint64_t v7, v18, v19, v26, v27;
    struct s_1409aec40_0 *v15;
    struct s_1409ad580_0 *v17;
    struct s_140b19cc0_33 *v21;
    struct s_140b19cc0_34 *v23;
    struct s_1440d3300_0 *v24;
    struct s_145efb150_0 *v28;
    uint8_t local_60[5];
    uint8_t local_58[32];

    v1 = (void *)sub_144e3bfa0(this);
    v2 = (struct s_140b19cc0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    v3 = this->f0x34_32;
    if (v2 == NULL) {
        if ((uint8_t)a3 != 0) goto L_b14;
        r15 = (struct class_1462e7a30 *)sub_144f97130(16);
        if (r15 != NULL) {
            r15->vt = ((struct class_1462e7a30_vtbl *)((void *)&g_1462e7a30));
            r15->f0x8_32 = 0xffffffff;
        }
        v4 = (uint8_t)v3 & 1;
        sub_145290d80(sub_144e3bfa0(this), r15);
        v5 = r15->f0x8_32 & ~((uint32_t)1 << (a2 & 0x1f));
        r15->f0x8_32 = v5;
        v6 = v5 == -1;
        v7 = (rbp & 0xffffffffffffff00) | v6;
        if (v4 == v6) {
            v8 = v5;
            goto L_b29;
        }
        v9 = this->f0x34_32;
        if (v5 == -1) {
            v10 = v9 | 1;
            v7 = (v7 & 0xffffffffffffff00) | 1;
            goto L_b18;
        }
    } else {
        v11 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if ((uint8_t)a3 == 0) {
            v8 = ~v11 & v2->f0x8_32;
        } else {
            v8 = v11 | v2->f0x8_32;
        }
        v2->f0x8_32 = v8;
        if (v8 == -1) {
            v12 = (void *)sub_144e3bfa0(this);
            sub_145248740(v12, *(uint32_u *)&g_1492ab4d4);
            goto L_b14;
        }
        if (((uint8_t)v3 & 1) == 0) {
            v7 = 0;
            goto L_b29;
        }
        v9 = v3;
    }
    v10 = v9 & 0xfffffffe;
    v7 = 0;
    goto L_b18;
L_b29:
    if (a2 == 30 || (v8 & 0x40000000) != 0) {
        v13 = 0;
    } else {
        sub_1409ad760(((struct class_1462e6510 *)(this)));
        v13 = 0;
        goto L_b33;
    L_b14:
        if (((uint8_t)v3 & 1) != 0) {
            v7 = (rbp & 0xffffffffffffff00) | 1;
            v13 = 0;
            goto L_b33;
        }
        v14 = this->f0x34_32;
        v10 = v14 | 1;
        v7 = (rbp & 0xffffffffffffff00) | 1;
    L_b18:
        this->f0x34_32 = v10;
        sub_1409ad760(((struct class_1462e6510 *)(this)));
        if ((int8_t)this->f0xa5_8 >= 0) {
            if (this->f0x30_8 == 4) {
                v15 = (struct s_1409aec40_0 *)sub_144fbbe70(this->f0x9c_32);
                if (v15 != NULL) {
                    sub_1409aec40(v15, 1);
                }
            }
            v16 = this->f0x9c_32;
            v17 = (struct s_1409ad580_0 *)sub_145162130(v16);
            if (v17 == NULL) {
                r15 = (struct class_1462e7a30 *)(uint64_t)v16;
            } else {
                sub_1409ad580(v17);
                r15 = (struct class_1462e7a30 *)(uint64_t)this->f0x9c_32;
            }
            v18 = ((uint64_t)(sub_140c19100((uint32_t)(uint64_t)r15)));
            if (v18 != 0) {
                sub_143bfe250(((struct s_140026830_32 *)(v18)), (uint32_t)v7);
            }
        }
        v19 = sub_144f9f800(this->f0x9c_32);
        v13 = 1;
        if ((uint8_t)v19 != 0) {
            v20 = this->f0x30_8;
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
            v22 = (uint32_t)(((uint64_t)this - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_60 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_58 = local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_142742330;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(uint8_t *)&local_60[4] = v7;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
L_b33:
    if (a4 != 0) {
        v23 = (struct s_140b19cc0_34 *)sub_144f99da0(this->f0x9c_32);
        while (v23 != NULL) {
            if (a2 == 24) {
                if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v23->f0x9c_32))) + 337) & 4) == 0) goto continue_b42;
            }
            v24 = (struct s_1440d3300_0 *)sub_140548400(this->f0x9c_32);
            if (v24 != NULL && ((uint32_t)28 >> (v23->f0x30_32 & 0x1f)) & 1) {
                if (sub_1440d3300(v24, v23) != 0) goto continue_b42;
            }
            VCALL(v23, 60)(v23, a2, a3, 1);
        continue_b42:
            v23 = (struct s_140b19cc0_34 *)sub_144f99dc0(v23->f0x9c_32);
        }
        if (a2 != 24 && this->f0x30_8 == 3) {
            v25 = this->f0x9c_32;
            if ((*(uint8_t *)(sub_144e59150(v25) + 16) & 2) == 0) {
                v26 = ((uint64_t)(sub_144f3a1d0(v25)));
                if (v26 != 0) {
                    sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1840))), ((void *)(v26)));
                }
            }
        }
    }
    if ((a2 == 8 || a2 == 3) && this->f0x30_8 == 3) {
        v27 = ((uint64_t)(sub_144f03110(this->f0x9c_32)));
        if (v27 != 0) {
            if ((uint8_t)a3 == 0) {
                sub_14296a360(((struct s_14296a360_0 *)(v27)));
            } else {
                sub_14296a340(((struct s_14296a340_0 *)(v27)), __noarg, __noarg);
            }
        }
    }
    if (v13 != 0) {
        v28 = (struct s_145efb150_0 *)sub_1454bc500(this->f0x9c_32);
        if (v28 != NULL) {
            sub_145efb150(v28, (uint8_t)v7);
        }
    }
    return;
}
