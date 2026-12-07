#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07b20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a08020.h"
#include "americas/src/sub_story/game/streaming/streaming_140a080c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"

void class_1466399a0::vf2(struct s_140007b80_0 *a2)
{
    uint64_t v1, v5, v7, v8, v9, v14, v16, v17, v18, v21, v22;
    void *v2, *v4, *v6, *v20;
    struct s_140a07b20_32 *v3;
    uint8_t v10, v11;
    double v12;
    uint32_t v13, v15;
    struct s_140a07b20_33 *v19;
    uint8_t local_d8[16];
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    *(uint128_t *)local_d8 = *(uint128_u *)a2;
    v1 = *(uint64_u *)&local_d8[8];
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 32;
    v3 = NULL;
    for (;;) {
        v4 = *(ptr_u *)local_d8;
        v5 = *(uint64_u *)&local_d8[8];
        for (;;) {
            sub_140a080c0(v4, v5, ((struct s_140045f20_0 *)(local_c0)), 58);
            v6 = *(ptr_u *)local_c0;
            if (v6 == NULL) {
                return;
            }
            v7 = *(uint64_u *)&local_c0[8];
            if (v7 == 0) {
                return;
            }
            v8 = v7 + 1;
            v9 = v1 < v8 ? v1 : v8;
            v4 = ((char *)(v4)) + v9;
            v5 = v1 - v9;
            *(ptr_u *)local_d8 = v4;
            *(uint64_u *)&local_d8[8] = v5;
            v10 = *(uint8_t *)v6;
            if ((uint32_t)((int32_t)(int8_t)v10 - 48) > 9) break;
            *(ptr_u *)local_a8 = v6;
            *(uint64_u *)&local_a8[8] = v7;
            sub_140a07e00(((struct s_140a07ae0_0 *)(v2)), ((struct s_140045f20_0 *)(local_a8)));
            if (v1 == v9) goto break_b7;
            v1 = v5;
        }
        if (v10 > 100) {
            if (v10 > 102) {
                if (v10 != 103) {
                    if (v10 != 115) goto L_b33;
                    v11 = *(uint8_t *)(((char *)(v6)) + 1);
                    if (v11 == 119) {
                        v3 = (struct s_140a07b20_32 *)sub_142100420(((struct s_142100420_0 *)(this->f0x8_64 + 480)));
                        if (v3 != NULL) {
                            v12 = this->f0x38_f64;
                            ((struct class_146639710 *)((struct class_146639710 *)v3))->ctor(this->f0x8_64, f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v12), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v12));
                        }
                        *(uint64_u *)local_d8 = *(uint64_u *)local_d8 + *(uint64_u *)&local_d8[8];
                        *(uint64_u *)&local_d8[8] = 0;
                        break;
                    }
                    if (v11 != 101) {
                        v13 = (uint32_t)v11 - 101;
                    } else {
                        v13 = (uint32_t)*(uint8_t *)(((char *)(v6)) + 2) - 112;
                    }
                    if (v13 != 0) {
                        v1 = v5;
                        goto continue_b41;
                    }
                    sub_140a080c0(v4, v5, ((struct s_140045f20_0 *)(local_c0)), 58);
                    if (*(uint64_u *)&local_c0[8] == 0) {
                        v1 = v5;
                        goto continue_b41;
                    }
                    this->f0x25_8 = (this->f0x25_8 & 0x80) | (*(uint8_t *)*(uint64_u *)local_c0 & 0x7f);
                    v1 = v5;
                    goto continue_b41;
                }
                this->f0x26_8 = this->f0x26_8 & 0xfe;
                this->f0x30_32 = 2;
                v14 = (uint64_t)local_98;
            } else {
                if (v10 == 101) {
                    this->f0x26_8 = this->f0x26_8 & 0xfe;
                    goto L_140a07db1;
                }
                if (v10 != 102) goto L_b33;
                this->f0x30_32 = 0;
                v14 = (uint64_t)local_78;
            }
            sub_140a080c0(v4, v5, ((struct s_140045f20_0 *)(v14)), 58);
            sub_140a07e00(((struct s_140a07ae0_0 *)(v2)), ((struct s_140045f20_0 *)(v14)));
            v1 = v5;
            goto continue_b41;
        }
        v15 = (uint32_t)v10 - 32;
        if (v15 <= 39) {
            if (((uint64_t)0x6809 >> ((uint64_t)v15 & 0x3f)) & 1) {
                *(ptr_u *)local_68 = v6;
                *(uint64_u *)&local_68[8] = v7;
                v16 = (uint64_t)local_68;
                sub_140a07e00(((struct s_140a07ae0_0 *)(v2)), ((struct s_140045f20_0 *)(v16)));
                v1 = v5;
                goto continue_b41;
            }
            if (v10 != 69) {
                if (v10 != 71) goto L_b33;
                this->f0x30_32 = 2;
                v17 = (uint64_t)local_98;
                sub_140a080c0(v4, v5, ((struct s_140045f20_0 *)(v17)), 58);
                sub_140a07e00(((struct s_140a07ae0_0 *)(v2)), ((struct s_140045f20_0 *)(v17)));
                v1 = v5;
                goto continue_b41;
            }
        L_140a07db1:
            this->f0x30_32 = 1;
            v18 = (uint64_t)local_88;
            sub_140a080c0(v4, v5, ((struct s_140045f20_0 *)(v18)), 58);
            sub_140a07e00(((struct s_140a07ae0_0 *)(v2)), ((struct s_140045f20_0 *)(v18)));
            v1 = v5;
            goto continue_b41;
        }
    L_b33:
        v19 = (struct s_140a07b20_33 *)this->f0x8_64;
        v20 = (void *)v19->f0x20_64;
        if (v20 == NULL) {
            v1 = v5;
        } else {
            *(ptr_u *)local_c0 = v19;
            *(ptr_u *)&local_c0[8] = local_d8;
            *(ptr_u *)&local_c0[16] = local_58;
            v3 = (struct s_140a07b20_32 *)VCALL(v20, 1)(v20, local_c0, local_58, 58);
            v1 = *(uint64_u *)&local_d8[8];
        }
    continue_b41:
        if (v1 == 0) break;
    }
