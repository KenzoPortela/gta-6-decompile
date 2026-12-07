#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140076cd0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/audio/audio_1406d93b0.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/peds/peds_141515900.h"
#include "americas/src/sub_story/game/camera/camera_14207b900.h"
#include "americas/src/sub_story/game/audio/audio_14207c260.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16260.h"

void sub_141437660(void)
{
    uint8_t local_18[16];

    if (*(uint8_t *)&g_149283b50 != 1) {
        return;
    }
    sub_141437750();
    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_18)));
    sub_141437b50();
    while (*(uint32_u *)local_18 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_18)));
    }
    sub_141437c60();
    sub_1414376d0();
    *(uint8_t *)&g_149283b50 = 0;
    return;
}

void sub_1414376d0(void)
{
    uint32_t v1;

    sub_141437710(1);
    v1 = (uint32_t)sub_145308c40();
    *(uint32_u *)&g_14927f93c = v1;
    *(uint32_u *)&g_14927f940 = v1;
    *(uint8_t *)&g_14927f938 = 1;
    *(uint8_t *)&g_14927f948 = 1;
    return;
}

int32_t sub_141437710(uint8_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14927f94c;
    v2 = *(uint32_u *)&g_14927f950;
    if (a1 == 0) {
        if (v1 <= v2) {
            return (uint64_t)v1;
        }
        v3 = (void *)&g_14927f950;
    } else {
        if (v1 > v2) {
            return (uint64_t)v1;
        }
        v3 = (void *)&g_14927f94c;
    }
    v4 = sub_145308c40();
    *(uint32_u *)v3 = v4;
    return v4;
}

void sub_141437750(void)
{
    sub_1414377a0();
    sub_141437e60();
    *(uint64_u *)&g_14928d7b0 = 0;
    *(uint32_u *)&g_14927f908 = 0;
    *(uint32_u *)&g_14927f898 = 0;
    *(uint32_u *)&g_14927f89c = 0;
    *(uint32_u *)&g_14927f9ac = 0;
    *(uint32_u *)&g_14927fa3c = 0;
    *(uint32_u *)&g_14927fa40 = 0;
    return;
}

void sub_1414377a0(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a9ec5a4;
    if (v1 == 0) {
        *(uint32_u *)&g_14a9ec5a4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec5a8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)&g_14a9ec5a4 = 0;
    return;
}

struct class_14652cb48 *class_14652cb48::deleting_dtor(uint32_t a2)
{
    struct s_1414377f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d888));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652cb48::dtor()
{
    uint32_t v1, v6, v7, v8, v10, v12, v16, v20, v24;
    void *v2, *v3, *v15, *v19, *v23;
    struct s_140dea290_0 *v4;
    struct s_1414378d0_32 *v5;
    uint64_t v9, v11, v13, v18, v22, v26, v27;
    bool v14;
    struct s_1452d56f0_0 *v17;
    struct s_1452d56f0_0 *v21;
    struct s_1452d56f0_0 *v25;

