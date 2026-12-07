#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/task/ai_141abd5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t class_1463c9590::vf28()
{
    struct s_1430be090_32 *v1;
    void *v2, *v9, *v13, *v23, *v24;
    struct s_1430be090_33 *v3;
    struct s_1430be090_34 *v4;
    struct s_1430be090_35 *v5;
    uint32_t v6, v11, v12, v16, v19, v21, v22, v26;
    uint8_t v7;
    struct s_1430be090_37 *v8;
    struct s_1430be090_36 *v10;
    struct s_1430be090_38 *v14;
    struct s_1430be090_40 *v15;
    struct s_1430be090_41 *v17;
    struct s_1430be090_42 *v18;
    struct s_1430be090_43 *v20;
    struct s_1430be090_44 *v25;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_1430be090_32 *)this->f0x10_64;
    v2 = (void *)this->f0x2d0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 1;
    }
    v3 = (struct s_1430be090_33 *)this->f0x230_64;
    if (v3 != NULL) {
        v4 = (struct s_1430be090_34 *)v3->f0x50_64;
        if (v4 != NULL && (v4->f0x22c_8 & 8) != 0) {
            return 1;
        }
    }
    v5 = (struct s_1430be090_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_141ff6b00(v2, this->f0x340_32) == 0) {
        v5->f0x16d_8 = v5->f0x16d_8 | 2;
    } else if ((uint8_t)sub_141abd5d0(this->f0x2f0_32) != 0) {
        v5->f0x16d_8 = v5->f0x16d_8 | 2;
    }
    v6 = this->f0x2e0_32;
    v7 = 1;
    if (v6 == 0x1ffff) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v6 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v8 = NULL;
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v8 = NULL;
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                v8 = NULL;
                v9 = NULL;
            } else {
                v9 = ((char *)(v13)) + v11 * v10->f0x8_32;
                v8 = (struct s_1430be090_37 *)sub_144fbbe70(*(uint32_u *)(((char *)(v9)) + 156));
                v7 = 0;
            }
        }
    }
    v14 = (struct s_1430be090_38 *)sub_144fa1860(v1->f0x9c_32);
    if (v14 != NULL) {
        sub_140916bc0(((struct s_140916bc0_0 *)(v14)));
        if (v8 != NULL && (*(uint8_t *)(v8->f0x40_64 + 56) & 2) != 0) {
            v14->f0xe64_8 = v14->f0xe64_8 | 0x80;
        }
        if ((uint8_t)sub_141abd5a0(this->f0x2f0_32) != 0) {
            v14->f0xe6a_8 = v14->f0xe6a_8 | 0x10;
        }
    }
    if ((uint8_t)sub_141abd5a0(this->f0x2f0_32) == 0) {
        if ((uint8_t)sub_141ff6b00(((void *)(this->f0x2d0_64)), this->f0x340_32) == 0) goto L_b24;
    }
    v15 = (struct s_1430be090_40 *)sub_144e63d10(v1->f0x9c_32);
    if (v15 != NULL) {
        v15->f0x221_8 = v15->f0x221_8 | 1;
    }
L_b24:
    v16 = this->f0x2e8_32;
    if ((uint8_t)sub_140aef980(v16) != 0) {
        v17 = (struct s_1430be090_41 *)sub_14167ee90(v16);
        if (v17 != NULL) {
            v18 = (struct s_1430be090_42 *)sub_144dd79f0(v17->f0x9c_32);
            if (v18 != NULL) {
                v18->f0x14_8 = v18->f0x14_8 | 0x40;
            }
        }
    }
    if (v7 == 0) {
        if (v8 != NULL) {
            v8->f0x65_8 = v8->f0x65_8 | 2;
        }
        *(ptr_u *)local_68 = v9;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_1430be5c0;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_68[8] = v1;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        v19 = this->f0x2e4_32;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) == 0) {
                if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 != NULL) {
                        v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                        v25 = (struct s_1430be090_44 *)sub_144fbbe70(*(uint32_u *)(((char *)(v24)) + 156));
                        if (v25 != NULL) {
                            v25->f0x65_8 = v25->f0x65_8 | 2;
                        }
                        *(ptr_u *)local_68 = v24;
                        *(ptr_u *)&local_68[8] = v1;
                        *(ptr_u *)local_58 = local_68;
                        *(ptr_u *)&local_58[8] = (void *)sub_1430be5c0;
                        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
        v26 = 0;
    } else if ((uint8_t)sub_1430be640(((struct s_1400016d0_33 *)(this->f0x10_64))) == 0) {
        v26 = 0;
    } else {
        *(uint8_t *)&g_14ab43370 = 1;
        v26 = 0;
    }
    return v26;
}

