#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14150d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145506c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ee0370.h"

int8_t class_146478d00::vf5()
{
    struct s_14150d770_32 *v1;
    struct s_14150d770_33 *v2;
    uint64_t v3, v10;
    struct s_1400b25e0_0 *v4;
    uint32_t v5;
    uint128_t v6, v12, v13;
    struct s_14150d770_34 *v7;
    uint8_t v8;
    struct s_14150d770_35 *v9;
    struct s_14150d770_36 *v11;
    uint8_t local_4d;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_14150d770_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14150d770_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v3)));
    local_3c = 0xbf800000;
    local_40 = 0xbf800000;
    this->sub_14150dc60(&local_3c, &local_40);
    v5 = local_40;
    v6 = local_3c;
    local_48 = 0xbf800000;
    local_4c = 0xbf800000;
    local_4d = 0;
    this->sub_14150d9c0(&local_48, &local_4c, v6, v5, ((uint64_t)(&local_4d)));
    v7 = (struct s_14150d770_34 *)this->f0x8_64;
    if (__builtin_expect(!!(v7->f0x10_32 != 0), 0)) {
        v8 = 0;
    } else {
        v9 = (struct s_14150d770_35 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
        v8 = 1;
        if (v9 == NULL) goto L_b11;
        v10 = sub_14526f770(v9->f0x9c_32);
        if (v10 == 0) goto L_b11;
        v11 = (struct s_14150d770_36 *)sub_145451d80(((void *)(v10)));
        if (v11 == NULL) goto L_b11;
        v8 = (v11->f0x30_8 & 4) == 0;
    }
    if (__builtin_expect(!!(v8 == 0 && v7->f0x2d_8 != 0), 0)) {
        if (as_f32(local_48) >= 0.0f) {
            sub_14017c310(v4, 0x5f1f63a3, &local_48, 0x8000);
            v12 = sub_1401ff510(v4, 0x5f1f63a3);
            local_44 = as_u32(as_f32((uint32_t)v12) - as_f32((uint32_t)sub_1401ff510(v4, 0x11ef6f5c)));
            sub_14017c310(v4, 0x2f31c7ad, &local_44, 0x8000);
            v8 = 0;
            goto L_b12;
        }
    }
L_b11:
    sub_1400b25e0(v4, 0x5f1f63a3);
    sub_1400b25e0(v4, 0x2f31c7ad);
L_b12:
    if (v8 == 0 && v7->f0x2e_8 != 0) {
        if (as_f32(local_4c) >= 0.0f) {
            sub_14017c310(v4, 0x4c726be6, &local_4c, 10);
            v13 = sub_1401ff510(v4, 0x4c726be6);
            local_44 = as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)sub_1401ff510(v4, 0x11ef6f5c)));
            sub_14017c310(v4, 0x6ea70262, &local_44, 0x8000);
            sub_140264ac0(v4, 0xfecfa9a9, &local_4d, 0x8000);
            return 1;
        }
    }
    sub_1400b25e0(v4, 0x4c726be6);
    sub_1400b25e0(v4, 0x6ea70262);
    sub_1402191e0(v4, 0xfecfa9a9);
    return 1;
}

void class_146478d00::sub_14150d9c0(void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    struct s_14150d9c0_32 *v2;
    uint32_t v3, v5;
    struct s_14004d4a0_0 *v4;
    uint128_t v6;
    uint8_t local_71;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (void *)a6;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a4)), 0)) {
        *(uint32_u *)a2 = 0xbf800000;
        *(uint32_u *)a3 = 0xbf800000;
    } else {
        v2 = (struct s_14150d9c0_32 *)this->f0x8_64;
        v3 = a5;
        if (__builtin_expect(!!(v2->f0x2c_8 != 1), 1)) {
            *(uint32_u *)a2 = v3;
            *(uint32_u *)a3 = a4;
        } else {
            local_6c = 0;
            local_70 = 0;
            local_71 = 0;
            sub_14150db70(v2, ((struct s_140214df0_32 *)(this->f0x10_64)), &local_6c, &local_70, ((uint64_t)(&local_71)));
            if (v2->f0x14_32 == 2) {
                v4 = (struct s_14004d4a0_0 *)sub_145ee0370(((struct s_140214df0_32 *)(this->f0x10_64)));
                if (v4 != NULL) {
                    *(uint8_t *)local_68 = 0;
                    if ((uint8_t)sub_14004d4a0(v4, 0x7f107c3b, local_68) == 0 || *(uint8_t *)local_68 != 1) {
                        *(uint8_t *)local_68 = 0;
                        if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v4, 0xd7b57cc9, local_68) != 0), 0)) {
                            if (*(uint8_t *)local_68 != 0) {
                                a4 = v3;
                            }
                        }
                    } else {
                        a4 = v3;
                    }
                }
            } else {
                a4 = v3;
            }
            *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)a4) + as_f32(local_6c), 0.0f);
            v5 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
            v6 = sub_14125b610(v5);
            *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)v6) + as_f32((uint32_t)a4) + as_f32(local_70), 0.0f);
            if (local_71 == 1 && v2->f0x14_32 == 2) {
                *(uint8_t *)v1 = 1;
                sub_1450bd890(((struct s_14095ce70_0 *)(local_68)), ((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), 0);
                *(float_u *)a2 = f32_max_x86(*(float_u *)&local_68[12], *(float_u *)a2);
            }
        }
        *(float_u *)a2 = f32_max_x86(*(float_u *)a2, 0.6f);
    }
    return;
}

