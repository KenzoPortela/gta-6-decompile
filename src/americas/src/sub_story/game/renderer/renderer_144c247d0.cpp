#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c247d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/scene/scene_141b38fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54db0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t class_14670b970::vf17(struct s_140004850_16 *a2)
{
    sub_144c24ed0(((struct class_1463cda20 *)(this->f0x48_64)), this->f0xa4_32);
    this->sub_144c24f00(a2);
    return 1;
}

void class_14670b970::vf19(struct class_1463cd830 *a2)
{
    struct s_144c24810_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v12;
    bool v4, v9, v14, v18;
    struct s_144c24810_33 *v5;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
    sub_140cb5060(&local_40, a2, ((void *)(local_48)));
    v1 = (struct s_144c24810_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x208_64 = 0xffffffffffffffff;
    }
    if ((this->f0x88_8 & 4) == 0) {
        return;
    }
    if (this->f0x9c_32 == -1) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_144c24810_33 *)sub_142441340(this->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x84_32;
                if (__builtin_expect(!!(v6 >= 3), 0)) {
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                    if (v6 == 4) break;
                    this->sub_141d54db0(a2); return;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v7 = v2;
        v8 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 + 256);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14ab45cb0;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_14ab45cb0;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b21;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14ab45cb0;
        do {
            local_50 = v16;
            for (; v16 <= 4294967295; v16 = local_50) {
                if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_50) != 0) goto L_b21;
            }
            v17 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_50 != (uint64_t)v16);
    L_b21:
        v2 = v7;
    }
    return;
}

uint64_t class_14670b970::vf20()
{
    return sub_144c24ed0(((struct class_1463cda20 *)(this->f0x48_64)), this->f0xa4_32);
}

void class_14670b970::vf21(struct s_1402422a0_32 *a2)
{
    if (a2 == NULL || a2->f0x43c_32 != 7) {
        return;
    }
    sub_144c24ed0(((struct class_1463cda20 *)(this->f0x48_64)), this->f0xa4_32); return;
}

void class_14670b970::vf22(struct class_1463cd830 *a2)
{
    this->sub_144c24bc0(a2); return;
}

void class_14670b970::vf41(struct class_1463cd830 *a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_144c24a30_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    if (this->f0x9c_32 == -1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144c24a30_32 *)sub_142441340(this->f0x9c_32);
            if (v4 == NULL) {
                this->sub_144c24dc0(a2);
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
            }
            v5 = v4->f0x84_32;
            if (__builtin_expect(!!((v5 > 4 || v5 == 3) && this->f0xad_8 == 1), 0)) {
                this->sub_144c24bc0(a2);
            }
            this->sub_144c24dc0(a2);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_14ab45cb0;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_14ab45cb0;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b19;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_14ab45cb0;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_40) != 0) goto L_b19;
            }
            v16 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b19:
        v1 = v6;
    }
}

void class_14670b970::sub_144c24bc0(struct class_1463cd830 *a2)
{
    uint32_t v1, v2, v8, v10, v12, v14, v16;
    bool v3, v5, v13, v18, v22;
    struct s_144c24bc0_32 *v4;
    uint8_t v6, v7, v9;
    uint64_t v11;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (this->f0x9c_32 == -1) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
    sub_140cb5060(&local_50, a2, ((void *)(local_48)));
    local_54 = 0;
    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b2:
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144c24bc0_32 *)sub_142441340(this->f0x9c_32);
            v5 = v4 == NULL;
            if (v5) {
                v6 = 0;
                v7 = 0;
            } else if (v4->f0x84_32 != 2) {
                sub_142441e50(((struct s_142441e50_0 *)(v4)), &local_54);
                v8 = v4->f0x84_32;
                v6 = (v8 != 4) & (v8 > 2);
                v7 = 0;
            } else {
                v7 = 1;
                v6 = 0;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            if (v5 || local_50 == 0 || a2->f0x43c_32 == 8) break;
            if (v7 != 0) {
                v9 = 1;
            } else {
                if (v6 != 0) {
                    this->sub_141d54db0(a2);
                }
                v10 = this->f0xa4_32;
                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_60);
                sub_142446670(*(uint32_u *)(local_60 + 92), v10);
                v9 = 0;
            }
            this->f0xad_8 = v9;
            return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 256);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
        v15 = *(uint64_u *)&g_14ab45cb0;
        v16 = v14;
        while (v16 != 0) {
            if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                pause();
                v15 = *(uint64_u *)&g_14ab45cb0;
            } else {
                v17 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v18 = v15 == v17;
                v19 = v18 ? v15 : v17;
                if (__builtin_expect(!!(v15 == v19), 0)) {
                    v1 = v11;
                    goto continue_b2;
                }
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = *(uint64_u *)&g_14ab45cb0;
        do {
            local_60 = v20;
            for (; v20 <= 4294967295; v20 = local_60) {
                if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_60) != 0) {
                    v1 = v11;
                    goto continue_b2;
                }
            }
            v21 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_60 != (uint64_t)v20);
        v1 = v11;
    }
    return;
}

