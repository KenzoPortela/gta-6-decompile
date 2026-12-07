#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_141442080.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/task/ai_1434e99b0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/scene/scene_143543d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/system/system_1454e81e0.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"

int32_t class_146415e10::vf28()
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12, v13, v14, v16;
    struct s_1410382a0_33 *v2;
    struct s_1410382a0_34 *v3;
    int32_t v8, v15;
    uint64_t v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (sub_1401d6090(((struct class_146413570 *)(this))) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1410382a0_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL && this->f0x2f0_64 == 0) {
            v2->f0x14_8 = v2->f0x14_8 & 0xf9;
        }
        if ((this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            v3 = (struct s_1410382a0_34 *)sub_141038460(((struct class_1465f5630 *)(this)));
            v4 = v3->f0x3d8_32;
            if ((v4 >> 13) & 1) {
                if (this->f0x400_8 != 1) {
                    v5 = v4;
                } else {
                    if (this->f0x401_8 != 0) {
                        v6 = *(uint32_u *)&g_14abbef40;
                        this->f0x3f8_32 = v6;
                        this->f0x401_8 = 0;
                        v7 = v6;
                        v8 = v6;
                    } else {
                        v7 = this->f0x3f8_32;
                        v8 = *(uint32_u *)&g_14abbef40;
                    }
                    if ((int32_t)(v7 + this->f0x3fc_32) > v8) {
                        v5 = v4;
                    } else {
                        v9 = v3->f0x478_32;
                        this->f0x3f8_32 = v8;
                        this->f0x3fc_32 = v9;
                        this->f0x400_8 = 1;
                        v10 = sub_1434f4640(this, ((struct s_140001440_32 *)(this->f0x10_64)));
                        v11 = v3->f0x3d8_32;
                        if ((uint8_t)v10 == 0) {
                            this->f0x2b1_8 = this->f0x2b1_8 | 0x10;
                            v12 = v11 | 0x4000;
                            v3->f0x3d8_32 = v12;
                            v5 = v12;
                        } else {
                            v5 = v11;
                        }
                    }
                }
            } else {
                v5 = v4;
            }
            if ((v5 >> 28) & 1) {
                if (this->f0x418_8 == 1) {
                    if (this->f0x419_8 != 0) {
                        v13 = *(uint32_u *)&g_14abbef40;
                        this->f0x410_32 = v13;
                        this->f0x419_8 = 0;
                        v14 = v13;
                        v15 = v13;
                    } else {
                        v14 = this->f0x410_32;
                        v15 = *(uint32_u *)&g_14abbef40;
                    }
                    if ((int32_t)(v14 + this->f0x414_32) <= v15) {
                        v16 = v3->f0x47c_32;
                        this->f0x410_32 = v15;
                        this->f0x414_32 = v16;
                        this->f0x418_8 = 1;
                        if ((uint8_t)sub_1454e81e0(this, ((struct s_140001440_32 *)(this->f0x10_64))) == 0) {
                            this->f0x2b1_8 = this->f0x2b1_8 | 0x10;
                            v3->f0x3d9_8 = v3->f0x3d9_8 | 0x40;
                        }
                    }
                }
            }
        }
        v1 = (uint32_t)((struct class_146415300 *)((struct class_146415300 *)this))->vf28();
    }
    sub_144ecf9b0();
    return v1;
}

void *sub_141038460(struct class_1465f5630 *a1)
{
    struct s_141038460_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_141038460_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xac59a5c0)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