break_b7:
    if (v3 != NULL) {
        v21 = a2->f0x8_64;
        v22 = v21 < v8 ? v21 : v8;
        *(uint64_u *)local_c0 = v22 + a2->f0x0_64;
        *(uint64_u *)&local_c0[8] = v21 - v22;
        if (v21 > v8) {
            VCALL(v3, 2)(v3, local_c0);
        }
        sub_1445d7940(((struct s_143b99e10_0 *)(this->f0x8_64)), this, v3);
    }
    return;
}

void sub_140a07e00(struct s_140a07e00_0 *a1, struct s_140a07e00_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v8;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)v1;
    if (v2 == 32) {
        a1->f0x6_8 = a1->f0x6_8 | 2;
        v3 = a2->f0x8_64;
        v4 = v3 != 0;
        a2->f0x0_64 = a2->f0x0_64 + v4;
        a2->f0x8_64 = v3 - v4;
        v5 = a2->f0x0_64;
        v6 = (uint64_t)local_28;
        v7 = a2->f0x8_64;
    } else {
        if (v2 != 35) {
            v8 = (uint32_t)v2 - 43;
            if (v8 <= 5) {
                switch ((uint64_t)v8) {
                case 0:
                    a1->f0x5_8 = a1->f0x5_8 | 0x80;
                    v9 = a2->f0x8_64;
                    v10 = v9 != 0;
                    a2->f0x0_64 = a2->f0x0_64 + v10;
                    a2->f0x8_64 = v9 - v10;
                    v5 = a2->f0x0_64;
                    v6 = (uint64_t)local_38;
                    v7 = a2->f0x8_64;
                    goto L_b10;
                case 1: case 4:
                    break;
                case 2:
                    a1->f0x6_8 = a1->f0x6_8 | 4;
                    v11 = a2->f0x8_64;
                    v12 = v11 != 0;
                    a2->f0x0_64 = a2->f0x0_64 + v12;
                    a2->f0x8_64 = v11 - v12;
                    v5 = a2->f0x0_64;
                    v6 = (uint64_t)local_18;
                    v7 = a2->f0x8_64;
                    goto L_b10;
                case 3:
                    a1->f0x0_8 = a1->f0x0_8 & 0xe0;
                    v13 = a2->f0x8_64;
                    v14 = v13 != 0;
                    a2->f0x0_64 = a2->f0x0_64 + v14;
                    a2->f0x8_64 = v13 - v14;
                    v15 = sub_140a08020(a2, 0);
                    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | ((uint32_t)v15 & 0x1f);
                    return;
                case 5:
                    a1->f0x4_8 = (a1->f0x4_8 & 0x80) | 0x30;
                    v16 = a2->f0x8_64;
                    v17 = v16 != 0;
                    a2->f0x0_64 = a2->f0x0_64 + v17;
                    a2->f0x8_64 = v16 - v17;
                    v5 = a2->f0x0_64;
                    v6 = (uint64_t)local_58;
                    v7 = a2->f0x8_64;
                    goto L_b10;
                default:
                    __unreachable();
                }
            }
            local_68 = *(uint128_u *)a2;
            sub_140a07f80(a1, ((struct s_140045f20_0 *)(&local_68)));
            return;
        }
        a1->f0x6_8 = a1->f0x6_8 | 8;
        v18 = a2->f0x8_64;
        v19 = v18 != 0;
        a2->f0x0_64 = a2->f0x0_64 + v19;
        a2->f0x8_64 = v18 - v19;
        v5 = a2->f0x0_64;
        v6 = (uint64_t)local_48;
        v7 = a2->f0x8_64;
    }
L_b10:
    *(uint64_u *)v6 = v5;
    *(uint64_u *)(v6 + 8) = v7;
    sub_140a07e00(a1, ((struct s_140045f20_0 *)(v6)));
    return;
}

void sub_140a07f80(void *a1, struct s_140a07f80_1 *a2)
{
    uint64_t v1, v4, v6, v7, v8;
    void *v2;
    int64_t v3;
    uint32_t v5;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    while (*(uint8_t *)(((char *)(v2)) + v3) != 46) {
        v3 = v3 + 1;
        if (v1 == (uint64_t)v3) {
            v3 = 0xffffffffffffffff;
            break;
        }
    }
    v4 = sub_140a08020(a2, (*(uint32_u *)a1 >> 5) & 0x1f);
    v5 = (*(uint32_u *)a1 & 0xfffffc1f) | (((uint32_t)v4 & 0x1f) << 5);
    *(uint32_u *)a1 = v5;
    if (v3 >= 0) {
        *(uint32_u *)a1 = v5 & 0xffffffe0;
        v6 = a2->f0x8_64;
        v7 = v6 != 0;
        a2->f0x0_64 = a2->f0x0_64 + v7;
        a2->f0x8_64 = v6 - v7;
        v8 = sub_140a08020(a2, 0);
        *(uint32_u *)a1 = (*(uint32_u *)a1 & 0xffffffe0) | ((uint32_t)v8 & 0x1f);
    }
    return;
}
