#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_140c17910.h"
#include "americas/src/sub_story/game/scene/scene_140c179a0.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/peds/peds_14194f8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_145a59c40.h"

void class_1461a72b0::vf39(void *a2)
{
    uint64_t rbp;
    uint32_t v1, v15;
    uint64_t v2, v5, v17, v22, v23, v24, v25, v27, v30;
    struct s_14194f140_32 *v3;
    struct s_14194f140_33 *v4, *v7;
    struct s_14194f140_34 *v6;
    void *v8, *v10, *v18, *v19, *v28, *v31, *v33;
    struct s_140591260_0 *v9;
    struct s_140591260_0 *v11;
    struct s_14194f140_35 *v12;
    int32_t v13, v14;
    uint16_t v16, v20;
    struct s_14194f140_37 *v21;
    uint8_t v26, v32;
    struct s_14194f140_38 *v29;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint8_t local_a8[40];
    uint8_t local_80[64];

    ((struct class_14631a9a0 *)((struct class_14631a9a0 *)this))->vf39(a2);
    v1 = this->f0x16c_32;
    *(ptr_u *)&local_80[40] = this;
    *(uint64_u *)&local_a8[24] = v1;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        if (*(uint64_u *)&local_a8[24] == 0) {
            return;
        }
        *(uint8_t *)&local_80[32] = 1;
        *(uint64_u *)&local_a8[32] = 0;
    } else {
        *(uint32_u *)local_b4 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        v2 = 0;
        do {
            v3 = ((struct s_140592fb0_34 *)(*(ptr_u *)&local_80[40]));
            v4 = (struct s_14194f140_33 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v2);
            *(uint64_u *)&local_80[56] = v2;
            if (v4 == NULL) goto continue_b23;
            v5 = ((uint64_t)(sub_14194f5f0(((void *)(v4->f0xf8_64)))));
            *(uint64_u *)&local_80[32] = v5;
            if (v5 == 0) goto continue_b23;
            rbp = v2 + 1;
            for (; rbp < *(uint64_u *)&local_a8[24]; rbp = rbp + 1) {
                v6 = ((struct s_140592fb0_34 *)(*(ptr_u *)&local_80[40]));
                v7 = (struct s_14194f140_33 *)sub_1405c63d0(v6->f0x16c_32, ((void *)(v6->f0x170_64)), rbp);
                *(uint64_u *)local_a8 = 0;
                local_b0 = (uint64_t)local_a8;
                v8 = (void *)sub_140593240(v4);
                if (v8 != NULL) {
                    *(ptr_u *)local_80 = &local_b0;
                    *(ptr_u *)&local_80[8] = (void *)sub_140c179a0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_140c17910(v8, ((struct s_140007b80_0 *)(local_80)));
                }
                v9 = ((struct s_14050c330_0 *)(*(ptr_u *)local_a8));
                *(uint64_u *)local_a8 = 0;
                local_b0 = (uint64_t)local_a8;
                v10 = (void *)sub_140593240(v7);
                if (v10 != NULL) {
                    *(ptr_u *)local_80 = &local_b0;
                    *(ptr_u *)&local_80[8] = (void *)sub_140c179a0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_140c17910(v10, ((struct s_140007b80_0 *)(local_80)));
                }
                if (v9 != NULL) {
                    v11 = ((struct s_14050c330_0 *)(*(ptr_u *)local_a8));
                    if (v11 != NULL) {
                        sub_140591260(v9, ((struct s_140007b80_0 *)(local_80)));
                        sub_140591260(v11, ((struct s_140007b80_0 *)(local_a8)));
                        v12 = (struct s_14194f140_35 *)sub_14194f5f0(((void *)(v7->f0xf8_64)));
                        if (v12 != NULL) {
                            v13 = *(uint32_u *)(*(uint64_u *)&local_80[32] + 32);
                            if (__builtin_expect(!!(v13 == -1), 1)) {
                                if (v12->f0x20_32 == -1) continue;
                                if ((uint8_t)sub_14194f640(((struct s_140303700_1 *)(local_80)), ((struct s_140303700_1 *)(local_a8))) == 0) continue;
                            } else {
                                if ((uint8_t)sub_14194f640(((struct s_140303700_1 *)(local_80)), ((struct s_140303700_1 *)(local_a8))) == 0) continue;
                                v14 = v12->f0x20_32;
                                if (v14 == -1) {
                                    v15 = *(uint64_u *)&local_a8[16];
                                    if ((uint16_t)v15 == *(uint16_u *)local_b4) {
                                        v7 = v4;
                                        goto L_b25;
                                    }
                                    v7 = v4;
                                    goto L_b19;
                                }
                                v7 = v13 < v14 ? v4 : v7;
                            }
                            v15 = *(uint64_u *)&local_a8[16];
                            if ((uint16_t)v15 != *(uint16_u *)local_b4) goto L_b19;
                        L_b25:
                            v16 = *(uint16_u *)local_b4;
                            v17 = (uint64_t)v16 + 16;
                            *(uint32_u *)local_b4 = v17;
                            v18 = (void *)sub_145a59c40(v17);
                            v19 = *(ptr_u *)&local_a8[32];
                            *(ptr_u *)&local_80[48] = v18;
                            memcpy(v18, v19, (uint32_t)v16 << 3);
                            sub_145507240(v19);
                            v15 = *(uint64_u *)&local_a8[16];
                            *(uint64_u *)&local_a8[32] = *(uint64_u *)&local_80[48];
                        L_b19:
                            *(ptr_u *)(*(uint64_u *)&local_a8[32] + ((uint64_t)(uint16_t)v15 << 3)) = v7;
                            *(uint64_u *)&local_a8[16] = v15 + 1;
                        }
                    }
                }
            }
        continue_b23:
            v2 = *(uint64_u *)&local_80[56] + 1;
        } while (v2 != *(uint64_u *)&local_a8[24]);
        v20 = *(uint64_u *)&local_a8[16];
        *(uint8_t *)&local_80[32] = *(uint16_u *)local_b4 == 0;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = ((struct s_14194f140_37 *)(*(ptr_u *)&local_80[40]));
            v22 = (uint32_t)v20 << 3;
            v23 = 0;
            for (;;) {
                v24 = ((uint64_t)(sub_1405c63d0(v21->f0x16c_32, ((void *)(v21->f0x170_64)), v23)));
                v25 = ((uint64_t)(sub_14194f6d0(((void *)(v21->f0xe8_64)))));
                v26 = *(uint8_t *)(v25 + 24);
                v27 = 0;
                for (;;) {
                    if (*(uint64_u *)(*(uint64_u *)&local_a8[32] + v27) == v24) {
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v25 + 25);
                        break;
                    }
                    v27 = v27 + 8;
                    if (v22 == v27) {
                        rbp = v26;
                        break;
                    }
                }
                *(uint64_u *)local_a8 = 0;
                local_b0 = (uint64_t)local_a8;
                v28 = (void *)sub_140593240(((void *)(v24)));
                if (v28 != NULL) {
                    *(ptr_u *)local_80 = &local_b0;
                    *(ptr_u *)&local_80[8] = (void *)sub_140c179a0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_14194f720(v28, ((uint64_t)(local_80)));
                }
                sub_14194f690(((struct s_140c44a50_33 *)(*(uint64_u *)local_a8)), (uint8_t)rbp);
                v23 = v23 + 1;
                if (v23 == *(uint64_u *)&local_a8[24]) goto L_b35;
            }
        }
    }
    v29 = ((struct s_14194f140_37 *)(*(ptr_u *)&local_80[40]));
    v30 = 0;
    do {
        v31 = (void *)sub_1405c63d0(v29->f0x16c_32, ((void *)(v29->f0x170_64)), v30);
        v32 = *(uint8_t *)(((char *)(sub_14194f6d0(((void *)(v29->f0xe8_64))))) + 24);
        *(uint64_u *)local_a8 = 0;
        local_b0 = (uint64_t)local_a8;
        v33 = (void *)sub_140593240(v31);
        if (v33 != NULL) {
            *(ptr_u *)local_80 = &local_b0;
            *(ptr_u *)&local_80[8] = (void *)sub_140c179a0;
            *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_14194f720(v33, ((uint64_t)(local_80)));
        }
        sub_14194f690(((struct s_140c44a50_33 *)(*(uint64_u *)local_a8)), v32);
        v30 = v30 + 1;
    } while (*(uint64_u *)&local_a8[24] != v30);