int32_t class_146415300::vf28()
{
    struct s_1410384c0_32 *v1;
    uint8_t v2, v26;
    uint32_t v3, v7, v9, v27, v29, v33, v34, v36;
    struct s_1410384c0_33 *v4;
    void *v5, *v6, *v16;
    int32_t v8, v31, v32;
    struct s_1410384c0_35 *v10;
    struct s_140e23c50_0 *v11;
    uint128_t v12, v15, v17, v18, v19, v20, v21, v22, v23;
    bool v13;
    float v14;
    struct s_1410384c0_36 *v24;
    int16_t v25;
    uint64_t v28, v30, v37;
    struct s_1410384c0_37 *v35;
    struct s_140a69640_0 *v38;
    uint8_t local_fc[4];
    uint8_t local_f8[36];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if (sub_1401d6090(((struct class_146413570 *)(this))) == 0) {
        return 1;
    }
    v1 = (struct s_1410384c0_32 *)this->f0x10_64;
    if ((uint8_t)sub_1434e99b0(this) == 0) {
        v2 = this->f0x3bd_8 + 1;
        this->f0x3bd_8 = v2;
        if (v2 > 19) {
            v3 = 1;
        } else {
            sub_140482910(v1, 1);
            v3 = 2;
        }
    } else {
        this->f0x3bd_8 = 0;
        v4 = (struct s_1410384c0_33 *)this->f0x1c8_64;
        v4->f0xc30_32 = 0;
        v5 = ((char *)((void *)v4)) + 3136;
        *(uint128_t *)v5 = 0;
        this->f0x3b4_16 = 0;
        if (this->f0x2f0_64 != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
            v6 = (void *)sub_144da10f0(v1->f0x9c_32);
            if (v6 != NULL) {
                sub_14199f2d0(v6, 2);
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        }
        sub_1411e5670(this);
        if (this->f0x2e8_8 == 1) {
            if (this->f0x2e9_8 == 0) {
                v7 = this->f0x2e0_32;
                v8 = *(uint32_u *)&g_14abbef40;
            } else {
                v9 = *(uint32_u *)&g_14abbef40;
                this->f0x2e0_32 = v9;
                this->f0x2e9_8 = 0;
                v7 = v9;
                v8 = v9;
            }
            if ((int32_t)(v7 + this->f0x2e4_32) <= v8) {
                v10 = (struct s_1410384c0_35 *)this->f0x20_64;
                if (((v10 == NULL) | (this->f0x68_32 == 0)) == 0) {
                    if ((v10->f0xc0_8 & 4) != 0) goto L_b25;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10, 0, 0, local_fc)   == 0) goto L_b25;
                }
                v11 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1->f0x9c_32);
                ((void * (*)(FD_ANYARGS))sub_1411f4940)(this, v1,   &v12);
                v13 = f32_unordered(as_f32((uint32_t)v12), 40000.0f);
                if (f32_lessgreater(as_f32((uint32_t)v12), 40000.0f) || v13) {
                    v14 = as_f32((uint32_t)v12);
                } else {
                    v14 = as_f32((uint32_t)sub_1416b47f0(v1->f0x9c_32));
                }
                v15 = *(uint64_u *)&g_14aaf3f98;
                local_98 = *(uint64_u *)&g_14aaf3fa0;
                local_88 = v15;
                sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v11)) + 5296)), &local_88, &local_98);
                *(uint64_u *)&local_f8[8] = 2;
                *(uint64_u *)local_f8 = 0x3f000000bf800000;
                sub_140e232d0(v11, 0x9072a713, 3, 0.0, 0, 0, ((uint64_t)(local_f8)));
                v16 = (void *)this->f0x2f8_64;
                if (v16 == NULL) {
                    v17 = *(uint128_t *)(((char *)((void *)this)) + 576);
                } else {
                    v18 = *(uint128_t *)(((char *)(v16)) + 112);
                    v19 = this->f0x254_32;
                    v20 = this->f0x258_32;
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v22 = this->f0x250_32;
                    v17 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 80), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 64), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v18))));
                }
                local_78 = v17;
                sub_143543d10(((struct s_1400044d0_16 *)(&local_c8)), &local_78, v1, v16 != NULL);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_c8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v23 = local_c8;
                    *(ptr_u *)local_f8 = v1;
                    *(ptr_u *)local_68 = local_f8;
                    *(ptr_u *)&local_68[8] = (void *)sub_1434e9a80;
                    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_f8[16] = v23;
                    *(float_u *)&local_f8[32] = v14;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                    sub_140bb08f0(this);
                    v3 = ((uint64_t)(uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) << 1) + 1;
                    return v3;
                }
            }
        }
    L_b25:
        v24 = (struct s_1410384c0_36 *)this->f0x2c0_64;
        if (v24 != NULL) {
            v25 = this->f0x3b6_16;
            v26 = v24->f0x965_8;
            v27 = (v25 > 1 ? (uint32_t)(uint16_t)v25 : 1) - 1;
            v28 = sub_1455be840(v24, ((struct s_1402c1040_0 *)(v4)), 0, v26 == 0 ? v27 : ((int32_t)(v26 - v27) < 2 ? 0 : v27), v26, 0x41200000, 0xffffffff);
            v4->f0xc30_32 = v28;
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a8, local_f8);
            if ((uint32_t)v28 == 0) {
                v29 = 0;
            } else {
                local_b8 = *(uint128_t *)local_f8;
                v30 = sub_141442080(v4, (uint32_t)v28, &local_b8, ((char *)((void *)this)) + 912, ((uint64_t)(((char *)((void *)this)) + 624)), ((uint64_t)(v5)));
                v29 = v30;
                v31 = this->f0x3bb_8;
                if (*(int32_u *)(((char *)((void *)v4)) + (int64_t)(int16_t)v30 * 48 + 16) < v31) {
                    v32 = v4->f0xc30_32 - 1;
                    for (;;) {
                        if (v32 <= (int16_t)v29) break;
                        v33 = v29 + 1;
                        if (*(int32_u *)(((char *)((void *)v4)) + (int64_t)(int16_t)v33 * 48 + 16) >= v31) {
                            v29 = v33;
                            break;
                        }
                        v29 = v33;
                    }
                }
            }
            this->f0x3b4_16 = v29;
        }
        v34 = v1->f0x9c_32;
        v35 = (struct s_1410384c0_37 *)sub_144fa1860(v34);
        if (v35 == NULL) {
            v36 = v34;
        } else {
            v37 = v35->f0xe60_64;
            if ((v37 >> 34) & 1) {
                if ((this->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
                    v36 = v34;
                } else {
                    v35->f0xe60_64 = v37 | 0x200000000;
                    v36 = v1->f0x9c_32;
                }
            } else {
                v36 = v34;
            }
        }
        v38 = (struct s_140a69640_0 *)sub_144dd79f0(v36);
        if (v38 == NULL) {
            v3 = 0;
        } else {
            sub_140a69640(v38);
            v3 = 0;
        }
    }
    return v3;
}
