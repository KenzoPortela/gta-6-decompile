#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d74ec0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d74ec0(uint32_t a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)(a1 >> 14) & 1;
    return;
}

uint64_t sub_144d74ed0(struct s_144d74ed0_0 *a1, void *a2)
{
    struct s_144d74ed0_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v22, v25;
    uint64_t v5, v9, v10, v24;
    uint8_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v23;

    v1 = (struct s_144d74ed0_32 *)sub_141a48d70(a2);
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(v1)));
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_1445c1a30(((struct s_140d42660_33 *)(v1)), 0);
        if (__builtin_expect(!!(v2 != 1), 1)) {
            v5 = sub_1445c1a30(((struct s_140d42660_33 *)(v1)), 1);
            v6 = v4 == 84;
            v7 = v6;
            v8 = (uint32_t)v5 == 76;
            if ((v6 & v8) != 0) {
                v9 = 5;
                v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
                goto L_b12;
            }
            v11 = v4 == 76;
            v10 = (__clobbered_r8 & 0xffffffffffffff00) | v11;
            v12 = (uint32_t)v5 == 84;
            if (__builtin_expect(!!((v11 & v12) != 0), 0)) {
                v9 = 5;
                goto L_b12;
            }
            v13 = (uint32_t)v5 == 82;
            v14 = v13;
            if ((v6 & v13) != 0) {
                v9 = 6;
                goto L_b12;
            }
            v15 = v4 == 82;
            v16 = v15;
            if ((v15 & v12) != 0) {
                v9 = 6;
                goto L_b12;
            }
            v17 = v4 == 66;
            v18 = (uint32_t)v5 == 66;
            if (__builtin_expect(!!(((v11 & v18) | (v8 & v17)) == 0), 1)) {
                v19 = v18;
                v20 = v17;
                goto L_b10;
            }
            v9 = 7;
            goto L_b12;
        }
        v3 = v4;
    }
    v7 = v3 == 84;
    v19 = 0;
    v16 = v3 == 82;
    v20 = v3 == 66;
    v14 = 0;
    v10 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v3 == 76);
L_b10:
    v21 = v19 & v16;
    v22 = 2 - (uint32_t)v7;
    if (!((v7 | v20 | v21) != 0)) {
        v9 = (uint8_t)v10 == 0 ? (uint32_t)v16 << 2 : 3;
    } else {
        v9 = v21 != 0 ? 8 : (v14 == 0 ? v22 : (v20 != 0 ? 8 : v22));
    }
L_b12:
    v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16);
    v24 = VCALL(v23, 16)(v23, v9, v10);
    v25 = v1->f0x18_32;
    v1->f0x18_32 = v25 - 1;
    if (__builtin_expect(!!(v25 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v1, __noarg)));
    }
    return v24;
}

void sub_144d75050(struct s_144d75050_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2, v6;
    struct s_140d3da50_0 *v4;
    struct s_144d75050_37 *v5;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   - 1;
    if (v2 > 7) {
        v3 = (void *)&g_14678d1bb;
    } else {
        v3 = *(ptr_u *)(g_14674adc0 + ((uint64_t)v2 << 3));
    }
    v4 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    v5 = (struct s_144d75050_37 *)sub_140d3da50(v4, v3, strlen(v3), 0);
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_1445c1b20(a2, ((void *)(v5->f0x0_64)), v5->f0x20_32);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}

uint64_t class_14672a790::vf18()
{
    struct s_144d75100_32 *v1;
    void *v2;

    v1 = (struct s_144d75100_32 *)this->f0x88_64;
    v2 = (void *)v1->f0x20_64;
    return VCALL(v2, 16)(v2, v1);
}

struct s_1400699b0_34 *class_14672a790::vf26()
{
    struct s_144d75120_16 *v1;

    v1 = (struct s_144d75120_16 *)this->f0x88_64;
    if (v1 != NULL) {
        v1->f0x88_8 = v1->f0x88_8 | 0x20;
    }
    return v1;
}