void sub_14150db70(struct s_14150db70_0 *a1, struct s_144db7a60_0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_14150dbd0_0 *v3;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(a2))) + 156);
    v3 = (struct s_14150dbd0_0 *)sub_145506c10(v2);
    sub_14150dbd0(v3, a1->f0x10_32, a1->f0x14_32, a3, ((uint64_t)(a4)), ((uint64_t)(v1)));
    return;
}

void sub_14150dbd0(struct s_14150dbd0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint8_t *)v1 = a1->f0x64_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 2) {
            if (a2 != 1) {
                return;
            }
            if (a3 == 1) {
                v3 = ((char *)((void *)a1)) + 48;
                v4 = 68;
            } else {
                if (a3 != 2) {
                    return;
                }
                v3 = ((char *)((void *)a1)) + 52;
                v4 = 72;
            }
        } else if (a3 == 2) {
            v3 = ((char *)((void *)a1)) + 60;
            v4 = 80;
        } else {
            if (a3 != 1) {
                return;
            }
            v3 = ((char *)((void *)a1)) + 56;
            v4 = 76;
        }
    } else {
        v3 = ((char *)((void *)a1)) + 64;
        v4 = 84;
    }
    *(uint32_u *)a4 = *(uint32_u *)v3;
    *(uint32_u *)v2 = *(uint32_u *)(((char *)((void *)a1)) + v4);
    return;
}

void class_146478d00::sub_14150dc60(void *a2, void *a3)
{
    struct s_14150dc60_32 *v1, *v18;
    struct s_14150dc60_33 *v2;
    uint64_t v3, v8, v9, v15, v20, v22;
    struct s_14150dc60_34 *v4;
    uint16_t v5;
    void *v6, *v7, *v10, *v16;
    float v11, v17;
    uint128_t v12, v14, v23;
    uint8_t v13;
    struct s_14150dc60_35 *v19;
    struct s_14027f120_0 *v21;
    uint32_t local_8c;

    v1 = (struct s_14150dc60_32 *)this->f0x10_64;
    v2 = (struct s_14150dc60_33 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1450bd950(v2->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_14150dc60_34 *)this->f0x8_64;
            v5 = v4->f0x20_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x18_64;
                v7 = (void *)(v3 + 4288);
                v8 = (uint32_t)v5 << 2;
                if (v1 == NULL) {
                    v9 = 0;
                    for (;;) {
                        v10 = ((char *)(v7)) + (uint64_t)*(uint32_u *)(((char *)(v6)) + v9) * 544;
                        v11 = *(float_u *)(((char *)(v10)) + 108);
                        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != 3.4028235e38f), (uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)(((char *)(v10)) + 100));
                        if (as_f32((uint32_t)v12) > 0.0f) break;
                        v9 = v9 + 4;
                        if (v8 == v9) goto L_b12;
                    }
                    v13 = 0;
                    v14 = *(uint32_u *)(((char *)(v10)) + 104);
                } else {
                    v15 = 0;
                    for (;;) {
                        v16 = ((char *)(v7)) + (uint64_t)*(uint32_u *)(((char *)(v6)) + v15) * 544;
                        v17 = *(float_u *)(((char *)(v16)) + 108);
                        v14 = *(uint32_u *)(((char *)(v16)) + 104);
                        v18 = (struct s_14150dc60_32 *)this->f0x10_64;
                        v12 = v_select32x4(insert128(0x7f7fffff, (uint32_t)-(int32_t)(3.4028235e38f != v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)*(uint32_u *)(((char *)(v16)) + 100));
                        if (__builtin_expect(!!(v18 == NULL), 0)) {
                            v13 = 0;
                        } else {
                            v19 = (struct s_14150dc60_35 *)v18->f0x10_64;
                            if (v19 == NULL) {
                                v13 = 0;
                            } else {
                                v20 = sub_144e6ea40(v19->f0x9c_32);
                                if (v20 == 0) {
                                    v13 = 0;
                                } else {
                                    v21 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v20)));
                                    local_8c = 0;
                                    v22 = sub_14027f120(v21, 0xb7bb323, &local_8c);
                                    if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
                                        v12 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32(local_8c))), 0, 32);
                                        v13 = 1;
                                    } else {
                                        v13 = 0;
                                    }
                                }
                            }
                        }
                        if (as_f32((uint32_t)v12) > 0.0f) break;
                        v15 = v15 + 4;
                        if (v8 == v15) goto L_b12;
                    }
                }
                *(uint32_u *)a2 = v12;
                if (__builtin_expect(!!(v13 != 0), 1)) {
                    v23 = v12;
                } else {
                    v23 = v14;
                }
                *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v14)), v12, v23);
                return;
            }
        }
    }
L_b12:
    *(uint32_u *)a2 = 0xbf800000;
    *(uint32_u *)a3 = 0xbf800000;
    return;
}
