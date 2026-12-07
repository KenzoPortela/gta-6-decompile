#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d2420.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/audio/audio_141154d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c50b0.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2dc50.h"
#include "americas/src/sub_story/game/system/system_1420d7cc0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac140.h"
#include "americas/src/sub_story/game/audio/audio_1425ac8b0.h"
#include "americas/src/sub_story/game/audio/audio_1425aca80.h"
#include "americas/src/sub_story/game/audio/audio_1443c7b70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/scene/scene_1451ab740.h"

void *sub_1443d2420(struct class_1465f93a0 *a1)
{
    void *v1;
    uint16_t v2;

    for (;;) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL && *(uint8_t *)v1 == 34) break;
        v2 = a1->f0xe0_16;
        if (v2 == 0xffff) {
            a1 = NULL;
            break;
        }
        a1 = (struct class_1465f93a0 *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
    }
    return (void *)a1;
}

void sub_1443d2470(struct s_1443d2470_0 *a1)
{
    a1->f0x36c_32 = 0;
    return;
}

uint64_t sub_1443d2480(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_1465f9250;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_1465f9220;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_1465f9210;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_1465f9230;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_1465f9240;
        }
    }
    return 0;
}

int8_t class_1465f92b0::vf18()
{
    return this->f0x120_32 != 0xffff;
}

int32_t class_1465f93a0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v7, v10, v19, v29, v32, v34;
    uint8_t v2, v14;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v22, *v23, *v24;
    uint32_t v15, v17, v18, v25, v26, v27, v28, v30, v31, v33;
    struct s_1443d24f0_33 *v16;
    struct s_1443d24f0_32 *v20;
    int16_t v21;
    uint128_t local_e0;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    local_d0 = v1;
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = this->f0x7e_8;
    sub_144dde7c0(&local_c8, v2);
    v3 = sub_14054fcb0(12, v2);
    if (__builtin_expect(!!((uint16_t)v3 == 0xffff), 0)) {
        sub_144dde7b0(local_c8);
        return 16;
    }
    v4 = (uint64_t)v2 * 0x8ad0;
    v5 = (void *)(*(uint64_u *)&g_14ab73aa0 + v4);
    v6 = *(ptr_u *)(((char *)(v5)) + 0x8ac0);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v7 = a5;
        v8 = ((char *)(v6)) + (uint16_t)v3 * *(uint32_u *)&g_14ab73a8c;
        v9 = ((char *)(v8)) + 8;
        *(uint64_u *)v8 = 0;
        sub_144e65ca0(v9, 0xffffffff);
        sub_14054fc90(((struct s_14054fc90_0 *)(v4 + *(uint64_u *)&g_14ab73aa0)), (uint16_t)v3);
        sub_144dde7b0(local_c8);
        *(uint32_u *)v9 = 0xffffffff;
        *(uint32_u *)v8 = 0;
        this->f0x128_16 = ((uint64_t)v8 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
        v10 = ((struct class_1465f9120 *)(this))->sub_1450c1380(a3, ((struct s_140203450_3 *)(a4)), ((void *)(v7)), ((uint64_t)(&local_d0)));
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v10)));
        if (this->f0xb4_16 == 0xffff) {
            return (uint64_t)local_d0;
        }
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 == NULL || *(uint64_u *)(((char *)(v11)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            return (uint64_t)local_d0;
        }
        v12 = (void *)this->f0x18_64;
        if (v12 == NULL) {
            return 0;
        }
        v13 = ((char *)(v12)) + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v14 = *(uint8_t *)(((char *)(v13)) + 12);
        if (v14 == 0) {
            v15 = *(uint32_u *)(((char *)(v13)) + 4);
            if (v15 == 0) {
                v16 = (struct s_1443d24f0_33 *)sub_1443d2420(this);
                if (v16 == NULL) {
                    return 0;
                }
                v17 = v16->f0x100_32;
                v18 = v16->f0x108_32;
                v19 = v16->f0x104_32;
                local_e0 = 0;
                sub_1443d2b80(this, v17, v17, v19, v18, __unset(stack_30), __unset(stack_38));
                return 0;
            }
            v20 = (struct s_1443d24f0_32 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
            if (v20 == NULL) {
                return 0;
            }
            v21 = v20->f0xd6_16;
            if (v21 == 0xffff) {
                return 0;
            }
            v22 = *(ptr_u *)(((char *)(v11)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0);
            if (v22 == NULL) {
                return 0;
            }
            v23 = ((char *)(v22)) + v21 * *(uint32_u *)&g_14ab73a8c;
            if ((*(uint8_t *)(((char *)(v23)) + 1594) & 0x20) != 0) {
                return 0;
            }
            v24 = *(ptr_u *)(((char *)(v23)) + 800);
            if (v24 == NULL) {
                return 0;
            }
            local_cc = 0;
            VCALL(v24, 18)(v24, v15, &local_c8, &local_cc);
            v25 = local_c8;
            v26 = local_cc;
            if (__builtin_expect(!!(((v26 != 0) & (v25 != 0)) != 1), 0)) {
                return 0;
            }
            v27 = (uint32_t)sub_1425aca80(v25, v26, 0);
            if (__builtin_expect(!!(v27 != 0), 0)) {
                v28 = local_c8;
                v29 = local_cc;
                local_e0 = 0;
                sub_1443d2b80(this, v28, v28, v29, v27, __unset(stack_30), __unset(stack_38));
                *(uint32_u *)v13 = v27;
                return 0;
            }
        } else {
            v30 = *(uint32_u *)(((char *)(v13)) + 8);
            sub_141c12e50(&local_c8, ((char *)(v13)) + 13, (uint8_t)((uint8_t)(v14 < 127 ? (uint32_t)v14 : 127) + 1));
            v31 = *(uint32_u *)v13;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, &local_c8,   &v32);
            v33 = (uint32_t)sub_1425aca80(v30, (uint32_t)v32, v31);
            if (v33 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, &local_c8,   &v34);
                local_e0 = 0;
                sub_1443d2b80(this, v30, v30, (uint32_t)v34, v33, __unset(stack_30), __unset(stack_38));
                *(uint32_u *)v13 = v33;
                return 0;
            }
        }
        return 4;
    }
    sub_14054fc90(((struct s_14054fc90_0 *)(v5)), (uint16_t)v3);
    sub_144dde7b0(local_c8);
    return 16;
}

