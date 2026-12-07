#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bdae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/peds/peds_1446be080.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

struct s_14023b840_38 *class_14666aed0::vf31()
{
    struct s_1446bdae0_32 *v1;
    struct s_1446bdae0_33 *v2;
    uint32_t v3, v6, v7, v12, v13, v15, v17, v21, v22, v24, v27, v28, v31, v32;
    uint64_t v4, v25;
    struct s_1446bdae0_34 *v5;
    void *v8, *v9, *v29;
    struct s_1446bdae0_35 *v10;
    struct s_1446bdae0_36 *v11;
    uint16_t v14;
    struct s_1446bdae0_39 *v16;
    struct s_14049c360_0 *v18;
    struct s_1446bdae0_40 *v19;
    struct s_1446bdae0_38 *v20;
    struct s_1446bdae0_37 *v23;
    struct s_1446bdae0_41 *v26;
    struct s_141a6fca0_0 *v30;
    struct s_1446bdae0_16 *v33;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_1446bdae0_32 *)this->f0x10_64;
    v2 = (struct s_1446bdae0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x128_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                            v10 = (struct s_1446bdae0_35 *)sub_144eb3780(*(uint32_u *)(((char *)(v9)) + 156));
                            if (v10 != NULL && *(uint8_t *)(((char *)(v9)) + 48) == 2) {
                                v11 = (struct s_1446bdae0_36 *)sub_145305110(v10->f0x8_64, this->f0x158_32);
                                if (v11 != NULL && (v11->f0x32_8 & 4) != 0) {
                                    *(ptr_u *)local_48 = local_58;
                                    *(ptr_u *)&local_48[8] = (void *)sub_1446be3a0;
                                    *(ptr_u *)local_58 = v1;
                                    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_58[8] = v9;
                                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                                }
                            }
                        }
                    }
                }
            }
        }
        v12 = v2->f0x10_32;
        if ((v12 >> 20) & 1) {
            v13 = v12;
        } else {
            sub_14167c8c0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232)), 0);
            v2->f0x754_8 = 1;
            v13 = v2->f0x10_32;
        }
        v2->f0x54c_64 = v2->f0x54c_64 & 0xffffefffffffffef;
        if ((v13 >> 30) & 1) {
            v2->f0x10_32 = v13 & 0xbfffffff;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 30);
            }
        }
        if ((uint8_t)sub_1411bc300(v1->f0x9c_32) == 0) {
            v2->f0x5f8_32 = 0xffffffff;
            if (v2->f0x5fc_32 != -1) {
                v2->f0x600_32 = 0xffffffff;
            }
            v2->f0x5fc_32 = 0xffffffff;
        }
        v14 = v2->f0x10_32;
        if (((uint8_t)v14 & 0x20) == 0 || v2->f0x898_64 == 0) {
            v15 = v1->f0x9c_32;
            if (!((v14 >> 11) & 1) || v2->f0x8e8_64 == 0) {
                v16 = (struct s_1446bdae0_39 *)sub_144d9f7c0(v15);
                if (v16 == NULL) {
                    v17 = v15;
                } else {
                    v18 = (struct s_14049c360_0 *)v16->f0x6e68_64;
                    if (v18 == NULL) {
                        v17 = v15;
                    } else {
                        sub_14049c360(v18, 0x1a10b2a1);
                        v17 = v1->f0x9c_32;
                    }
                }
                v19 = (struct s_1446bdae0_40 *)sub_144da6540(v17);
                if (v19 == NULL) goto L_b36;
                v20 = (struct s_1446bdae0_38 *)v19->f0x10a0_64;
                if (v20 == NULL) goto L_b36;
                v20->f0x10_8 = v20->f0x10_8 & 0xfd;
                v21 = 16;
                goto L_b35;
            }
            v22 = v15;
        } else {
            v22 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v22) == 0) goto L_b36;
        v23 = (struct s_1446bdae0_37 *)sub_144da6540(v22);
        if (v23 == NULL) goto L_b36;
        v20 = (struct s_1446bdae0_38 *)v23->f0x10a0_64;
        if (v20 == NULL) goto L_b36;
        v21 = 10;
    L_b35:
        v20->f0x3d78_32 = v21;
        *(uint128_t *)(((char *)((void *)v20)) + 0x3d80) = 0;
    }
L_b36:
    v24 = this->f0x128_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                v28 = v26->f0x30_32;
                if ((v27 & v28) == v28) {
                    v29 = (void *)v26->f0x0_64;
                    if (v29 != NULL) {
                        v30 = (struct s_141a6fca0_0 *)sub_1400f7490(*(uint32_u *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32 + 156));
                        if (v30 != NULL) {
                            v31 = this->f0x164_32;
                            if (v31 != -1) {
                                sub_141a6fca0(v30, v1, v31);
                            }
                            v32 = this->f0x158_32;
                            if (v32 != -1) {
                                sub_141a6fca0(v30, v1, v32);
                            }
                            if ((uint8_t)sub_140638e80(v1->f0x9c_32) == 0) {
                                sub_1414955a0(((struct s_141495450_0 *)(((char *)((void *)v30)) + 64)), v1);
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = (struct s_1446bdae0_16 *)sub_144ef6280(v1->f0x9c_32);
    if (v33 != NULL) {
        v33->f0x53_8 = v33->f0x53_8 & 0x7f;
    }
    return v33;
}