L_b35:
    if (*(uint8_t *)&local_80[32] != 0) {
        return;
    }
    sub_145507240(((void *)(*(uint64_u *)&local_a8[32])));
    return;
}

void *sub_14194f5f0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_14194f630(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_14194f630(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850bf8;
    return;
}

int8_t sub_14194f640(struct s_14194f640_0 *a1, struct s_14194f640_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    if (v1 + a1->f0xc_f32 >= v2 && v2 + a2->f0xc_f32 >= v1) {
        v3 = a2->f0x0_f32;
        v4 = a1->f0x0_f32;
        if (v3 + a2->f0x8_f32 >= v4) {
            return v4 + a1->f0x8_f32 >= v3;
        }
    }
    return 0;
}

void sub_14194f690(struct s_14194f690_0 *a1, uint8_t a2)
{
    if (a1->f0x157_8 != a2) {
        a1->f0x157_8 = a2;
        sub_140b85100(((struct s_14050c330_0 *)(a1)), 0xbe14289f);
        sub_14076c100(((struct s_14050c330_0 *)(a1)), 16); return;
    }
    return;
}

void *sub_14194f6d0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_14194f710(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_14194f710(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850c88;
    return;
}

void sub_14194f720(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_140c17910(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void class_14631a9a0::vf39(void *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_14194f760_32 *v3;
    struct s_14194f760_33 *v4;
    void *v5, *v10;
    struct s_14194f760_34 *v7;
    struct s_14194f760_35 *v8;
    uint128_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = this->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1), 1)) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_14194f760_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v2);
            if (v3 == NULL) goto continue_b6;
            v4 = (struct s_14194f760_33 *)sub_14194f8b0(((void *)(v3->f0xf8_64)));
            if (v4 != NULL) {
                v5 = (void *)sub_1407bcd50(v3);
                local_78 = v4->f0x18_64;
                sub_144f21c60(((struct s_140007b80_0 *)(local_58)), &local_78, v5);
                sub_140b46740(v3, ((struct s_140070be0_0 *)(local_58)));
            }
        continue_b6:
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    v6 = 0;
    do {
        v7 = (struct s_14194f760_34 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v6);
        if (v7 == NULL) goto continue_b12;
        v8 = (struct s_14194f760_35 *)sub_14194f8b0(((void *)(v7->f0xf8_64)));
        if (v8 != NULL) {
            v9 = v8->f0x1c_32;
            v10 = (void *)sub_1407bcd50(v7);
            local_68 = v_shuffle32x4((uint128_t)as_u32(*(float_u *)a2 - *(float_u *)v10), v9, 0, 4, 2, 3);
            sub_144f21c60(((struct s_140007b80_0 *)(local_58)), &local_68, v10);
            sub_140b46740(v7, ((struct s_140070be0_0 *)(local_58)));
        }
    continue_b12:
        v6 = v6 + 1;
    } while (v1 != v6);
    return;
}