void class_14670b970::sub_144c24dc0(struct class_1463cd830 *a2)
{
    struct s_144c24dc0_32 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6;
    struct s_144c24dc0_33 *v5;
    uint128_t v8;
    uint32_t local_4c;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (this->f0xb5_8 != 1) {
        return;
    }
    if (this->f0xb6_8 != 0) {
        return;
    }
    v1 = (struct s_144c24dc0_32 *)this->f0x8_64;
    if (v1->f0x68_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v1->f0x60_64 + (v2 << 3);
        v4 = *(uint32_u *)v3;
        v5 = (struct s_144c24dc0_33 *)sub_142446240(v4, *(uint32_u *)(v3 + 4));
        if (v5 == NULL) goto continue_b10;
        sub_140019da0(v5->f0x4_32, &local_4c);
        v6 = local_4c;
        if (((v6 != 0) & (v4 != 0)) != 1) goto continue_b10;
        v7 = sub_142446c00(a2->f0x5c_32, this->f0xa4_32);
        if ((uint16_t)v7 == 0xffff) goto continue_b10;
        ((void (*)(FD_ANYARGS))sub_142446830)(a2->f0x5c_32, this->f0xa4_32, this->f0xa0_32,   &v8);
        if (as_f64((uint64_t)v8) > 0.0) {
            sub_142446740(v4, v6, (uint16_t)v7, v8);
            this->f0xb6_8 = 1;
            return;
        }
    continue_b10:
        v1 = (struct s_144c24dc0_32 *)this->f0x8_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x68_16);
    return;
}

uint64_t sub_144c24ed0(struct s_1453588a0_0 *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_1453588a0(a1, &local_18);
    return sub_142446590(*(uint32_u *)(local_18 + 92), a2, 0);
}

void class_14670b970::sub_144c24f00(struct s_140004850_16 *a2)
{
    float v1;
    uint128_t v2, v3;
    struct s_145100c20_0 *v4;
    uint32_t v5, v6, v10, v12, v14;
    bool v7, v11, v16, v20;
    uint64_t v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    sub_142446a30(a2->f0x5c_32, this->f0xa4_32, this->f0xa0_32);
    v1 = this->f0x40_f32;
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    if (__builtin_expect(!!(v1 > as_f32((uint32_t)v2) - as_f32((uint32_t)v3)), 1)) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (this->f0x9c_32 == -1) {
        return;
    }
    v4 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145100c20(v4, &local_70);
    if (local_70 == 0) {
        return;
    }
    sub_145227d40(v4, &local_60);
    if (local_60 == 0) {
        return;
    }
    sub_145227d40(v4, &local_68);
    if ((*(uint8_t *)(local_68 + 104) & 1) == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint64_t)(sub_142441340(this->f0x9c_32)));
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            if (v8 == 0) break;
            sub_144c25100(this, __noarg, __noarg, __noarg); return;
        }
        v9 = v5;
        v10 = atomic_cas32((uint64_t)&g_14ab45ca8, v5, v5 + 256);
        v11 = v5 == v10;
        if (v5 != v10) {
            v5 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_14ab45cb0;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_14ab45cb0;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b24;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_14ab45cb0;
        do {
            local_70 = v18;
            for (; v18 <= 4294967295; v18 = local_70) {
                if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_70) != 0) goto L_b24;
            }
            v19 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_70 != (uint64_t)v18);
    L_b24:
        v5 = v9;
    }
    return;
}

void sub_144c25100(struct class_14670b970 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_18;

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
    sub_141cf35c0(((struct class_146707380 *)(a1)), ((struct s_14023cbc0_0 *)(local_18)), 1, (a4 & 0xffffffffffffff00) | 1); return;
}
