#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c80db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16b20.h"
#include "americas/src/sub_story/game/control/control_1423be3e0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce590.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ce660.h"
#include "americas/src/sub_story/game/camera/camera_144a502d0.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/physics/physics_144c80c80.h"
#include "americas/src/sub_story/game/physics/physics_144c816d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f60.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe930.h"
#include "americas/src/sub_story/game/peds/peds_145e754c0.h"

void class_14670eb00::vf40(struct s_144c3df10_1 *a2, uint32_t a3)
{
    struct s_144c80db0_32 *v1;
    struct s_144c80f40_2 *v2;
    uint32_t v3;

    v1 = (struct s_144c80db0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (((a3 != 1) | (v1 == NULL)) != 0) {
        return;
    }
    if (!(a2->f0x468_f32 >= 0.0f)) {
        return;
    }
    v2 = (struct s_144c80f40_2 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    this->sub_144c80f40(v1, v2);
    v3 = this->f0x98_32;
    if (v3 == 1) {
        this->sub_144c813b0(v1->f0x9c_32); return;
    }
    if (v3 == 0) {
        this->sub_144c812e0(v1); return;
    }
    return;
}

int32_t class_14670eb00::vf44()
{
    uint64_t v1;

    this->f0x80_8 = this->f0x80_8 | 8;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    this->f0x98_32 = (uint32_t)sub_144c80ea0(((void *)(*(uint64_u *)(this->f0x8_64 + 56))));
    v1 = sub_144c80ee0(((struct s_144c80ee0_0 *)(*(uint64_u *)(this->f0x8_64 + 56))));
    this->f0x9c_32 = v1;
    return v1;
}

int32_t sub_144c80ea0(void *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 2;
    } else {
        v2 = *(uint32_u *)(VCALL(a1, 1)(a1)   + 104);
        if (v2 == *(uint32_u *)(*(uint64_u *)&g_146dd6b80 + 104)) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(v2 != *(uint32_u *)(*(uint64_u *)&g_146dd6ba0 + 104)) << 1;
        }
    }
    return v1;
}

int32_t sub_144c80ee0(struct s_144c80ee0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return 3;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = *(uint32_u *)(VCALL(v1, 1)(v1)   + 104);
        if (v3 == *(uint32_u *)(*(uint64_u *)&g_146dd6bc0 + 104)) {
            v2 = 1;
        } else if (v3 == *(uint32_u *)(*(uint64_u *)&g_146dd6be8 + 104)) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(v3 == *(uint32_u *)(*(uint64_u *)&g_146dd6c08 + 104)) ^ 3;
        }
    }
    return v2;
}