uint64_t class_1463c9590::vf31()
{
    struct s_1430be380_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v5, v7, v11, v12, v13;
    struct s_1430be380_34 *v4;
    void *v6, *v8;
    struct s_1430be380_35 *v10;
    struct s_1430be380_36 *v14;
    struct s_1430be380_37 *v15;
    struct s_140f7b380_0 *v16;
    struct s_1417a11e0_2 *v17;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = (struct s_1430be380_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3683;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = this->f0x2e0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x28_64;
        v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
        if ((~v7 & v4->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = v5 * v4->f0x8_32 + (uint64_t)v8;
                    v10 = (struct s_1430be380_35 *)sub_144fbbe70(*(uint32_u *)(v9 + 156));
                    if (v10 != NULL) {
                        v10->f0x65_8 = v10->f0x65_8 & 0xfd;
                    }
                    v11 = this->f0x2e4_32;
                    if (v11 != 0x1ffff) {
                        v12 = v11 & 0x1ffff;
                        v13 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v12 << 2));
                        if ((~v13 & v4->f0x30_32) == 0) {
                            if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                                v14 = (struct s_1430be380_36 *)sub_144fbbe70(*(uint32_u *)(((char *)(v8)) + v12 * v4->f0x8_32 + 156));
                                if (v14 != NULL) {
                                    v14->f0x65_8 = v14->f0x65_8 & 0xfd;
                                }
                            }
                        }
                    }
                    *(ptr_u *)local_50 = local_60;
                    *(ptr_u *)&local_50[8] = (void *)sub_1430be520;
                    *(uint64_u *)local_60 = v9;
                    *(ptr_u *)&local_60[8] = v1;
                    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
            }
        }
    }
    v15 = (struct s_1430be380_37 *)sub_144ef6280(v1->f0x9c_32);
    if (v15 != NULL) {
        v15->f0x3b_8 = v15->f0x3b_8 & 0xfb;
    }
    v16 = (struct s_140f7b380_0 *)this->f0x240_64;
    if (v16 != NULL) {
        sub_140f7b380(v16, 1);
    }
    this->f0x341_8 = this->f0x341_8 | 1;
    v17 = (struct s_1417a11e0_2 *)sub_141667d80(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v17 != NULL) {
        sub_1417a11c0(v17, this);
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

uint64_t class_1463c9590::vf63()
{
    return this->f0x230_64;
}

int8_t sub_1430be510(uint64_t a1, uint32_t a2)
{
    return a2 == 0x94d9d58d;
}

void sub_1430be520(struct s_1430be520_0 *a1)
{
    struct s_141677b70_0 *v1;

    v1 = (struct s_141677b70_0 *)a1->f0x0_64;
    sub_141677b70(v1, 0, ((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

int8_t sub_1430be540(struct s_1430be540_0 *a1)
{
    struct s_1430be540_32 *v1;
    uint128_t v2;

    if ((a1->f0x10_16 & 0xfffe) == 2 && (a1->f0x7cc_8 & 4) == 0) {
        v1 = (struct s_1430be540_32 *)a1->f0x7c0_64;
        if (*(uint64_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 1520) + 80) != 0) {
            ((void (*)(FD_ANYARGS))sub_141148da0)(a1,   &v2);
            return 1.0f > as_f32((uint32_t)v2);
        }
    }
    return 0;
}

int8_t sub_1430be5a0(struct s_141667d80_0 *a1)
{
    struct s_1430be5a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1430be5a0_32 *)sub_141667d80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x3c_8 >> 7;
    }
    return v2;
}

uint64_t sub_1430be5c0(struct s_1430be5c0_0 *a1)
{
    struct s_1430be5c0_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_1430be5c0_34 *v5;

    v1 = (struct s_1430be5c0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1430be5c0_32 *)sub_14106b3a0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v3 = v6;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 136) = v4;
    *(uint32_u *)(((char *)((void *)v1)) + 140) = v2;
    return v3;
}

int8_t sub_1430be640(struct s_141667d80_0 *a1)
{
    struct s_1430be640_32 *v1;
    uint8_t v2;

    v1 = (struct s_1430be640_32 *)sub_141667d80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x3c_8 & 8) >> 3;
    }
    return v2;
}