uint64_t class_146739880::vf11()
{
    struct s_144d75140_32 *v1;
    uint64_t v2;
    struct s_144d75140_34 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = (struct s_144d75140_32 *)this->f0x40_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 2012, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445daf30(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}

int32_t sub_144d75190(struct s_144d75190_0 *a1, void *a2)
{
    struct s_144d75190_32 *v1, *v3, *v9;
    uint32_t v2, v5, v6, v7, v10;
    int32_t v4;
    uint64_t v8;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a2));
    v2 = v1->f0x8_32 - 1;
    v1->f0x8_32 = v2;
    if ((v2 & 0x3fffff) == 0) {
        sub_140d05660(a1, v1);
        v3 = ((struct class_14663e700 *)(*(ptr_u *)a2));
        v4 = v3->f0x8_32;
        v5 = (uint32_t)v4 | 0x800000;
        v3->f0x8_32 = v5;
        if (v4 > -1) {
            v6 = v5;
        } else {
            sub_140d05660(a1, v3);
            v6 = v3->f0x8_32;
        }
        if (!((v6 >> 24) & 1)) {
            v7 = v6 | 0x1000000;
            v8 = a1->f0x80_64 + 16;
            v9 = ((struct class_14663e700 *)(*(ptr_u *)v8));
            v3->f0x18_64 = v9->f0x18_64;
            v3->f0x10_64 = (uint64_t)v9;
            v9->f0x18_64 = (uint64_t)v3;
            *(ptr_u *)v8 = v3;
            a1->f0x80_64 = (uint64_t)v3;
            v3->f0x8_32 = v7;
            v6 = v7;
        }
    } else if ((v2 & 0x70000000) == 0x30000000) {
        v6 = v2;
    } else {
        if ((v2 & 0x81000000) == 0) {
            return sub_14044e720(((struct s_14044e720_0 *)(v1->f0x20_64 & 0xfffffffffffffffc)), v1, 0);
        }
        v10 = (v2 & 0x8fffffff) | 0x30000000;
        v1->f0x8_32 = v10;
        v6 = v10;
    }
    return v6;
}

