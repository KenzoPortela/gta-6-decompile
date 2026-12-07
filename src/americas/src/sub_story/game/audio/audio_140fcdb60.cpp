#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/script/script_1419fd490.h"
#include "americas/src/sub_story/game/system/system_141f74840.h"
#include "americas/src/sub_story/game/audio/audio_14245c490.h"
#include "americas/src/sub_story/game/audio/audio_14245c4f0.h"
#include "americas/src/sub_story/game/audio/audio_14245c530.h"
#include "americas/src/sub_story/game/audio/audio_14245c660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457281e0.h"

void class_1461d9010::vf15()
{
    uint64_t v1, v8, v12, v13, v14;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v16, v17, v18;
    void *v15;
    uint8_t local_68[16];
    uint8_t local_48[20];
    uint8_t local_34[20];

    v1 = sub_140fcdef0(this->f0x3f0_32);
    v2 = this->f0x3f4_32;
    if ((uint8_t)v1 != 0) {
        if (v2 != -1) {
            sub_1457281e0(((struct s_1457281e0_0 *)(this)), v2);
            this->f0x3f4_32 = 0xffffffff;
        }
    } else if (v2 == -1) {
        v3 = atomic_add32((uint64_t)&g_149eddca0, 1);
        v4 = v3 + 1;
        this->f0x3f4_32 = v4;
        sub_1401773e0(((struct s_1401773e0_0 *)(local_68)), 2, v4, 10);
        ((void (*)(FD_ANYARGS))sub_140fce150)(this, local_68, 0, 10);
    }
    v5 = this->f0x400_32;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab43570 == 1), 1)) {
        if (v5 == -1) {
            v6 = atomic_add32((uint64_t)&g_149eddca0, 1);
            v7 = v6 + 1;
            this->f0x400_32 = v7;
            sub_1401773e0(((struct s_1401773e0_0 *)(local_68)), 2, v7, 10);
            ((void (*)(FD_ANYARGS))sub_140fce150)(this, local_68, 0, 10);
        }
    } else if (v5 != -1) {
        sub_1457281e0(((struct s_1457281e0_0 *)(this)), v5);
        this->f0x400_32 = 0xffffffff;
    }
    v8 = sub_140fcdf70(this->f0x3f0_32);
    v9 = this->f0x3f8_32;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
        if (v9 == -1) {
            v10 = atomic_add32((uint64_t)&g_149eddca0, 1);
            v11 = v10 + 1;
            this->f0x3f8_32 = v11;
            sub_1401773e0(((struct s_1401773e0_0 *)(local_68)), 2, v11, 10);
            ((void (*)(FD_ANYARGS))sub_140fce150)(this, local_68, 0, 10);
            sub_1401773e0(((struct s_1401773e0_0 *)(local_34)), f32_to_i32_trunc(*(float_u *)(g_1475a0d88 + ((uint64_t)*(uint8_t *)&g_1475a0d94 << 2)) * 1000.0f), this->f0x3f8_32, 10);
            sub_141f74840(this, ((struct s_140003340_34 *)(local_34)));
            sub_14245c900(((struct s_14245c900_0 *)(local_48)), 0, this->f0x3f8_32, 10);
            sub_14245c4f0(this, ((struct s_140003340_34 *)(local_48)));
        }
    } else if (v9 != -1) {
        sub_1457281e0(((struct s_1457281e0_0 *)(this)), v9);
        sub_14245c490(((struct s_14245c490_0 *)(this)), this->f0x3f8_32);
        sub_14245c530(this, this->f0x3f8_32);
        this->f0x3f8_32 = 0xffffffff;
    }
    if (this->f0x3d7_8 == 1) {
        if ((uint8_t)this->vf35() != 0) {
            if (this->f0x3e8_64 != 0) goto L_b8;
            *(uint128_t *)local_68 = 0;
            v12 = sub_1405dc890(0xd6af52a2, ((char *)((void *)this)) + 1000, ((struct s_1400095e0_32 *)(local_68)), 1);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_68)));
            v13 = *(uint64_u *)&local_68[8];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            if ((uint8_t)v12 != 0) goto L_b8;
            *(uint128_t *)local_68 = 0;
            sub_1405dc890(0xa1e0fc27, ((char *)((void *)this)) + 1000, ((struct s_1400095e0_32 *)(local_68)), 1);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_68)));
            v14 = *(uint64_u *)&local_68[8];
            if (v14 == 0) goto L_b8;
            sub_144d9c130(v14);
            goto L_b8;
        }
    }
    if (__builtin_expect(!!(this->f0x3e8_64 != 0), 0)) {
        sub_1409adf80(((char *)((void *)this)) + 1000);
    }