    this->vt = ((struct class_14652cb48_vtbl *)((void *)&g_14652cb48));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_140dea290_0 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b7;
            sub_140dea290(v4);
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276d08));
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v12 = v8 & 0x7f000000;
            v11 = v8 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    sub_143b70eb0(this);
    sub_14207b900(this);
    sub_140c13ae0(((struct s_140c13ae0_0 *)(this->f0x10_64)));
    v15 = (void *)this->f0x58_64;
    v16 = this->f0x54_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = ((struct s_1404dfad0_0 *)(((char *)(v15)) + 8));
        v18 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        do {
            sub_1452d56f0(v17);
            v17 = ((struct s_1404dfad0_0 *)(((char *)((void *)v17)) + 12));
            v18 = v18 - 12;
        } while (v18 != 0);
        v15 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v19 = (void *)this->f0x48_64;
    v20 = this->f0x44_32;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = ((struct s_1404dfad0_0 *)(((char *)(v19)) + 8));
        v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
        do {
            sub_1452d56f0(v21);
            v21 = ((struct s_1404dfad0_0 *)(((char *)((void *)v21)) + 12));
            v22 = v22 - 12;
        } while (v22 != 0);
        v19 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v23 = (void *)this->f0x38_64;
    v24 = this->f0x34_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = ((struct s_1404dfad0_0 *)(((char *)(v23)) + 8));
        v26 = ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3);
        do {
            sub_1452d56f0(v25);
            v25 = ((struct s_1404dfad0_0 *)(((char *)((void *)v25)) + 12));
            v26 = v26 - 12;
        } while (v26 != 0);
        v23 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v27 = this->f0x28_64;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_141437b50(void)
{
    int32_t v1, v13;
    void *v2, *v11, *v14, *v23;
    struct s_141437b50_32 *v3;
    uint64_t v4, v5, v6, v12, v16, v17, v18, v24;
    uint32_t v7, v8, v9, v10, v19, v20, v21, v22;
    struct s_141437b50_33 *v15;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149df7810;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
        v5 = 0;
        do {
            v6 = (uint64_t)v2 + v5 + 4;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_141437bbf;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v7 ^ v9) > 0x1ffff || (v10 = v3->f0x30_32, (v9 & v10) != v10)) goto continue_141437bbf;
            v11 = (void *)v3->f0x0_64;
            if (v11 != NULL) {
                v12 = (uint64_t)v11 + v8 * v3->f0x8_32 + 112;
                *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffb;
            }
        continue_141437bbf:
            *(uint32_u *)v6 = 0x1ffff;
            v5 = v5 + 20;
        } while (v4 != v5);
    }
    v13 = *(uint32_u *)&g_149df781c;
    if (v13 < 1) {
        return;
    }
    v14 = *(ptr_u *)&g_149df7820;
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v16 = ((int64_t)v13 << 3) + ((int64_t)v13 << 4);
    v17 = 0;
    do {
        v18 = (uint64_t)v14 + v17 + 4;
        v19 = *(uint32_u *)v18;
        if (v19 == 0x1ffff) goto continue_141437c3f;
        v20 = v19 & 0x1ffff;
        v21 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2));
        if ((v19 ^ v21) > 0x1ffff || (v22 = v15->f0x30_32, (v21 & v22) != v22)) goto continue_141437c3f;
        v23 = (void *)v15->f0x0_64;
        if (v23 != NULL) {
            v24 = (uint64_t)v23 + v20 * v15->f0x8_32 + 112;
            *(uint32_u *)v24 = *(uint32_u *)v24 & 0xfffffffb;
        }
    continue_141437c3f:
        *(uint32_u *)v18 = 0x1ffff;
        v17 = v17 + 24;
    } while (v16 != v17);
    return;
}

struct s_141437c60_16 *sub_141437c60(void)
{
    struct s_141437c60_16 *v1;
    uint32_t v2, v5, v7, v8, v9, v19;
    struct s_141437c60_32 *v3;
    uint64_t v4, v10, v11, v12, v13;
    void *v6, *v15, *v16, *v17;
    int32_t v14, v18;
    bool v20;