int32_t class_1465f93a0::vf16(struct s_1403de100_0 *a2, uint8_t a3)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2;
    void *v3, *v5, *v6;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else {
        v1 = ((uint64_t)a2 - *(uint64_u *)&g_14a9246e8) / 2152;
    }
    v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0;
    v3 = *(ptr_u *)(v2 + 0x8ac0);
    if (v3 == NULL) {
        v4 = 18;
    } else if (v1 == -1) {
        v4 = 3;
    } else {
        v5 = ((char *)(v3)) + this->f0x128_16 * *(uint32_u *)&g_14ab73a8c;
        v6 = ((char *)(v5)) + 8;
        v7 = *(uint32_u *)v6;
        if (v7 > 0xfffffffd) {
            return 19;
        }
        if (this->f0xb4_16 == 0xffff || *(uint64_u *)(v2 + 0x8ab8) == 0) {
            return 9;
        }
        v8 = (uint32_t)sub_1451ab740(a2, v7, *(uint32_u *)v5);
        if (a3 == 0) {
            this->f0x11c_32 = v1;
            if (__builtin_expect(!!(v8 == 3), 1)) {
                if ((this->f0xf8_8 & 0x20) == 0) {
                    return 5;
                }
                sub_141154d30(a2, *(uint32_u *)v6, *(uint32_u *)v5, (uint8_t)(((uint32_t)this->f0xfe_8 >> 4) & 3));
                this->f0x100_64 = (uint64_t)a2;
                return 0;
            }
            if (v8 == 1) {
                return 0;
            }
            if (__builtin_expect(!!(v8 == 0), 1)) {
                this->f0x100_64 = 0;
                return sub_1443d29d0(this);
            }
        } else if (v8 != 2) {
            if (v8 != 0) {
                return 0;
            }
            return (uint32_t)this->f0x12a_8;
        }
        v4 = 4;
    }
    return v4;
}