L_b8:
    v15 = *(ptr_u *)&g_14ab5cdf8;
    if (*(uint8_t *)(((char *)(v15)) + 4097) == 1 && *(uint8_t *)(((char *)(v15)) + 4100) == 0) {
        if ((uint8_t)sub_140fce0d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
            if (this->f0x3fc_32 != -1) {
                return;
            }
            v16 = atomic_add32((uint64_t)&g_149eddca0, 1);
            v17 = v16 + 1;
            this->f0x3fc_32 = v17;
            sub_1401773e0(((struct s_1401773e0_0 *)(local_68)), 2, v17, 8);
            ((void (*)(FD_ANYARGS))sub_140fce150)(this, local_68, 0, 8);
            return;
        }
    }
    v18 = this->f0x3fc_32;
    if (v18 != -1) {
        sub_1457281e0(((struct s_1457281e0_0 *)(this)), v18);
        this->f0x3fc_32 = 0xffffffff;
    }
    return;
}

int32_t sub_140fcdef0(uint32_t a1)
{
    struct s_140fcdef0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_140fcdef0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v6 = (struct s_140fcdef0_33 *)sub_1450a16e0(*(uint32_u *)(((char *)(v5)) + 156));
        if (v6 != NULL && v6->f0x154_32 != 0) {
            return sub_140456e10(((struct s_1400016d0_33 *)(v5)), 0xbcc9a791);
        }
    }
    return 0;
}

int32_t sub_140fcdf70(uint32_t a1)
{
    uint64_t rsi;
    struct s_140fcdf70_32 *v1;
    uint32_t v2, v3, v7;
    void *v4, *v5, *v8;
    uint64_t v6;
    struct s_1419fd510_0 *v9;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = sub_140fce020(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v5);
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    v8 = (void *)sub_144dd30b0(*(uint32_u *)(((char *)(v5)) + 156));
    if (v8 != NULL) {
        v9 = (struct s_1419fd510_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v8, 44)(v8))), 0x515f8e76);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1419fd510(v9) != 0), 0)) {
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_140fce020(struct s_140fce020_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3;
    struct s_140fce020_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    v1 = a1->f0xb78_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v4 = ((struct s_140ad6b10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2648)));
            if ((uint8_t)sub_1450e54a0(v4->f0x19c_32, v4->f0x218_8, 1) == 0 || (v4->f0x219_8 & 0x20) == 0) goto continue_b3;
            if ((uint8_t)sub_140219500(((void *)(v4->f0x38_64)), v4->f0x40_16, a2) != 0) break;
        continue_b3:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
        } while (v3 != (uint64_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140fce0d0(struct class_146627820 *a1)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    struct s_140fce0d0_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x274c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = ((struct s_140fce0d0_32 *)(*(ptr_u *)(a1->f0x2750_64 + (v4 << 3))));
            if (v6->f0x63_8 != 1) goto continue_b3;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6)   != 0), 0)) {
                v3 = 1;
                break;
            }
            v5 = a1->f0x274c_32;
        continue_b3:
            v4 = v4 + 1;
            if (v4 >= v5) {
                v3 = 0;
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}
