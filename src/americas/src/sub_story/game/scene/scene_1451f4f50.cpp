#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f4f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/streaming/streaming_141a847d0.h"
#include "americas/src/sub_story/game/task/ai_142d02d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0bb0.h"
#include "americas/src/sub_story/game/audio/audio_1439a96d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/peds/peds_1451f5360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2ec0.h"

int32_t class_146620890::vf4(struct s_1451f4f50_1 *a2)
{
    struct s_1451f4f50_33 *v1;
    uint64_t v2, v3, v13, v17, v19, v21, v22, v23, v25;
    struct s_1451f4f50_37 *v4;
    struct s_142d02d20_0 *v5;
    void *v6, *v18;
    uint32_t v7, v11, v15;
    struct s_140577b10_0 *v8;
    bool v9;
    struct s_140aa59f0_0 *v10;
    struct s_142ee0bb0_0 *v12;
    struct s_1439a96d0_0 *v14;
    struct s_142ee0bb0_0 *v16;
    struct s_1451f4f50_41 *v20;
    struct s_1451f4f50_38 *v24;
    uint8_t local_88[36];
    uint32_t local_5c;
    uint8_t local_58[36];

    v1 = (struct s_1451f4f50_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_88[32] = 0;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_58[32] = 0;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
    }
    if (this->f0x60_8 == 1) {
        v4 = (struct s_1451f4f50_37 *)sub_1451f5350(a2->f0xc0_64);
        if (v4 != NULL) {
            v5 = (struct s_142d02d20_0 *)v4->f0x60_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_142d02d20(v5, ((struct s_14003aff0_32 *)(local_88)), ((struct s_14003aff0_32 *)(local_58))) != 0) goto L_b10;
            }
        }
    }
    *(uint32_u *)&local_88[32] = this->f0x34_32;
    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)this)) + 20);
    *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)this)) + 56);
    *(uint32_u *)&local_58[32] = this->f0x58_32;
L_b10:
    if (this->f0x5f_8 == 1) {
        v6 = (void *)a2->f0x50_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(uint32_u *)(VCALL(v6, 113)(v6)   + 4);
        v8 = (struct s_140577b10_0 *)sub_140b7d930(v7);
        if (v8 == NULL) {
            return 0;
        }
    } else {
        v9 = this->f0x5c_8 == 0;
        if (v9 && this->f0x5d_8 != 1) {
            if (this->f0x64_8 != 1) {
                if (this->f0x62_8 == 1) {
                    v10 = (struct s_140aa59f0_0 *)sub_144e59150(v1->f0x9c_32);
                    if (v10 != NULL) {
                        sub_140aa59f0(v10, &local_5c);
                        v11 = local_5c;
                        if (v11 != 0) {
                            v12 = (struct s_142ee0bb0_0 *)sub_1411cf810(v11);
                            if (v12 != NULL) {
                                v13 = sub_142ee0bb0(v12, v1, ((uint64_t)(local_88)), ((uint64_t)(local_58)));
                                if ((uint8_t)v13 != 0) {
                                    return (v13 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
                if (this->f0x63_8 == 1) {
                    v14 = (struct s_1439a96d0_0 *)sub_144e59150(v1->f0x9c_32);
                    if (v14 != NULL) {
                        sub_1439a96d0(v14, &local_5c);
                        v15 = local_5c;
                        if (v15 != 0) {
                            v16 = (struct s_142ee0bb0_0 *)sub_1411cf810(v15);
                            if (v16 != NULL) {
                                v13 = sub_142ee0bb0(v16, v1, ((uint64_t)(local_88)), ((uint64_t)(local_58)));
                                if ((uint8_t)v13 != 0) {
                                    return (v13 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
                v17 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
                if (v17 == 0) {
                    return 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = (void *)(v17 + 400);
                if (this->f0x65_8 == 1) {
                    v19 = sub_1456b2ec0(((struct s_140007210_32 *)(v18)), ((struct s_140577b10_1 *)(local_88)), ((struct s_140577b10_1 *)(local_58)));
                } else {
                    v19 = sub_140a492a0(((struct s_140007210_32 *)(v18)), ((struct s_140577b10_1 *)(local_88)), ((struct s_140577b10_1 *)(local_58)));
                }
                return v19;
            }
            v20 = (struct s_1451f4f50_41 *)sub_1450e1340(((void *)(a2->f0xa0_64)));
            if (v20 == NULL) {
                return 0;
            }
            v8 = (struct s_140577b10_0 *)v20->f0x18_64;
            if (v8 == NULL) {
                return 0;
            }
            if (*(uint32_u *)local_88 == 0 && *(uint32_u *)&local_88[4] == 0 && *(uint32_u *)&local_88[8] == 0 && *(uint32_u *)&local_88[12] == 0 && *(uint32_u *)&local_88[16] == 0 && *(uint32_u *)&local_88[20] == 0 && *(uint32_u *)&local_88[24] == 0 && *(uint32_u *)&local_88[28] == 0 && *(uint32_u *)&local_88[32] == 0) {
                v21 = sub_140577b10(v8, ((struct s_140577b10_1 *)(local_58)));
                return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
            }
        } else {
            v22 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            v23 = v22 != 0 ? v22 + 136 : (uint64_t)&g_14ab6c948;
            if (v9) {
                v24 = ((struct s_140ceb020_43 *)(*(ptr_u *)(v23 + 8)));
            } else {
                v24 = ((struct s_140ceb020_43 *)(*(ptr_u *)v23));
            }
            if (v24 == NULL) {
                return 0;
            }
            v8 = (struct s_140577b10_0 *)v24->f0x20_64;
            if (v8 == NULL) {
                return 0;
            }
        }
    }
    if (this->f0x65_8 == 1) {
        v25 = sub_140577b10(v8, ((struct s_140577b10_1 *)(local_88)));
    } else {
        v25 = sub_1451f5360(v8, ((struct s_140577b10_1 *)(local_88)));
    }
    if ((uint8_t)v25 != 0) {
        v21 = sub_140577b10(v8, ((struct s_140577b10_1 *)(local_58)));
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
    }
    return 0;
}
