#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140bd1b80.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/camera/camera_140f0a680.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1413c3120.h"
#include "americas/src/sub_story/game/audio/audio_141436dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/audio/audio_144624d30.h"
#include "americas/src/sub_story/game/audio/audio_144625570.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/audio/audio_145a0c880.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"
#include "americas/src/sub_story/game/animation/animation_145e69aa0.h"

void class_1466546c0::vf185()
{
    struct s_1411b5960_32 *v1;
    uint32_t v2, v5, v12, v17, v23;
    struct class_14633aab0 *v3, *v20, *v25;
    uint64_t v4, v7, v9, v10, v21;
    struct s_1411b5960_35 *v6;
    void *v8, *v11, *v24;
    struct s_1411b5960_36 *v13;
    struct s_1411b5960_37 *v14;
    uint8_t v15;
    struct class_1462b03e0 *v16;
    struct s_1411b5960_38 *v18;
    struct s_1411b5960_39 *v19;
    float v22;
    uint8_t local_10a;
    uint8_t local_109;
    uint64_t local_108;
    uint32_t local_100;

    v1 = (struct s_1411b5960_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e71070(v2) != 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v2))) + 98) = 1;
        sub_144622240(((struct class_146651560 *)(this)), 0);
    }
    v3 = (struct class_14633aab0 *)this->f0x378_64;
    if (v3 != NULL) {
        v4 = sub_14112fd40(v3, 0x67d26872);
        if ((uint32_t)v4 != -1) {
            if ((~(uint32_t)v4 & 0x8004) == 0) {
                sub_144622f70(*(uint32_u *)(this->f0x10_64 + 156));
                v4 = (uint32_t)v4;
            }
            if ((int8_t)v4 <= -1) {
                v5 = v1->f0x9c_32;
                if ((uint8_t)sub_1451e64e0(v5) == 0) {
                    v6 = (struct s_1411b5960_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 21, 0, 1, 5);
                    if (v6 != NULL) {
                        v7 = v6->f0x70_64;
                        v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
                        if (v7 != 0) {
                            ((fn_t)v7)(v8);
                        }
                        if (v8 != NULL) {
                            *(ptr_u *)(((char *)(v8)) + 8) = v1;
                        }
                        v6->f0x60_64 = (uint64_t)sub_144624dd0;
                        v6->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v6->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    v9 = sub_145049640(v5) + 22;
                    *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
                }
            }
        }
    }
    local_109 = 0;
    local_10a = 0;
    v10 = sub_141436dc0(v1, &local_109, ((uint64_t)(&local_10a)));
    v11 = ((char *)((void *)this)) + 212;
    this->f0x6c3_8 = (uint8_t)sub_144625850(v1, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | local_109, (__clobbered_r9 & 0xffffffffffffff00) | local_10a, (uint8_t)v10, ((uint64_t)(((char *)((void *)this)) + 1704)));
    if ((uint8_t)sub_1411b4280(((struct class_1462e6510 *)(v1))) != 0) {
        if (this->f0x6c0_8 == 0) {
            v12 = v1->f0x9c_32;
            v13 = (struct s_1411b5960_36 *)sub_144ef6280(v12);
            if (v13 != NULL) {
                if ((int32_t)v13->f0x94_32 < 0 || (int32_t)v13->f0x120_32 < 0) goto L_b17;
            }
            v14 = (struct s_1411b5960_37 *)this->f0x6b0_64;
            if (v14 != NULL) {
                v15 = v14->f0x30_8;
                if (v15 == 2) {
                    v14 = (struct s_1411b5960_37 *)sub_145234970(v14, 0, 0);
                    local_108 = (uint64_t)v14;
                    if (v14 == NULL) goto L_b17;
                } else {
                    if (v15 != 3) goto L_b17;
                    local_108 = (uint64_t)v14;
                }
                if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                    if ((uint8_t)sub_14506d5a0(v12) != 0) {
                        local_100 = 36;
                        sub_145cc6b50(v1, &local_108, &local_100);
                    }
                    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146659960 *)((struct class_146659960 *)&local_100))->ctor_2(v14, v1);
                    v16->vt->vf1(v16, &local_100, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)&local_100))->dtor();
                    this->f0x6c0_8 = 1;
                    v17 = v1->f0x9c_32;
                    v18 = (struct s_1411b5960_38 *)sub_141515520(v17);
                    if (v18 != NULL) {
                        v19 = (struct s_1411b5960_39 *)sub_144eaa5a0(v18->f0x9c_32);
                        if (v19 != NULL) {
                            if ((uint8_t)sub_144e238f0(v17) == 0) {
                                if ((uint8_t)sub_145a0c880(0, v1, ((struct s_1400b2bd0_32 *)(v19->f0x28_64)), 0) != 0) {
                                    if ((uint8_t)sub_140d1c240(v14, 0, ((struct s_1400519f0_0 *)(v1))) != 0) {
                                        this->f0x6c2_8 = 1;
                                        if (this->f0x6d0_32 != 2) {
                                            this->f0x6c8_32 = *(uint32_u *)&g_14abbef40;
                                        }
                                        this->f0x6d0_32 = 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b17:
    v20 = (struct class_14633aab0 *)this->f0x378_64;
    v21 = sub_14112fd40(v20, 0x67d26872);
    if (v20 != NULL) {
        v22 = *(float_u *)v11;
        if (!(*(float_u *)&g_149e393a4 > v22)) {
            if ((((uint32_t)v21 != -1) & (uint8_t)(((uint32_t)v21 >> 14) & 1)) == 0) goto L_b36;
        } else if ((uint32_t)v21 == -1) goto L_b36;
        if ((v21 >> 9) & 1) {
            if ((v21 >> 10) & 1) goto L_1411b5bb8;
        } else if ((v21 >> 10) & 1 || !(v22 >= *(float_u *)&g_149e393a8) || (uint8_t)v10 != 1) goto L_1411b5bb8;
        if (!((v21 >> 11) & 1)) goto L_b36;
    L_1411b5bb8:
        v23 = (uint8_t)sub_140bd1b80(v1) != 0 ? (uint32_t)1000 : 100;
        sub_1411b3730(v1->f0x9c_32, v23);
    }
L_b36:
    if (this->f0x6c2_8 == 1) {
        v24 = ((char *)((void *)this)) + 1732;
        sub_1414fbbd0(v24, v1, 1);
        sub_1414fb660(((struct s_1414fb660_0 *)(v24)), v1);
    }
    v25 = (struct class_14633aab0 *)this->f0x378_64;
    if (v25 != NULL) {
        if ((sub_14112fd40(v25, 0x67d26872) >> 13) & 1) {
            sub_140f0a680(v1);
        } else {
            sub_1413c3120(v1);
        }
    }
    return;
}
