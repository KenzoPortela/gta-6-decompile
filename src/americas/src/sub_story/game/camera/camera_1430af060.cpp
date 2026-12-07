#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec400.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec460.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abe0.h"
#include "americas/src/sub_story/game/peds/peds_141c1ac20.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/camera/camera_142f81380.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_14591f300.h"
#include "americas/src/sub_story/game/peds/peds_145d296f0.h"
#include "americas/src/sub_story/game/peds/peds_145d29710.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2db0.h"

uint64_t class_1463c9130::vf31()
{
    struct s_145ed2db0_0 *v1;
    void *v2;
    uint32_t v3, v4, v7, v8, v10, v11, v13;
    uint64_t v5, v12;
    struct s_1430af060_32 *v6;
    struct s_1430af060_33 *v9;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145ed2db0_0 *)this->f0x358_64;
    if (v1 != NULL) {
        sub_145ed2db0(v1);
    }
    v2 = ((char *)((void *)this)) + 968;
    sub_144f16940(v2, &local_4c);
    if ((~local_4c & 0xfffffff) != 0) {
        sub_144fefc30(v2);
    }
    v3 = this->f0x3bc_32;
    if ((uint8_t)sub_1403e33e0(v3) != 0) {
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 624);
        v4 = this->f0x378_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        sub_1430aed40(v5, v3, &local_48, &local_38);
        sub_1430aeda0(((struct s_141667fe0_0 *)(this)));
    }
    sub_141aebfe0(((struct s_141667fe0_0 *)(this)));
    sub_141aeb990(((struct s_141667fe0_0 *)(this)), 3);
    sub_1430aea40(this);
    sub_145ed2ae0(this);
    sub_141aebbf0(this);
    sub_141aec590(this, 1);
    sub_145d296f0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v9 = (struct s_1430af060_33 *)this->f0x10_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        sub_141c1abe0(((struct s_141667fe0_0 *)(this)));
        return sub_141c1ac20(((struct s_141667fe0_0 *)(this)));
    }
    if ((uint8_t)sub_145d29710(this, v9->f0x9c_32) != 0) {
        v10 = this->f0x378_32;
        local_28 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_1430af620(v10, &local_28);
    }
    sub_141aec3b0(v9);
    sub_141aec4d0(this, v9);
    sub_141aec210(this, v9);
    sub_141aec400(v9->f0x9c_32);
    sub_141aebfd0(v9->f0x9c_32);
    v11 = v9->f0x9c_32;
    v12 = ((uint64_t)(sub_144d9f7c0(v11)));
    if (v12 == 0) {
        v13 = v11;
    } else {
        sub_1409e9e00(((struct s_140030170_0 *)(v12 + 8144)), 20);
        v13 = v9->f0x9c_32;
    }
    sub_141aec460(this, v13);
    sub_142f81380(v9->f0x9c_32, ((char *)((void *)this)) + 256, 0xb0b01e11, 0xe057cb41);
    sub_141c1abe0(((struct s_141667fe0_0 *)(this)));
    return sub_141c1ac20(((struct s_141667fe0_0 *)(this)));
}

uint64_t class_1463c9130::sub_1430af250()
{
    return this->f0x348_64;
}