void class_14670eb00::sub_144c80f40(struct s_1400016d0_33 *a2, struct s_144c80f40_2 *a3)
{
    uint32_t v1, v3, v8, v10, v13, v14, v20, v29, v31, v34, v35;
    struct s_144c80f40_37 *v2, *v4;
    struct s_144c80f40_34 *v5, *v18;
    struct s_144c80f40_35 *v6, *v19;
    struct s_144c80f40_39 *v7;
    struct s_144c80f40_42 *v9;
    uint64_t v11, v16, v23, v24, v25, v30, v32;
    struct s_144c80f40_43 *v12;
    void *v15, *v17, *v21, *v22, *v27;
    struct s_144c80f40_36 *v26;
    struct s_144c80f40_38 *v28;
    struct s_144c80f40_44 *v33;
    uint32_t local_7c;
    uint8_t local_78[17];
    uint8_t local_60[16];

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        v2 = (struct s_144c80f40_37 *)a3->f0x88_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x30_32;
        }
        this->f0xb8_32 = v3;
        v4 = (struct s_144c80f40_37 *)a3->f0x88_64;
    } else if (v1 == 2) {
        v5 = ((struct s_144c80ee0_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_144c80f40_35 *)v5->f0x8_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_144c80f40_39 *)sub_144f3f020(a2->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
        local_7c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_7c = 0;
        }
        sub_1437e8a30(v7, v6->f0x8_32, &local_7c);
        v8 = v6->f0x8_32;
        v9 = (struct s_144c80f40_42 *)sub_1406d44d0(((struct s_14156c390_33 *)(v7->f0x30_64)), ((void *)(v7->f0x40_64)), v8);
        if (v9 == NULL || (v9->f0x34_8 & 0x20) == 0) {
            return;
        }
        v10 = v9->f0x8_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            return;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            return;
        }
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
            return;
        }
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) {
            return;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            return;
        }
        v16 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 156))));
        if (v16 == 0) {
            return;
        }
        this->f0xb8_32 = v8;
        v17 = (void *)sub_1401ec990(((void *)(v16)));
        v4 = (struct s_144c80f40_37 *)sub_140533e30(a3->f0x17c_32, ((void *)(a3->f0x180_64)), v17);
    } else {
        if (v1 != 1) {
            return;
        }
        v18 = ((struct s_144c80ee0_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (v18 == NULL) {
            return;
        }
        v19 = (struct s_144c80f40_35 *)v18->f0x8_64;
        if (v19 == NULL) {
            return;
        }
        v20 = v19->f0xc_32;
        if (v20 == 0) {
            return;
        }
        v21 = ((char *)((void *)v19)) + 8;
        sub_1413ce3c0(((struct s_1413ce3c0_0 *)(local_78)));
        if ((void *)v21 != local_78) {
            *(uint32_u *)&local_78[4] = 0;
            v22 = (void *)v19->f0x10_64;
            v23 = (uint64_t)v20 << 2;
            if (*(uint32_u *)local_78 < v20) {
                v24 = *(uint64_u *)&local_78[8];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint64_u *)&local_78[8] = 0;
                *(uint32_u *)local_78 = 0;
                v25 = sub_144d9c140(4, v23);
                *(uint64_u *)&local_78[8] = v25;
                if (v25 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)local_78 = v20;
            }
            memcpy(((void *)(*(uint64_u *)&local_78[8])), v22, v23);
            *(uint32_u *)&local_78[4] = v20;
        }
        *(uint8_t *)&local_78[16] = v19->f0x18_8;
        sub_1458fe930(((struct s_1458fe930_0 *)(local_60)), a2);
        *(ptr_u *)&local_60[8] = local_78;
        v26 = (struct s_144c80f40_36 *)sub_141c16b20(((struct s_141b9c490_2 *)(local_60)));
        if (v26 == NULL) {
            v4 = NULL;
        } else {
            v27 = ((char *)((void *)a3)) + 88;
            v4 = (struct s_144c80f40_37 *)sub_140533e30(a3->f0x17c_32, ((void *)(a3->f0x180_64)), ((char *)((void *)v26)) + 32);
            v28 = ((struct s_140052c00_37 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v27)), v26->f0x20_64, v26->f0x28_64, 1)));
            if (v28 == NULL) {
                v29 = 0;
            } else {
                v29 = v28->f0x30_32;
            }
            this->f0xb8_32 = v29;
        }
        *(uint32_u *)&local_78[4] = 0;
        v30 = *(uint64_u *)&local_78[8];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (v4 == NULL) {
        return;
    }
    v31 = v4->f0x18_32;
    if (v31 == 0x1ffff) {
        v32 = 0;
    } else {
        v33 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v34 = v31 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) != 0) {
            v32 = 0;
        } else if ((v35 & 0x7fe0000) != (v31 & 0xfffe0000)) {
            v32 = 0;
        } else {
            v32 = v34 * v33->f0x8_32 + v33->f0x0_64;
        }
    }
    this->f0xa0_64 = v32;
    *(uint128_u *)(((char *)((void *)this)) + 168) = *(uint128_u *)v4;
    return;
}

uint64_t class_14670eb00::sub_144c812e0(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v5;
    struct s_144c812e0_32 *v3;
    void *v4;
    struct s_144c812e0_33 *v6;

    v1 = ((uint64_t)(sub_14166aa10(a2)));
    if (v1 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_144c812e0_32 *)this->f0xa0_64;
    if (v3 == NULL || this->f0xa8_64 == 0 || this->f0xb0_64 == 0) {
        return v2;
    }
    v4 = (void *)(v1 + 5136);
    v5 = ((uint64_t)(sub_144eaa5a0(v3->f0x9c_32)));
    v6 = (struct s_144c812e0_33 *)sub_1417f1cd0(v3, 0);
    if (v6 != NULL) {
        if ((v6->f0xc0_8 & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 56) + 16) & 1) != 0) {
            sub_144a502d0(v3, v6, __noarg, __noarg);
        }
    }
    v1 = sub_1425638e0(((struct s_1412ea310_0 *)(v4)), v5);
    if (v1 != 0) {
        return sub_144c814f0(this, ((void *)(v1)));
    }
    return v1;
}

