#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/renderer/renderer_1406133c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/peds/peds_140c316a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0980.h"
#include "americas/src/sub_story/game/peds/peds_140ed2070.h"
#include "americas/src/sub_story/game/text/text_140f19320.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a5100.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae560.h"
#include "americas/src/sub_story/game/camera/camera_142bc96e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_14432f7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720a40.h"

uint64_t class_1465c4800::vf4()
{
    uint64_t v1, v10;
    struct s_144db7a60_0 *v2;
    uint32_t v3, v5;
    struct s_140ed1aa0_33 *v4;
    struct s_140ed1aa0_34 *v6;
    struct s_140ed1aa0_35 *v7;
    struct s_140ed1d50_0 *v8;
    void *v9;
    struct s_140ed1aa0_36 *v11, *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_140bdc940(this);
    v1 = sub_140214b50(((struct s_140214ba0_0 *)(sub_14523f8e0(((void *)(this->f0x10_64))))), ((char *)((void *)this)) + 140);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v3 = *(uint32_u *)(((char *)(sub_144db7a60(v2))) + 156);
    v4 = (struct s_140ed1aa0_33 *)sub_144d9f7c0(v3);
    v5 = this->f0x8c_32;
    if (v4->f0x4fc0_32 <= v5) {
        return v5;
    }
    v1 = (uint64_t)v5 * 184;
    v6 = ((struct s_140ed1aa0_34 *)(*(ptr_u *)(((char *)((void *)v4)) + v1 + 0x4b80)));
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_140ed1aa0_35 *)sub_1406d1f20(v2);
    if (__builtin_expect(!!(v6->f0x1c4_8 == 1), 0)) {
        sub_145720a20(((void *)(this->f0x10_64)));
    }
    v8 = (struct s_140ed1d50_0 *)v6->f0x1b8_64;
    v9 = ((char *)((void *)v4)) + 8144;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v10 = sub_140ed2010(v9, this->f0x8c_32 + 1);
        sub_140ed1f90(((struct class_14633aab0 *)(v7->f0x50_64)), 4, (uint8_t)v10);
    } else {
        v11 = (struct s_140ed1aa0_36 *)sub_144f97130(128);
        if (v11 != NULL) {
            v11->f0x8_32 = 0;
            v11->f0x0_64 = 0x1cf8c4600000000;
            v11->f0xc_64 = 0xbf800000;
            v11->f0x14_32 = 0;
            v11->f0x70_64 = 0;
            *(v256_u *)(((char *)((void *)v11)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v11)) + 74) = v256(0, 0, 0, 0);
        }
        v12 = (struct s_140ed1aa0_36 *)this->f0x70_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_1410a5100(v12);
            sub_140215660(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 128);
            v8 = (struct s_140ed1d50_0 *)v6->f0x1b8_64;
        }
        this->f0x70_64 = (uint64_t)v11;
        sub_140ed1ec0(v11, v8, ((struct s_140ca96f0_32 *)(v9)), v7, this->f0x8c_32 + 1);
    }
    if (__builtin_expect(!!(v6->f0x1c2_8 == 1), 0)) {
        local_50 = 0;
        local_58 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14432f7c0)), 0, &local_50)));
        sub_1410c0d70(((void *)(this->f0x10_64)), &local_58, 0);
    }
    sub_140ed1d30(((struct s_142bc96e0_0 *)(v7->f0x50_64)), ((struct s_142bc96e0_1 *)(local_48)));
    this->f0x78_64 = *(uint64_u *)local_48;
    this->f0x80_64 = *(uint64_u *)&local_48[8];
    this->f0x89_8 = (uint8_t)sub_140ed1d50(((struct s_140ed1d50_0 *)(v6->f0x1b8_64)));
    this->f0x40_64 = 0;
    this->f0x38_64 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140c316a0)), 0, ((char *)((void *)this)) + 64)));
    sub_140ed1df0(((char *)((void *)v4)) + 8152, this->f0x8c_8, ((struct s_140ed1df0_2 *)(((char *)((void *)this)) + 56)));
    sub_140ed1d80(this, v9);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1406133c0)), 0, &local_60)));
    v1 = sub_140f19390(((void *)(this->f0x10_64)), &local_68, 0);
    return v1;
}

void sub_140ed1d30(struct s_142bc96e0_0 *a1, struct s_142bc96e0_1 *a2)
{
    if (a1 != NULL) {
        sub_142bc96e0(a1, a2); return;
    }
    *(uint128_u *)a2 = 0;
    return;
}

uint64_t sub_140ed1d50(struct s_140ed1d50_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x18_8;
        if (v2 > 15) {
            v1 = 0;
        } else {
            v1 = (uint32_t)0x80fe >> (v2 & 0x1f);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140ed1d80(struct class_1465c4800 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1->f0x89_8 == 1), 0)) {
        if (a1->f0x68_64 == 0) {
            a1->f0x68_64 = 0;
            a1->f0x60_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_140dc0980)), 0, ((char *)((void *)a1)) + 104)));
            v1 = a1->f0x60_64;
            *(uint64_u *)&local_28[8] = a1->f0x68_64;
            *(uint64_u *)local_28 = v1;
            sub_140d6b1e0(a2, local_28);
        }
    }
    return;
}