int32_t sub_1443d29d0(struct class_1465f93a0 *a1)
{
    struct s_1443d29d0_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v7, v9;
    float v4;
    uint16_t v6;
    uint8_t v8;
    int64_t v10;
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_14007c640(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 264)), a1->f0x11c_32, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0x128_16 * *(uint32_u *)&g_14ab73a8c)) == 0), 0)) {
        return 15;
    }
    if (a1->f0x126_16 == 0xffff) {
        if ((uint8_t)sub_144fffa50(((char *)((void *)a1)) + 294, 0) == 0) {
            return 11;
        }
    }
    local_1c = 0;
    v1 = (struct s_1443d29d0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f13090)(((char *)((void *)a1)) + 264, &local_1c,   &v2);
    if (v1 == NULL) {
        v3 = 17;
    } else {
        v4 = (float)(int32_t)(int16_t)v1->f0xa_16 * 0.01f;
        v5 = insert128(v2, as_u32(v4), 0, 32);
        a1->f0x120_f32 = v4;
        v6 = v1->f0x8_16;
        v7 = v1->f0x4_32;
        v8 = v1->f0x1d_8;
        if (v7 == -1) {
            v9 = v1->f0xc_32 - v1->f0x10_16;
        } else {
            v9 = v1->f0x0_32;
        }
        v10 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v9 * 1000.0f / ((float)(int32_t)(uint32_t)v6 * (float)(int32_t)(uint32_t)v8)));
        a1->f0x118_32 = v10;
        sub_144fffba0(((struct class_1465f7e20 *)(a1->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8))), ((char *)((void *)a1)) + 294, v5, v10, v7 != -1, v1->f0x1a_16, 0xbf800000);
        sub_144fffaf0((uint32_t)(int16_t)a1->f0x108_16);
        if (__builtin_expect(!!((uint8_t)sub_144fffa40(a1->f0x126_16, 0xb14f6259, a1->f0x108_32) == 0), 1)) {
            v3 = 12;
        } else {
            a1->f0x12a_8 = 1;
            v3 = 1;
        }
    }
    return v3;
}

int32_t sub_1443d2b80(struct s_1443d2b80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v12, v13, v16, v17, v18;
    uint32_t v5, v7, v8, v9, v11, v14;
    int32_t v10;
    struct s_1443d2b80_32 *v15;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_88[80];

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a6;
    v3 = ((char *)(v1)) + a1->f0x128_16 * *(uint32_u *)&g_14ab73a8c;
    if (v2 == 0) {
        if (a5 == 0) {
            return 0;
        }
        v4 = ((char *)(v3)) + 8;
        v5 = a3 == 0 ? a2 : a3;
        local_d8 = v5;
        local_dc = a4;
        v6 = sub_1425ac8b0(a2, &local_d8, &local_dc, &a5, ((uint64_t)(v4)));
        v7 = v6;
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return v7;
        }
        sub_141d2dc50(local_88, ((void *)("_%02d")), a5);
        v8 = local_dc;
        v9 = (uint32_t)sub_144fc21d0(local_88, v8);
        *(uint32_u *)v3 = v9;
        v10 = *(uint32_u *)&g_149ce107c;
        if (v10 != 0) {
            v11 = *(uint32_u *)v4;
            v12 = (int64_t)v10 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(g_149ce1078 + v13) != v11) goto continue_1443d2cf3;
                v14 = *(uint32_u *)&g_149ce1068;
                if (v14 == 0) break;
                v15 = ((struct s_1443d2b80_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ce1060 + ((uint64_t)(v9 % v14) << 3))));
                for (;;) {
                    if (v15 == NULL) goto break_1443d2d47;
                    if (v9 == v15->f0x0_32) {
                        *(uint32_u *)v3 = v15->f0x4_32;
                        goto break_1443d2d47;
                    }
                    v15 = (struct s_1443d2b80_32 *)v15->f0x8_64;
                }
            continue_1443d2cf3:
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    break_1443d2d47:
        a1->f0x110_32 = v8;
        a1->f0x10c_32 = v5;
        return v7;
    }
    v16 = a7;
    if (v16 != 0) {
        v17 = (uint32_t)v2 & 0x1ff;
        sub_1420d7cc0(local_88, ((void *)("%llx")), v2);
        sub_1420d7cc0(&local_d8, ((void *)("%s\\%llx")), v16, v17);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_88,   &v18);
        *(uint32_u *)v3 = v18;
        sub_1425ac140(&local_dc, &local_d8);
        *(uint32_u *)(((char *)(v3)) + 8) = local_dc;
        return ((uint64_t)&local_dc & 0xffffffffffffff00) | 1;
    }
    return 0;
}