    v1 = ((struct s_1404184a0_51 *)(*(ptr_u *)&g_14927f7a8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    if (*(uint32_u *)&g_14927f8ec != 0) {
        return v1;
    }
    v2 = v1->f0xdc_32;
    if ((int32_t)v2 < 1) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14927f8e8 < v2), 0)) {
        sub_145a16260(((struct s_140003fc0_0 *)(&g_14927f8e8)), v2);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14927f8f8 * 1392 / 100 < v2), 0)) {
        sub_1406d93b0(((struct s_14016dd30_0 *)(&g_14927f8f8)), v2);
    }
    v3 = ((struct s_141437c60_32 *)(*(ptr_u *)&g_14927f7a8));
    v4 = ((uint64_t)(sub_140db67a0(v3->f0x3c_32)));
    *(uint64_u *)&g_14927f928 = v4;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        sub_1402ad5d0();
        return ((struct s_1404184a0_51 *)(sub_141437e20()));
    }
    v5 = v3->f0xd8_32;
    v7 = v5 << 4;
    v6 = (void *)v3->f0xe0_64;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 1680 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 1680;
    v11 = (uint64_t)(v8 >> 4) * 1680 + (v8 & 0xf) * 104;
    if (v11 == v10) {
        return ((struct s_1404184a0_51 *)(sub_141437e20()));
    }
    v12 = v10 + 16;
    v13 = v11 + 16;
    v14 = 0;
    v15 = NULL;
    do {
        v16 = ((char *)(v6)) + v13;
        v17 = ((char *)(v16)) + 4;
        v18 = *(uint32_u *)(*(uint8_t *)(((char *)(v16)) + 60) == 0 ? (uint64_t)v17 : (uint64_t)v16 + 64);
        if (v18 > v14) {
            *(ptr_u *)&g_14927f928 = v17;
            v14 = v18;
            v15 = v17;
        }
        if (__builtin_expect(!!(v8 == v7), 1)) {
            v19 = v7;
            goto continue_b22;
        }
        v19 = v8 + 1;
        for (;;) {
            v20 = v19 == v7;
            if (v19 >= v7) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v19 >> 4) * 1680 + (v19 & 0xf)))) goto continue_b22;
            v19 = v19 + 1;
        }
        v19 = v7;
    continue_b22:
        v13 = (uint64_t)(v19 >> 4) * 1680 + (v19 & 0xf) * 104 + 16;
        v8 = v19;
    } while (v13 != v12);
    if (v15 == NULL) {
        return ((struct s_1404184a0_51 *)(sub_141437e20()));
    }
    sub_1402ad5d0();
    return ((struct s_1404184a0_51 *)(sub_141437e20()));
}

uint64_t sub_141437e20(void)
{
    struct s_141437e20_32 *v1;
    struct s_141437e20_33 *v2;
    uint32_t v3;

    v1 = ((struct s_141437e20_32 *)(*(ptr_u *)&g_14abbeef0));
    *(uint64_u *)&g_14928d7b0 = 0;
    v2 = (struct s_141437e20_33 *)v1->f0x20_64;
    v3 = v2->f0x32c_32;
    if (v3 != 0) {
        v2 = (struct s_141437e20_33 *)sub_143b74170(v3);
        *(ptr_u *)&g_14928d7b0 = v2;
    }
    return (uint64_t)v2;
}