uint64_t class_1463c9130::vf87(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1430af260_32 *v1;
    struct s_1430af260_33 *v2;
    uint32_t v3, v4, v5, v9, v11, v13, v16, v18, v24;
    int32_t v6, v10, v17, v21;
    struct s_1430af260_34 *v7;
    uint64_t v8, v20;
    struct s_1450cb0e0_0 *v12;
    void *v14, *v15, *v22, *v25;
    struct s_1430af260_35 *v19;
    struct s_1450cb0e0_0 *v23;
    uint32_t local_2c;

    v1 = (struct s_1430af260_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1430af260_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((this->f0xc1_8 & 0x40) != 0) {
        v3 = this->f0xd0_32;
        v4 = this->f0x3e0_32;
        local_2c = v4;
        v5 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | ((int32_t)(v3 << 21) >> 5));
        v6 = v2->f0x3d4_32;
        if (__builtin_expect(!!(v6 >= 1), 0)) {
            v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
            v8 = (uint32_t)v6;
            do {
                v9 = v7->f0x0_32 ^ v5;
                if (v9 >= 256) {
                    a3 = v9;
                    goto continue_b5;
                }
                v10 = v7->f0x4_32;
                v11 = (uint32_t)v10 & 0x7fffffff;
                if (v11 != 0x5d2e21e4) {
                    a3 = (uint32_t)v10;
                    a4 = v11;
                    goto continue_b5;
                }
                if (v10 < 0) {
                    v12 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
                    if (v12 == NULL) {
                        v13 = 0x5d2e21e4;
                        a3 = (uint32_t)v10;
                        a4 = v11;
                    } else {
                        sub_1450cb0e0(v12, ((char *)((void *)v7)) + 8);
                        v13 = v7->f0x4_32 & 0x7fffffff;
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                    v7->f0x8_64 = 0;
                    v7->f0x4_32 = v13;
                } else {
                    if (v7->f0x8_32 == v4) {
                        a3 = (uint32_t)v10;
                        a4 = v11;
                        goto L_b10;
                    }
                    a3 = (uint32_t)v10;
                    a4 = v11;
                }
                v7->f0x8_32 = v4;
                goto L_b10;
            continue_b5:
                v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if (__builtin_expect(!!((uint32_t)v6 != v2->f0x3d0_32), 0)) {
            v2->f0x3d4_32 = v6 + 1;
            v14 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v6 << 4);
            v15 = ((char *)(v14)) + 984;
            *(uint32_u *)v15 = v5 | 0xff;
            *(uint32_u *)(((char *)(v14)) + 988) = 0x5d2e21e4;
            sub_145ed2a80(((struct s_145ed0b80_0 *)(v15)), &local_2c);
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
L_b10:
    v1 = (struct s_1430af260_32 *)sub_1430af4e0(((struct s_141667fe0_0 *)(this)), 1, a3, a4);
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return (uint64_t)v1;
    }
    v16 = this->f0xd0_32;
    v17 = v2->f0x3d4_32;
    v18 = ((uint32_t)((int32_t)(v16 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v16 << 18) >> 17) & 0xfffff000) | ((int32_t)(v16 << 21) >> 5));
    if (__builtin_expect(!!(v17 >= 1), 0)) {
        v19 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
        v20 = (uint32_t)v17;
        do {
            if ((v19->f0x0_32 ^ v18) >= 256) goto continue_1430af39b;
            v21 = v19->f0x4_32;
            if (((uint32_t)v21 & 0x7fffffff) != 0x58e5f9f4) goto continue_1430af39b;
            if (v21 >= 0) {
                if (v19->f0x8_8 != (uint8_t)(uint64_t)v1) {
                    v22 = ((char *)((void *)v19)) + 8;
                    *(uint8_t *)v22 = (uint8_t)(uint64_t)v1;
                }
                return (uint64_t)v1;
            }
            v23 = (struct s_1450cb0e0_0 *)v19->f0x8_64;
            if (v23 == NULL) {
                v24 = 0x58e5f9f4;
            } else {
                sub_1450cb0e0(v23, ((char *)((void *)v19)) + 8);
                v24 = v19->f0x4_32 & 0x7fffffff;
                v1 = (struct s_1430af260_32 *)(uint64_t)(uint32_t)(uint64_t)v1;
            }
            v19->f0x8_64 = 0;
            v19->f0x4_32 = v24;
            v22 = ((char *)((void *)v19)) + 8;
            *(uint8_t *)v22 = (uint8_t)(uint64_t)v1;
            return (uint64_t)v1;
        continue_1430af39b:
            v19 = ((struct s_1409edf70_34 *)(((char *)((void *)v19)) + 16));
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if ((uint32_t)v17 != v2->f0x3d0_32) {
        v2->f0x3d4_32 = v17 + 1;
        v25 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v17 << 4);
        *(uint32_u *)(((char *)(v25)) + 984) = v18 | 0xff;
        *(uint32_u *)(((char *)(v25)) + 988) = 0x58e5f9f4;
        v22 = ((char *)(v25)) + 992;
        if (*(uint8_t *)v22 != (uint8_t)(uint64_t)v1) {
            *(uint8_t *)v22 = (uint8_t)(uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1430af4e0(struct s_1430af4e0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    if ((a1->f0x4f8_8 & 4) == 0) {
        return sub_1430af4f0(a1, a2, a3, a4);
    }
    return 0;
}

int32_t sub_1430af4f0(struct s_1430af4f0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    uint64_t v1, v8, v10, v13, v14;
    uint32_t v2, v3, v5, v6;
    uint8_t v4;
    int32_t v7, v9, v12;
    struct s_1430af4f0_32 *v11;
    uint8_t local_158[304];

    v1 = a1->f0x4f8_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((v1 >> 9) & 1) {
        return (uint64_t)v2;
    }
    v3 = a1->f0xd0_32;
    if ((uint8_t)sub_141667db0(v3, v1) != 0) {
        return (uint64_t)v2;
    }
    v4 = a1->f0x500_32;
    if ((v4 & 4) != 0) {
        return (uint64_t)v2;
    }
    if (a2 == 0) {
        v5 = v3 & 0x1fc0000;
    } else {
        if ((v4 & 1) != 0) {
            return (uint64_t)v2;
        }
        v6 = v3 & 0x1fc0000;
        if (((v6 != 0x140000) & !((v1 >> 10) & 1)) != 1) {
            return (uint64_t)v2;
        }
        v5 = v6;
    }
    if (v5 != 0xc0000) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v7 = a1->f0x68_32;
    if (v7 < 1) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v8 = (int64_t)v7 + 1;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
        if (v10 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v9 << 3) + 40) = v10;
            v9 = v9 + 1;
        }
        v8 = v8 - 1;
    } while (v8 > 1);
    if (v9 == 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    for (;;) {
        v11 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_158 + ((int64_t)v9 << 3) + 32)));
        if ((v11->f0xd0_32 & 0x7ff) == 13) break;
        v12 = v11->f0x68_32;
        v9 = v9 - 1;
        if (v12 < 1) goto continue_b22;
        v13 = (int64_t)v12 + 1;
        do {
            a4 = *(uint64_u *)(((char *)((void *)v11)) + (v13 << 3) + 16);
            if (a4 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v9 << 3) + 40) = a4;
                v9 = v9 + 1;
            }
            v13 = v13 - 1;
        } while (v13 > 1);
    continue_b22:
        if (v9 == 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
    }
    v14 = sub_14134c740(v11, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0);
    return v14;
}

void sub_1430af620(uint32_t a1, void *a2)
{
    struct s_1430af620_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v7, v9, v13;
    struct s_1430af620_33 *v6;
    struct s_1430af620_34 *v8;
    struct s_1430af620_35 *v10;
    struct s_1430af620_36 *v11;
    struct s_142c180c0_0 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)a2;
    v6 = (struct s_1430af620_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    local_48 = v5;
    sub_144dc3790(&local_48, &local_38);
    v7 = local_38;
    local_68 = v7;
    sub_140e7c2b0(v6, &local_58, &local_68);
    local_88 = v7;
    sub_14591f300(v6, &local_78, &local_88);
    v8 = (struct s_1430af620_34 *)v6->f0x40_64;
    v9 = v_fmul32x4((uint128_t)local_58, (uint128_t)local_78);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= 0.0f) {
        local_98 = v7;
        sub_142c181f0(v8, 1.0f, 0, ((struct s_140005a50_0 *)(&local_98)), 2);
    } else {
        local_98 = v7;
        sub_142c180c0(v8, 1.0f, 0, ((struct s_140005a50_0 *)(&local_98)), 2);
    }
    v10 = (struct s_1430af620_35 *)sub_140c82270(*(uint64_u *)(v6->f0x40_64 + 24));
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1430af620_36 *)sub_144fbbe70(v10->f0x9c_32);
    if (v11 != NULL) {
        local_68 = v7;
        sub_140e7c2b0(v11, &local_58, &local_68);
        local_88 = v7;
        sub_14591f300(v11, &local_78, &local_88);
        v12 = (struct s_142c180c0_0 *)v11->f0x40_64;
        v13 = v_fmul32x4((uint128_t)local_58, (uint128_t)local_78);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 0.0f) {
            local_98 = v7;
            sub_142c181f0(v12, 1.0f, 0, ((struct s_140005a50_0 *)(&local_98)), 2);
        } else {
            local_98 = v7;
            sub_142c180c0(v12, 1.0f, 0, ((struct s_140005a50_0 *)(&local_98)), 2);
        }
    }
    return;
}