void class_14670eb00::sub_144c813b0(uint32_t a2)
{
    struct class_14670eb00 *self = this;
    struct s_144c81420_0 *v1;
    uint128_t local_28;

    v1 = (struct s_144c81420_0 *)sub_1404dd470(a2);
    if (v1 == NULL) {
        return;
    }
    if (sub_1450e1520(a2) != 0 && self->f0xa0_64 != 0) {
        if (self->f0xa8_64 != 0 && self->f0xb0_64 != 0) {
            local_28 = *(uint128_u *)&self->f0xa8_64;
            sub_144c81420(v1, ((struct s_1401eb240_34 *)(&local_28)));
        }
    }
    return;
}

void sub_144c81420(struct s_144c81420_0 *a1, struct s_144c81420_1 *a2)
{
    struct s_144c81420_32 *v1;
    struct s_1404e2e40_0 *v2;
    uint64_t v3;
    uint8_t local_3c[4];
    uint128_t local_38;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_144c81420_32 *)a1->f0x10_64;
    v2 = (struct s_1404e2e40_0 *)sub_140c59a70(v1->f0x60_32, ((void *)(v1->f0x68_64)), a2);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(a1, 1)(a1);
    if ((uint8_t)sub_1404e2e40(v2, (uint32_t)v3) != 0) {
        if ((uint8_t)sub_144fd5f60((uint32_t)v3) != 0) {
            sub_142ec0d10(((struct class_146396d00 *)(((char *)((void *)a1)) + 400)), local_3c, v2, 0x8f86de4f);
        } else if ((uint8_t)sub_1413f4a10((uint32_t)v3) != 0) {
            sub_142ec0d10(((struct class_146396d00 *)(((char *)((void *)a1)) + 400)), local_3c, v2, 0x8f86de4f);
        }
    }
    local_38 = *(uint128_u *)a2;
    sub_14114a4c0(a1, local_3c, ((struct s_1401eb240_34 *)(&local_38)), 1, 0xd14be095);
    sub_142ecc730(a1); return;
}

uint64_t sub_144c814f0(struct class_14670eb00 *a1, void *a2)
{
    struct s_14166aa10_0 *v1;
    uint64_t v2, v8;
    struct s_1401d89d0_1 *v3;
    struct s_144c814f0_33 *v4;
    struct s_144c814f0_35 *v5;
    uint32_t v6, v7, v9, v16, v17;
    uint16_t v10;
    void *v11;
    uint8_t v12, v14, v15;
    struct s_144c814f0_38 *v13;
    uint128_t v18;
    uint128_t local_d8;
    uint8_t local_c0[8];
    uint8_t local_b8[72];
    uint8_t local_60[32];

    v1 = (struct s_14166aa10_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    v2 = ((uint64_t)(sub_14166aa10(v1)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_144c814f0_33 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(a2)) + 128)), v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = ((struct s_144c80ee0_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    local_d8 = 0;
    v6 = v5->f0x10_32;
    if (((uint8_t)v6 & 8) != 0) {
        sub_145e754c0(v4, &local_d8, ((struct s_140014c20_0 *)(local_b8)));
        v7 = v5->f0x10_32;
    } else {
        v7 = v6;
    }
    v8 = v2 + 5136;
    v9 = (v4->f0xb4_32 >> 1) & 0x1f;
    v10 = (v7 >> 5) & 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(5);
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = v5->f0x10_32;
        v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v12 = 0;
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = ((uint8_t)v7 >> 2) & 1;
    v15 = (((uint8_t)v7 << 4) | (uint8_t)(v7 << 30 >> 28)) & 0x18;
    v16 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v17 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000;
    *(ptr_u *)local_b8 = a1;
    *(uint32_u *)&local_b8[8] = v17 | v16;
    *(uint64_u *)&local_b8[16] = v8;
    *(ptr_u *)&local_b8[24] = a2;
    if (v12 != 0) {
        sub_1455db994();
    }
    v18 = local_d8;
    *(ptr_u *)local_60 = local_b8;
    *(ptr_u *)&local_60[8] = (void *)sub_144c816d0;
    *(ptr_u *)&local_60[16] = (void *)sub_144c817b0;
    *(uint8_t *)&local_b8[32] = v15;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint128_t *)&local_b8[48] = v18;
    *(uint16_u *)&local_b8[64] = v10;
    *(uint8_t *)&local_b8[66] = v14;
    *(uint32_u *)&local_b8[68] = v9;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_c0);
    v2 = sub_140242550(local_60);
    return v2;
}