void sub_141437e60(void)
{
    uint32_t v1, v8, v29, v30, v31, v33, v35, v36, v38, v39, v41, v44, v45, v48, v50, v52;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v32, *v34;
    uint64_t v4, v10, v11, v37, v40, v42, v47;
    struct s_141437e60_32 *v28;
    bool v43, v46, v49, v54, v58;
    int64_t v51, v53, v55, v56, v57;
    uint64_t local_48;

    sub_141301340();
    v1 = *(uint32_u *)&g_14927f8ec;
    *(uint32_u *)&g_14927f914 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        v4 = v1;
        v5 = ((char *)(v3)) - 8;
        do {
            v3 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = *(uint32_u *)&g_14927f8ec;
                v2 = *(ptr_u *)&g_14927f8f0;
            }
            v4 = (uint32_t)v4 - 1;
            v7 = ((char *)(v2)) + (v4 << 3);
            if (v7 != v5) {
                *(uint64_u *)v5 = *(uint64_u *)v7;
                v4 = *(uint32_u *)&g_14927f8ec - 1;
                v2 = *(ptr_u *)&g_14927f8f0;
            }
            *(uint32_u *)&g_14927f8ec = v4;
            v5 = ((char *)(v5)) - 8;
        } while (v3 != v2);
    }
    v8 = *(uint32_u *)&g_14927f8f8;
    *(uint32_u *)&g_14927f8ec = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14927f900;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 80;
        } while (v10 != v11);
    }
    *(uint32_u *)&g_14927f8fc = 0;
    *(uint64_u *)&g_14927f928 = 0;
    *(uint64_u *)&g_14927f930 = 0;
    sub_144ee6970();
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
    v29 = v28->f0xc_32;
    if (v29 != 0) {
        v30 = v29;
        for (;;) {
            v31 = v30 - 1;
            v32 = (void *)v28->f0x0_64;
            v33 = v31 & 0x1ffff;
            if (((v32 == NULL) | ((~*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v33 << 2)) & v28->f0x30_32) != 0)) != 0) goto continue_b45;
            v34 = ((char *)(v32)) + v33 * v28->f0x8_32;
            VCALL(v34, 0)(v34, 0);
            v35 = ((uint64_t)v34 - v28->f0x0_64) / v28->f0x8_32;
            v36 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
            v37 = v28->f0x20_64;
            v38 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
            v39 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
            v40 = v38 & 0x1ffff;
            v41 = v38 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v28->f0x28_64 + (v40 << 2)) = ((uint32_t)v37 & 0x1ffff) | v41;
                v42 = atomic_cas64((uint64_t)&v28->f0x20_64, v37, (v37 & 0xffffffff00000000) + v40 + 0x100000000);
                v43 = v37 == v42;
                if (v37 != v42) {
                    v37 = v43 ? v37 : v42;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v28->f0x18_64 != 0), 0)) {
                sub_140189080(v28, v34);
            }
        continue_b45:
            if (__builtin_expect(!!(v30 != 1), 0)) {
                v30 = v31;
            } else {
                break;
            }
        }
    }
    sub_141515900();
    v44 = *(uint32_u *)&g_1492823e8;
    for (;;) {
        if ((v44 & 0x10000ff) == 0) {
            v45 = atomic_cas32((uint64_t)&g_1492823e8, v44, v44 | 0x1000000);
            v46 = v44 == v45;
            if (v44 == v45) {
                *(uint32_u *)&g_14928250c = 0;
                *(uint32_u *)&g_149282404 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492823e8)));
                *(uint32_u *)&g_149283514 = 0;
                *(uint32_u *)&g_149283524 = 0;
                sub_1402aee90();
                sub_14207c260(); return;
            }
            v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
        } else {
            v47 = v44;
            v48 = atomic_cas32((uint64_t)&g_1492823e8, v44, v44 + 0x10000);
            v49 = v44 == v48;
            if (v44 != v48) {
                v44 = v49 ? v47 : (uint64_t)v48;
                continue;
            }
            v50 = ((uint32_t)*(uint64_u *)&g_1492823f8 >> 7) & 0xffffff;
            if (v50 != 0) {
                v51 = *(uint64_u *)&g_1492823f8;
                v52 = v50;
                for (;;) {
                    if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                        pause();
                        v51 = *(uint64_u *)&g_1492823f8;
                    } else {
                        v53 = atomic_cas64((uint64_t)&g_1492823f8, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) goto L_b68;
                        v51 = v55;
                    }
                    if (v52 == 1) break;
                    v52 = v52 - 1;
                }
            }
            v56 = *(uint64_u *)&g_1492823f8;
            do {
                local_48 = v56;
                for (; v56 <= 4294967295; v56 = local_48) {
                    if ((uint8_t)sub_140006180(&g_1492823f8, 1, &local_48) != 0) goto L_b68;
                }
                v57 = atomic_cas64((uint64_t)&g_1492823f8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                v58 = v56 == v57;
                v56 = v58 ? v56 : v57;
            } while (local_48 != (uint64_t)v56);
        L_b68:
            v44 = v47;
        }
    }
}
