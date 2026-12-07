#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1d5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/game/control/control_144d04850.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

uint64_t sub_144d1d5a0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::authenticateGet() is not implemented\n");
}

uint64_t sub_144d1d5c0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::authenticateSet() is not implemented\n");
}

uint64_t sub_144d1d5e0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::cacheResponseGet() is not implemented\n");
}

uint64_t sub_144d1d600(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::cacheResponseSet() is not implemented\n");
}

void sub_144d1d620(struct s_144d1d620_0 *a1, struct s_144d1d620_1 *a2)
{
    struct s_144d1d620_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_144d1d620_1 *)a1->f0x70_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    a1->f0x70_64 = (uint64_t)a2;
    return;
}

void sub_144d1d650(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, a1 + 72); return;
}

void sub_144d1d660(void *a1, struct s_145490090_1 *a2)
{
    sub_145490090(a1 + 72, a2); return;
}

uint64_t sub_144d1d670(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::digestGet() is not implemented\n");
}

uint64_t sub_144d1d690(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::digestSet() is not implemented\n");
}

uint64_t sub_144d1d6b0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::followRedirectsGet() is not implemented\n");
}

uint64_t sub_144d1d6d0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::followRedirectsSet() is not implemented\n");
}

uint64_t sub_144d1d6f0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::manageCookiesGet() is not implemented\n");
}

uint64_t sub_144d1d710(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::manageCookiesSet() is not implemented\n");
}

void sub_144d1d730(struct s_144d1d730_0 *a1, struct s_144d1d730_1 *a2)
{
    struct s_144d1d730_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_144d1d730_1 *)a1->f0x68_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    a1->f0x68_64 = (uint64_t)a2;
    return;
}

void sub_144d1d760(struct s_144d1d760_0 *a1, void *a2)
{
    struct s_144d1d760_32 *v1;

    if ((void *)&a1->f0x78_64 != a2) {
        v1 = (struct s_144d1d760_32 *)a1->f0x78_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = a1->f0x78_64;
    }
    return;
}

void sub_144d1d7a0(struct s_144d1d7a0_0 *a1, struct s_144d1d7a0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_144d1d7a0_33 *v3;
    struct s_141126d90_0 *v4;

    if (a2 == NULL) {
        if (a1->f0x78_64 == 0) {
            return;
        }
        v1 = (void *)a1 + 120;
    } else {
        if (a2->f0x40_64 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a1->f0x28_64 + 152);
                v4 = (struct s_141126d90_0 *)v3->f0x1c8_64;
                if ((uint8_t)sub_145b19b70(v3, sub_140e76630((void *)a2 + 64, v2), "flash.net.URLRequestHeader", v4) == 0) {
                    return;
                }
                v2 = v2 + 1;
            } while (v2 < a2->f0x40_64);
        }
        if (a1->f0x78_64 == (uint64_t)a2) {
            return;
        }
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        v1 = (void *)a1 + 120;
    }
    sub_1417f3cb0(v1);
    *(ptr_u *)v1 = a2;
    return;
}

void sub_144d1d850(struct s_144d1d850_0 *a1, struct s_144d1d850_1 *a2)
{
    struct s_144d1d850_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_144d1d850_1 *)a1->f0x40_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    a1->f0x40_64 = (uint64_t)a2;
    return;
}

uint64_t sub_144d1d880(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::useCacheGet() is not implemented\n");
}

uint64_t sub_144d1d8a0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::useCacheSet() is not implemented\n");
}

uint64_t sub_144d1d8c0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::userAgentGet() is not implemented\n");
}

uint64_t sub_144d1d8e0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method URLRequest::userAgentSet() is not implemented\n");
}

uint64_t sub_144d1d900(uint64_t a1, struct s_144d1d900_1 *a2, struct s_144d1d900_2 *a3, struct s_144d1d900_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d1d5a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d1d970(uint64_t a1, struct s_144d1d970_1 *a2, struct s_144d1d970_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d1d5c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)); return;
    }
    return;
}

uint64_t sub_144d1d9a0(uint64_t a1, struct s_144d1d9a0_1 *a2, struct s_144d1d9a0_2 *a3, struct s_144d1d9a0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d1d5e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d1da10(uint64_t a1, struct s_144d1da10_1 *a2, struct s_144d1da10_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d1d600(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)); return;
    }
    return;
}