struct class_146737eb0 *class_146737eb0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_140eaeda0(((struct class_146739880 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146738390__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d75280_2 *a3)
{
    struct class_146737eb0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146737eb0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146737eb0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

uint64_t class_146739ba0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d75320_2 *a3)
{
    struct class_146739880 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146739880 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146739880 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

uint64_t class_146737e30__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d753c0_2 *a3)
{
    struct class_14672a790 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672a790 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672a790 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

uint64_t sub_144d75460(uint64_t a1, uint64_t a2, struct s_144d75460_2 *a3, uint64_t a4)
{
    struct s_144d75460_32 *v1;
    struct s_144d75460_33 *v2;
    struct s_144d75460_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d75460_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d75c30(((struct s_1400b5480_35 *)(v1->f0x88_64)), &local_18);
    v2 = (struct s_144d75460_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d75460_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d754e0(uint64_t a1, struct s_144d754e0_1 *a2, struct s_144d754e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d754e0_33 *v1;

    v1 = (struct s_144d754e0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d75c10(((struct s_1400b5480_35 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d75510(uint64_t a1, uint64_t a2, struct s_144d75510_2 *a3, uint64_t a4)
{
    struct s_144d75510_32 *v1;
    struct s_144d75510_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d75510_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d75b40(((struct s_144d75b40_0 *)(v1->f0x88_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d75510_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

void sub_144d75590(uint64_t a1, uint64_t a2, struct s_144d75590_2 *a3, uint64_t a4)
{
    struct s_144d75590_32 *v1;
    struct s_144d75590_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d75590_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d75ac0(((void *)(v1->f0x88_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d75590_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d75610(uint64_t a1, struct s_144d75610_1 *a2, struct s_144d75610_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75610_32 *v1;

    v1 = (struct s_144d75610_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d75a70(((struct s_144d75a70_0 *)(a3->f0x10_64)), ((struct s_144d75a70_1 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d75630(uint64_t a1, struct s_144d75630_1 *a2, struct s_144d75630_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d75630_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d75630_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d75a50(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d756a0(uint64_t a1, struct s_144d756a0_1 *a2, struct s_144d756a0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d75a30(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d756c0(uint64_t a1, uint64_t a2, struct s_144d756c0_2 *a3, uint64_t a4)
{
    struct s_144d756c0_32 *v1;
    struct s_144d756c0_34 *v2;
    struct s_144d756c0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d756c0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d75a20(*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d756c0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d756c0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d75740(uint64_t a1, struct s_144d75740_1 *a2, struct s_144d75740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75740_33 *v1;

    v1 = (struct s_144d75740_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d759f0(((struct s_1400ff250_0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d75770(uint64_t a1, struct s_144d75770_1 *a2, struct s_144d75770_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75770_32 *v1;

    v1 = (struct s_144d75770_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d758a0(((struct s_140b6a680_32 *)(a3->f0x10_64)), v1->f0x10_8, ((struct s_144d52510_2 *)(v1->f0x30_64))); return;
    }
    return;
}

void sub_144d757a0(uint64_t a1, uint64_t a2, struct s_144d757a0_2 *a3)
{
    sub_144d75830(((struct s_140b6a680_32 *)(a3->f0x10_64)), a2); return;
}

void sub_144d757b0(uint64_t a1, struct s_144d757b0_1 *a2, struct s_144d757b0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d75810(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

void sub_144d757d0(uint64_t a1, struct s_144d757d0_1 *a2, struct s_144d757d0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d757f0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d757f0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Sprite::stopTouchDrag() - multitouch support is OFF is not implemented\n");
}

uint64_t sub_144d75810(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Sprite::startTouchDrag() - multitouch support is OFF is not implemented\n");
}

void sub_144d75830(struct s_144d75830_0 *a1, uint64_t a2)
{
    struct s_144d75830_32 *v1;
    uint32_t v2;

    sub_1445cd5b0(((struct s_140596330_39 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 32) + 16))));
    v1 = (struct s_144d75830_32 *)a1->f0x88_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 105))(v1, (v1->f0xb8_32 & 0x600000) == 0x200000);
    if (v2 == 1) {
        sub_14518ab40(v1); return;
    }
    if (v2 == -1) {
        v1->f0xba_8 = v1->f0xba_8 | 0x40;
    }
    return;
}

void sub_144d758a0(struct s_144d758a0_0 *a1, uint8_t a2, struct s_144d758a0_2 *a3)
{
    struct s_144d758a0_32 *v1, *v9;
    struct s_144d758a0_34 *v2;
    double v3, v5, v7, v8;
    float v4, v6;
    uint32_t v10;
    uint8_t local_78[48];

    v1 = (struct s_144d758a0_32 *)a1->f0x88_64;
    v2 = ((struct s_140596330_39 *)(*(ptr_u *)(v1->f0x20_64 + 16)));
    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(v2->f0x4b28_64))) != 0), 0)) {
        return;
    }
    *(uint16_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint128_u *)&local_78[20] = 0;
    *(uint64_u *)&local_78[36] = 0;
    *(uint32_u *)&local_78[44] = 0xffffffff;
    if (a3 != NULL) {
        *(uint8_t *)&local_78[17] = 1;
        v3 = a3->f0x50_f64;
        v4 = (float)v3;
        *(uint32_u *)&local_78[20] = (uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v3), as_u32(v4), 0, 32));
        v5 = a3->f0x58_f64;
        v6 = (float)v5;
        *(uint32_u *)&local_78[24] = (uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v5), as_u32(v6), 0, 32));
        v7 = (double)v4 + a3->f0x48_f64;
        *(uint32_u *)&local_78[28] = (uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v7), as_u32((float)v7), 0, 32));
        v8 = (double)v6 + a3->f0x40_f64;
        *(uint32_u *)&local_78[32] = (uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v8), as_u32((float)v8), 0, 32));
    }
    *(ptr_u *)local_78 = v1;
    sub_1445cd460(((struct s_1445cd460_0 *)(local_78)), a2);
    sub_1445cd530(v2, ((struct s_1445b6510_2 *)(local_78)));
    v9 = (struct s_144d758a0_32 *)a1->f0x88_64;
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 105))(v9, (v9->f0xb8_32 & 0x600000) == 0x200000);
    if (__builtin_expect(!!(v10 == 1), 1)) {
        sub_14518ab40(v9);
    } else if (v10 == -1) {
        v9->f0xba_8 = v9->f0xba_8 | 0x40;
    }
    return;
}

int32_t sub_144d759f0(struct s_144d759f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xb8_32;
    v2 = a2 != 0 ? v1 | 0x600 : (v1 & 0xfffff9ff) | 0x400;
    a1->f0xb8_32 = v2;
    return v2;
}

void sub_144d75a20(uint32_t a1, void *a2)
{
    *(uint8_t *)a2 = (~a1 & 0x600) == 0;
    return;
}

uint64_t sub_144d75a30(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Sprite::soundTransformSet() is not implemented\n");
}

void sub_144d75a50(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method Sprite::soundTransformGet() is not implemented\n"); return;
}

uint64_t sub_144d75a70(struct s_144d75a70_0 *a1, struct s_144d75a70_1 *a2)
{
    struct s_1445bb700_1 *v1;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_1445bb700_1 *)a2->f0x88_64;
        if (v1 == NULL) {
            VCALL(a2, 27)(a2);
            v1 = (struct s_1445bb700_1 *)a2->f0x88_64;
        }
    }
    return sub_1445bb700(((struct class_146637080 *)(a1->f0x88_64)), v1);
}

void sub_144d75ac0(void *a1, void *a2)
{
    struct s_144d75ac0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (a1 != NULL) {
        v1 = (struct s_144d75ac0_32 *)VCALL(a1, 122)(a1);
        if (v1 != NULL) {
            v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
            v3 = *(uint64_u *)(((char *)(v2)) + 16);
            if (v3 == 0) {
                v3 = *(uint64_u *)(((char *)(v2)) + 8);
            }
            v4 = ((uint8_t)v3 & 1) == 0 ? v3 : v3 - 1;
            if (v4 != 0) {
                if ((*(uint32_u *)(*(uint64_u *)(v4 + 40) + 144) & 0xfffffffe) == 32) {
                    if (*(uint64_u *)a2 == v4) {
                        return;
                    }
                    v5 = v4 + 8;
                    *(uint32_u *)v5 = (*(uint32_u *)v5 + 1) & 0x8fffffff;
                    goto L_b10;
                }
            }
        }
    }
    if (*(uint64_u *)a2 == 0) {
        return;
    }
    v4 = 0;
L_b10:
    sub_1445dbb40(a2);
    *(uint64_u *)a2 = v4;
    return;
}

void sub_144d75b40(struct s_144d75b40_0 *a1, void *a2)
{
    struct s_144d75b40_33 *v1;
    struct s_144d75b40_34 *v2;
    uint64_t v3, v5, v8, v9, v10, v11;
    void *v4, *v6, *v7;
    uint64_t local_18;

    v1 = ((struct s_1445cd460_34 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    local_18 = v1->f0x2230_64;
    v2 = (struct s_144d75b40_34 *)sub_1445bedd0(((struct s_1402bc7d0_0 *)(v1)), ((struct s_140089a50_32 *)(&local_18)), 0, 1, ((uint64_t)(a1)));
    if (v2 == NULL) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v3 = 0;
    } else {
        v4 = ((char *)((void *)v2)) + ((uint64_t)v2->f0x6d_8 << 2);
        v5 = VCALL(v4, 1)(v4);
        v6 = (void *)(v5 == 0 ? v5 : v5 - 56);
        VCALL(v6, 14)(v6, 1);
        v7 = ((char *)((void *)v2)) + ((uint64_t)v2->f0x6d_8 << 2);
        v8 = VCALL(v7, 1)(v7);
        v9 = v8 == 0 ? v8 : v8 - 56;
        v10 = *(uint64_u *)(v9 + 16);
        if (v10 == 0) {
            v10 = *(uint64_u *)(v9 + 8);
        }
        v3 = ((uint8_t)v10 & 1) == 0 ? v10 : v10 - 1;
        if (*(uint64_u *)a2 == v3) {
            return;
        }
        if (v3 != 0) {
            v11 = v3 + 8;
            *(uint32_u *)v11 = (*(uint32_u *)v11 + 1) & 0x8fffffff;
        }
    }
    sub_140ea94a0(a2);
    *(uint64_u *)a2 = v3;
    return;
}

int8_t sub_144d75c10(struct s_144d75c10_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x6d_8;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 104;
    *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfe) | a2;
    return v1;
}

void sub_144d75c30(struct s_144d75c30_0 *a1, void *a2)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2) + 104) & 1;
    }
    *(uint8_t *)a2 = v1;
    return;
}

void *sub_144d75c50(void *a1, struct s_144d75c50_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_93(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467332f8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 104, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_50(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_93(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467332f8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_50(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"pad";
    this->f0x58_64 = (uint64_t)"reflect";
    this->f0x60_64 = (uint64_t)"repeat";
    return this;
}

void *sub_144d75d80(void *a1, struct s_144d75d80_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673b6f0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_94(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673b6f0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673b6f0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

void sub_144d75e20(uint64_t a1, uint64_t a2, struct s_144d75e20_2 *a3, uint64_t a4)
{
    struct s_144d765a0_0 *v1;
    struct s_144d75e20_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d765a0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d765a0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d75e20_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

void sub_144d75ea0(uint64_t a1, struct s_144d75ea0_1 *a2, struct s_144d75ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75ea0_32 *v1;

    v1 = (struct s_144d75ea0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d76540(((struct s_144d76540_0 *)(a3->f0x10_64)), ((struct s_144d76290_1 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d75ec0(uint64_t a1, uint64_t a2, struct s_144d75ec0_2 *a3, uint64_t a4)
{
    struct s_144d75ec0_32 *v1;
    struct s_144d75ec0_34 *v2;
    struct s_144d75ec0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d75ec0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d219f0((uint8_t)*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d75ec0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d75ec0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d75f40(uint64_t a1, struct s_144d75f40_1 *a2, struct s_144d75f40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75f40_33 *v1;

    v1 = (struct s_144d75f40_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d76520(((struct s_1400ff250_0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d75f70(uint64_t a1, uint64_t a2, struct s_144d75f70_2 *a3, uint64_t a4)
{
    struct s_144d764d0_0 *v1;
    struct s_144d75f70_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d764d0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d764d0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d75f70_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

void sub_144d75ff0(uint64_t a1, struct s_144d75ff0_1 *a2, struct s_144d75ff0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d75ff0_32 *v1;

    v1 = (struct s_144d75ff0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d76470(((struct s_144d76470_0 *)(a3->f0x10_64)), ((struct s_144d76290_1 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d76010(uint64_t a1, uint64_t a2, struct s_144d76010_2 *a3, uint64_t a4)
{
    struct s_144d76420_0 *v1;
    struct s_144d76010_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d76420_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d76420(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d76010_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

void sub_144d76090(uint64_t a1, struct s_144d76090_1 *a2, struct s_144d76090_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d76090_32 *v1;

    v1 = (struct s_144d76090_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d763c0(((struct s_144d763c0_0 *)(a3->f0x10_64)), ((struct s_144d76290_1 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d760b0(uint64_t a1, struct s_144d760b0_1 *a2, struct s_144d760b0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d760b0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d760b0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d763a0(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d76120(uint64_t a1, struct s_144d76120_1 *a2, struct s_144d76120_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d76380(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d76140(uint64_t a1, uint64_t a2, struct s_144d76140_2 *a3, uint64_t a4)
{
    struct s_144d76140_32 *v1;
    struct s_144d76140_34 *v2;
    struct s_144d76140_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d76140_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d74ec0(*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d76140_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d76140_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d761c0(uint64_t a1, struct s_144d761c0_1 *a2, struct s_144d761c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d761c0_33 *v1;

    v1 = (struct s_144d761c0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d76360(((struct s_1400ff250_0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d761f0(uint64_t a1, uint64_t a2, struct s_144d761f0_2 *a3, uint64_t a4)
{
    struct s_144d76310_0 *v1;
    struct s_144d761f0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d76310_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d76310(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d761f0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

void sub_144d76270(uint64_t a1, struct s_144d76270_1 *a2, struct s_144d76270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d76270_32 *v1;

    v1 = (struct s_144d76270_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d76290(((struct s_144d76290_0 *)(a3->f0x10_64)), ((struct s_144d76290_1 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d76290(struct s_144d76290_0 *a1, struct s_144d76290_1 *a2)
{
    struct s_1445efa50_0 *v1;

    v1 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(a1->f0x88_64)));
    sub_1445efd50(v1, ((struct class_14663d2d0 *)(a2->f0x88_64)));
    if (a1->f0xa8_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(((char *)((void *)a1)) + 168);
        a1->f0xa8_64 = (uint64_t)a2;
    }
    return;
}

void *sub_144d762f0(struct s_144d762f0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return ((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2);
}

void sub_144d76310(struct s_144d76310_0 *a1, void *a2)
{
    struct s_144d76310_32 *v1;

    if ((void *)&a1->f0xa8_64 != a2) {
        v1 = (struct s_144d76310_32 *)a1->f0xa8_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = a1->f0xa8_64;
    }
    return;
}

int32_t sub_144d76360(struct s_144d76360_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xb8_32 & 0xffffbfff;
    a1->f0xb8_32 = ((uint32_t)a2 << 14) | v1;
    return v1;
}

uint64_t sub_144d76380(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method SimpleButton::soundTransformSet() is not implemented\n");
}

void sub_144d763a0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method SimpleButton::soundTransformGet() is not implemented\n"); return;
}

void sub_144d763c0(struct s_144d763c0_0 *a1, struct s_144d763c0_1 *a2)
{
    struct s_1445efa50_0 *v1;

    v1 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(a1->f0x88_64)));
    sub_1445efd60(v1, ((struct class_14663d2d0 *)(a2->f0x88_64)));
    if (a1->f0xa0_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(((char *)((void *)a1)) + 160);
        a1->f0xa0_64 = (uint64_t)a2;
    }
    return;
}

void sub_144d76420(struct s_144d76420_0 *a1, void *a2)
{
    struct s_144d76420_32 *v1;

    if ((void *)&a1->f0xa0_64 != a2) {
        v1 = (struct s_144d76420_32 *)a1->f0xa0_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = a1->f0xa0_64;
    }
    return;
}

void sub_144d76470(struct s_144d76470_0 *a1, struct s_144d76470_1 *a2)
{
    struct s_1445efa50_0 *v1;

    v1 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(a1->f0x88_64)));
    sub_1445efd80(v1, ((struct class_14663d2d0 *)(a2->f0x88_64)));
    if (a1->f0xb8_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(((char *)((void *)a1)) + 184);
        a1->f0xb8_64 = (uint64_t)a2;
    }
    return;
}

void sub_144d764d0(struct s_144d764d0_0 *a1, void *a2)
{
    struct s_144d764d0_32 *v1;

    if ((void *)&a1->f0xb8_64 != a2) {
        v1 = (struct s_144d764d0_32 *)a1->f0xb8_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = a1->f0xb8_64;
    }
    return;
}

int32_t sub_144d76520(struct s_144d76520_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xb8_32 & 0xffffffef;
    a1->f0xb8_32 = ((uint32_t)a2 << 4) | v1;
    return v1;
}

void sub_144d76540(struct s_144d76540_0 *a1, struct s_144d76540_1 *a2)
{
    struct s_1445efa50_0 *v1;

    v1 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(a1->f0x88_64)));
    sub_1445efd70(v1, ((struct class_14663d2d0 *)(a2->f0x88_64)));
    if (a1->f0xb0_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(((char *)((void *)a1)) + 176);
        a1->f0xb0_64 = (uint64_t)a2;
    }
    return;
}

void sub_144d765a0(struct s_144d765a0_0 *a1, void *a2)
{
    struct s_144d765a0_32 *v1;

    if ((void *)&a1->f0xb0_64 != a2) {
        v1 = (struct s_144d765a0_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = a1->f0xb0_64;
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_94(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_6(a2, ((struct s_140df03f0_2 *)(&g_1467332c8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0x90_32 = 30;
    return this;
}

struct class_14673b6f0 *class_14673b6f0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146739ba0 *)((struct class_146739ba0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467332c8)));
    this->vt = ((struct class_14673b6f0_vtbl *)((void *)&g_14673b6f0));
    this->f0x90_32 = 30;
    return this;
}