void sub_140ed1df0(void *a1, uint8_t a2, struct s_140ed1df0_2 *a3)
{
    void *v1, *v4, *v6;
    struct s_145720a40_0 *v2, *v3;
    struct s_140ed1df0_32 *v5;

    v1 = ((char *)(a1)) + ((uint32_t)a2 << 5);
    v2 = ((struct s_145720a40_0 *)(((char *)(v1)) + 168));
    v3 = (struct s_145720a40_0 *)atomic_cas64((uint64_t)&a3->f0x20_64, 0, (uint64_t)v2);
    if (-(uint64_t)v3 == 0) {
        v4 = ((char *)(v1)) + 176;
        v5 = ((struct s_140ed1df0_32 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x10_64 = (uint64_t)a3;
            a3->f0x18_64 = *(uint64_u *)v4;
            *(ptr_u *)v4 = a3;
            if (*(uint64_u *)v2 != 0) goto L_140ed1e24;
        } else {
            *(ptr_u *)v4 = a3;
        }
        *(ptr_u *)v2 = a3;
    L_140ed1e24:
        v6 = ((char *)(v1)) + 184;
        *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ed1e90(a1, a2, 0) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_145720a40)(v2, 0, 0);
    }
    if ((uint8_t)sub_140ed1e90(a1, a2, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_145720a40)(v2, 1, 1); return;
    }
    return;
}

int32_t sub_140ed1e90(void *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + (uint64_t)a3 * 5 + a2 + 152) != 0;
}

void sub_140ed1ec0(struct s_140ed1ec0_0 *a1, struct s_140ed1ec0_1 *a2, struct s_140ed1ec0_2 *a3, struct s_140ed1ec0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v7;
    bool v2;
    struct s_140ed1ec0_1 *v4, *v6;
    uint64_t v5;
    struct s_1453de340_3 *v8;

    v1 = a5;
    a1->f0x70_64 = (uint64_t)a2;
    v2 = a2->f0x8_32 == 4;
    a1->f0x78_8 = v2;
    if (v2) {
        v3 = 4;
    } else {
        a1->f0x50_64 = (uint64_t)a3;
        sub_1411ae1a0(a1, v1);
        v4 = (struct s_140ed1ec0_1 *)a1->f0x70_64;
        a1->f0x14_32 = v4->f0x8_32;
        a1->f0x4_32 = v4->f0xc_32;
        v3 = v4->f0x8_32;
    }
    v5 = sub_140ed2010(a3, v1);
    sub_140ed1f90(((struct class_14633aab0 *)(a4->f0x50_64)), v3, (uint8_t)v5);
    v6 = (struct s_140ed1ec0_1 *)a1->f0x70_64;
    v7 = v6->f0x1c_32;
    if (v7 != 0) {
        v8 = (struct s_1453de340_3 *)sub_1411ae170(((struct s_140057c80_38 *)(a3->f0x158_64)), v7);
        if (v8 != NULL) {
            sub_140a0d870(((struct class_14633aab0 *)(a4->f0x50_64)), 0x290543ab, v8);
            v6 = (struct s_140ed1ec0_1 *)a1->f0x70_64;
        }
    }
    if (__builtin_expect(!!(v6->f0x8_32 == 1), 0)) {
        sub_1411ae560(a1, ((struct s_1411ae560_1 *)(v6->f0x10_64)));
        v6 = (struct s_140ed1ec0_1 *)a1->f0x70_64;
    }
    sub_140ed2070(v6->f0x18_8, a4); return;
}

void sub_140ed1f90(struct s_140ed1ff0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14046a8c0_3 *v1;

    v1 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, 0xeeaf6dab);
    if (v1 == NULL) {
        return;
    }
    sub_140ed1ff0(a1, a2 != 4 ? 0xab30813a : (a3 != 0 ? (uint32_t)0xab30813a : 0xe7a07d24), v1); return;
}

void sub_140ed1ff0(struct s_140ed1ff0_0 *a1, uint32_t a2, struct s_14046a8c0_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_14046a8a0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

int8_t sub_140ed2010(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_1431f8a60_0 *v3;
    uint32_t v4;

    v1 = ((char *)(a1)) + (uint64_t)(a2 - 1) * 184;
    if (*(uint64_u *)(((char *)(v1)) + 0x2ba0) == 0 || *(uint64_u *)(((char *)(v1)) + 0x2ba8) == 0) {
        v2 = 0;
    } else {
        v3 = ((struct class_1463d5c40 *)(*(ptr_u *)(((char *)(v1)) + 0x2bb0)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(uint32_u *)sub_1431f8a60(v3, *(uint8_t *)(((char *)(v1)) + 0x2bc4));
            v2 = (v4 == 0xd8d714e3) | (v4 == 0x67872434);
        }
    }
    return v2;
}