uint64_t class_14673ec20__vf28(uint64_t a1, struct s_144d1da40_1 *a2, struct s_144d1da40_2 *a3, uint64_t a4)
{
    struct s_144d1da40_32 *v1;
    struct s_144d1da40_34 *v2;
    struct s_144d1da40_35 *v3;
    struct s_144d1da40_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d1da40_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(v1->f0x70_64, &local_10);
    v3 = (struct s_144d1da40_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d1da40_35 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d1da40_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d1dab0(uint64_t a1, struct s_144d1dab0_1 *a2, struct s_144d1dab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1dab0_34 *v1;
    struct s_144d1dab0_32 *v2;
    void *v3, *v4;
    struct s_144d1d620_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d1dab0_34 *)a6;
    v2 = (struct s_144d1dab0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d1d620_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d1d620(v5, v2);
        a2 = (struct s_144d1dab0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

void sub_144d1db30(uint64_t a1, uint64_t a2, struct s_144d1db30_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d1d650(a3->f0x10_64, a4); return;
}

void sub_144d1db40(uint64_t a1, struct s_144d1db40_1 *a2, struct s_144d1db40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d1d660(a3->f0x10_64, v1); return;
    }
    return;
}

uint64_t sub_144d1db60(uint64_t a1, struct s_144d1db60_1 *a2, struct s_144d1db60_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d1db60_32 *v1;
    struct s_144d1db60_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d1db60_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    v3 = (void *)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    local_28 = (uint64_t)v3;
    v4 = sub_144d1d670(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}

uint64_t sub_144d1dbe0(uint64_t a1, struct s_144d1dbe0_1 *a2, struct s_144d1dbe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1dbe0_37 *v1;
    struct s_144d1dbe0_32 *v2;
    void *v3, *v4;
    struct s_144d1dbe0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d1dbe0_37 *)a6;
    v2 = (struct s_144d1dbe0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d1dbe0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d1d690(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 56));
        a2 = (struct s_144d1dbe0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d1dc70(uint64_t a1, struct s_144d1dc70_1 *a2, struct s_144d1dc70_2 *a3, struct s_144d1dc70_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d1d6b0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d1dce0(uint64_t a1, struct s_144d1dce0_1 *a2, struct s_144d1dce0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d1d6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)); return;
    }
    return;
}

uint64_t sub_144d1dd10(uint64_t a1, struct s_144d1dd10_1 *a2, struct s_144d1dd10_2 *a3, struct s_144d1dd10_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d1d6f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d1dd80(uint64_t a1, struct s_144d1dd80_1 *a2, struct s_144d1dd80_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d1d710(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)); return;
    }
    return;
}

uint64_t sub_144d1ddb0(uint64_t a1, struct s_144d1ddb0_1 *a2, struct s_144d1ddb0_2 *a3, uint64_t a4)
{
    struct s_144d1ddb0_32 *v1;
    struct s_144d1ddb0_34 *v2;
    struct s_144d1ddb0_35 *v3;
    struct s_144d1ddb0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d1ddb0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141a48d30(v1->f0x68_64, &local_10);
    v3 = (struct s_144d1ddb0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d1ddb0_35 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d1ddb0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d1de20(uint64_t a1, struct s_144d1de20_1 *a2, struct s_144d1de20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1de20_34 *v1;
    struct s_144d1de20_32 *v2;
    void *v3, *v4;
    struct s_144d1d730_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d1de20_34 *)a6;
    v2 = (struct s_144d1de20_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d1d730_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d1d730(v5, v2);
        a2 = (struct s_144d1de20_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

uint64_t sub_144d1dea0(uint64_t a1, uint64_t a2, struct s_144d1dea0_2 *a3, uint64_t a4)
{
    struct s_144d1d760_0 *v1;
    struct s_144d1dea0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d1d760_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d1d760(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d1dea0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d1df20(uint64_t a1, struct s_144d1df20_1 *a2, struct s_144d1df20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1df20_32 *v1;

    v1 = (struct s_144d1df20_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d1d7a0(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d1df40(uint64_t a1, struct s_144d1df40_1 *a2, struct s_144d1df40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1df40_34 *v1;
    struct s_144d1df40_32 *v2;
    void *v3, *v4;
    struct s_144d1d850_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d1df40_34 *)a6;
    v2 = (struct s_144d1df40_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d1d850_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d1d850(v5, v2);
        a2 = (struct s_144d1df40_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

uint64_t sub_144d1dfc0(uint64_t a1, struct s_144d1dfc0_1 *a2, struct s_144d1dfc0_2 *a3, struct s_144d1dfc0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d1d880(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d1e030(uint64_t a1, struct s_144d1e030_1 *a2, struct s_144d1e030_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d1d8a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)); return;
    }
    return;
}

uint64_t sub_144d1e060(uint64_t a1, struct s_144d1e060_1 *a2, struct s_144d1e060_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d1e060_32 *v1;
    struct s_144d1e060_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d1e060_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    v3 = (void *)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    local_28 = (uint64_t)v3;
    v4 = sub_144d1d8c0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}

uint64_t sub_144d1e0e0(uint64_t a1, struct s_144d1e0e0_1 *a2, struct s_144d1e0e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1e0e0_37 *v1;
    struct s_144d1e0e0_32 *v2;
    void *v3, *v4;
    struct s_144d1e0e0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d1e0e0_37 *)a6;
    v2 = (struct s_144d1e0e0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d1e0e0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d1d8e0(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 56));
        a2 = (struct s_144d1e0e0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}
