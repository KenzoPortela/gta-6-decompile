#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d29490.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t sub_144d29490(struct s_1445fb770_0 *a1, void *a2)
{
    return sub_1445fb770(a1, a2, 0);
}

void sub_144d294a0(struct s_1445fb830_0 *a1, void *a2)
{
    sub_1445fb830(a1, a2, 0); return;
}

void sub_144d294b0(struct s_144d294b0_0 *a1)
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x228_64;
    if (v1 == NULL) {
        sub_140433170(local_18);
        v2 = *(ptr_u *)local_18;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
            sub_140433170(local_18);
            v3 = *(ptr_u *)local_18;
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
        }
    } else {
        *(uint8_t *)&local_18[4] = 0;
        *(uint32_u *)local_18 = 22;
        *(uint64_u *)&local_18[8] = 0;
        VCALL(v1, 1)(v1, a1, local_18);
    }
    return;
}

void sub_144d29520(struct s_144d29520_0 *a1)
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x228_64;
    if (v1 == NULL) {
        sub_140433170(local_18);
        v2 = *(ptr_u *)local_18;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
            sub_140433170(local_18);
            v3 = *(ptr_u *)local_18;
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
        }
    } else {
        *(uint8_t *)&local_18[4] = 0;
        *(uint32_u *)local_18 = 21;
        *(uint64_u *)&local_18[8] = 0;
        VCALL(v1, 1)(v1, a1, local_18);
    }
    return;
}

uint64_t sub_144d29590(uint64_t a1, struct s_144d29590_1 *a2, struct s_144d29590_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d29590_37 *v1;
    struct s_144d29590_32 *v2;
    void *v3, *v4;
    struct s_144d29590_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d29590_37 *)a6;
    v2 = (struct s_144d29590_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d29590_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d29490(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 768), v2->f0x0_64);
        a2 = (struct s_144d29590_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d29620(uint64_t a1, struct s_144d29620_1 *a2, struct s_144d29620_2 *a3, uint64_t a4)
{
    struct s_144d29620_32 *v1;
    struct s_144d29620_34 *v2;
    struct s_144d29620_37 *v3;
    struct s_144d29620_38 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d29620_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d294a0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768), &local_10);
    v3 = (struct s_144d29620_37 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d29620_37 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d29620_38 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d296a0(uint64_t a1, uint64_t a2, struct s_144d296a0_2 *a3)
{
    sub_144d294b0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768) + 16)); return;
}

void sub_144d296c0(uint64_t a1, uint64_t a2, struct s_144d296c0_2 *a3)
{
    sub_144d29520(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768) + 16)); return;
}
