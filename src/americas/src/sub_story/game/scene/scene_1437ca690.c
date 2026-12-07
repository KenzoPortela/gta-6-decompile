#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437ca690.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/system/system_1414bfc90.h"
#include "americas/src/sub_story/game/system/system_141d69630.h"
#include "americas/src/sub_story/game/system/system_141d69760.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_142cba280.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/camera/camera_143c87770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14597a9c0.h"
#include "americas/src/sub_story/game/system/system_145b29a60.h"
#include "americas/src/sub_story/game/system/system_145b29ae0.h"
#include "americas/src/sub_story/game/system/system_145b29b60.h"
#include "americas/src/sub_story/game/system/system_145b29be0.h"
#include "americas/src/sub_story/game/system/system_145b29c60.h"
#include "americas/src/sub_story/game/system/system_145b29ce0.h"
#include "americas/src/sub_story/game/system/system_145b29d60.h"
#include "americas/src/sub_story/game/system/system_145b29de0.h"
#include "americas/src/sub_story/game/system/system_145b29e60.h"
#include "americas/src/sub_story/game/system/system_145b29ee0.h"
#include "americas/src/sub_story/game/system/system_145b29f60.h"
#include "americas/src/sub_story/game/system/system_145b29fe0.h"
#include "americas/src/sub_story/game/system/system_145b2a060.h"
#include "americas/src/sub_story/game/system/system_145b2a0e0.h"
#include "americas/src/sub_story/game/system/system_145b2a160.h"
#include "americas/src/sub_story/game/system/system_145b2a1e0.h"
#include "americas/src/sub_story/game/system/system_145b2a260.h"
#include "americas/src/sub_story/game/system/system_145b2a2e0.h"

void sub_1437ca690(struct s_1437ca690_0 *a1)
{
    struct s_142cba280_0 *v1;
    struct class_14650ee40 *v2;
    struct class_14650a460 *v3;
    uint16_t v4, v7;
    uint64_t v5, v6, v9, v10, v19, v23, v26, v29, v31;
    void *v8, *v12, *v13, *v17;
    struct class_14650ee60 *v11;
    struct s_1437ca690_32 *v14;
    uint32_t v15, v16, v18, v20, v21, v22, v24, v25, v27, v28, v30;
    bool v32;

    sub_1437ca9b0((void *)a1 + 16);
    sub_1437caa50((void *)a1 + 24);
    sub_1437caaf0((void *)a1 + 40);
    sub_1437cab90((void *)a1 + 48);
    sub_1437cac30((void *)a1 + 56);
    sub_1437cacd0((void *)a1 + 64);
    sub_1437cad70((void *)a1 + 72);
    sub_1437cae10((void *)a1 + 80);
    sub_1437caeb0((void *)a1 + 88);
    sub_1437caf50((void *)a1 + 104);
    sub_1437caff0((void *)a1 + 112);
    sub_1437caff0((void *)a1 + 96);
    sub_1437cb090((void *)a1 + 8);
    sub_1437caff0(a1);
    sub_1437cb130((void *)a1 + 32);
    sub_1437cb1d0((void *)a1 + 120);
    sub_1437cb270((void *)a1 + 128);
    sub_1437cb310((void *)a1 + 152);
    sub_1437cb3b0((void *)a1 + 144);
    sub_1437cb450((void *)a1 + 160);
    sub_1437cb4f0((void *)a1 + 192);
    v1 = (struct s_142cba280_0 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_142cba280(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = (struct class_14650ee40 *)a1->f0xa8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    v3 = (struct class_14650a460 *)a1->f0xb0_64;
    if (v3 != NULL) {
        v3->vt = (void *)&g_14650a460;
        v4 = v3->f0xa8_16;
        if (v4 != 0) {
            v5 = 8;
            v6 = 0;
            v7 = v4;
            do {
                v8 = *(ptr_u *)(v3->f0xa0_64 + v5);
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                    v7 = v3->f0xa8_16;
                }
                v6 = v6 + 1;
                v5 = v5 + 16;
            } while (v6 < v7);
        }
        if (v3->f0xaa_16 != 0) {
            v9 = v3->f0xa0_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        if (v3->f0x12_16 != 0) {
            v10 = v3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
    }
    v11 = (struct class_14650ee60 *)a1->f0xb8_64;
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1);
    }
    v12 = (void *)a1 + 216;
    a1->f0x88_64 = 0;
    a1->f0xcc_32 = 0;
    a1->f0xb8_64 = 0;
    *(uint128_u *)&a1->f0xa8_64 = 0;
    v13 = (void *)a1->f0xd0_64;
    if (((v13 == NULL) | (v12 == v13)) == 0) {
        sub_144d9c130(v13);
    }
    a1->f0xd0_64 = (uint64_t)v12;
    a1->f0xc8_32 = 12;
    sub_14101e2e0(*(uint64_u *)&g_148fe3198);
    v14 = *(ptr_u *)&g_148fe31a0;
    v15 = v14->f0xc_32;
    if (v15 == 0) {
        a1->f0x220_8 = 1;
        return;
    }
    v16 = v15;
    for (;;) {
        v17 = (void *)v14->f0x28_64;
        v18 = v16 - 1;
        v19 = v14->f0x0_64;
        v20 = v18 & 0x1ffff;
        if (((v19 == 0) | ((~*(uint32_u *)(v17 + ((uint64_t)v20 << 2)) & v14->f0x30_32) != 0)) != 0) goto continue_b28;
        v21 = v14->f0x8_32;
        v22 = v20 * v21;
        v23 = v19 + v22;
        v24 = v22 / v21;
        v25 = (*(uint32_u *)(v17 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        v26 = v14->f0x20_64;
        v27 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
        v28 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        v29 = v27 & 0x1ffff;
        v30 = v27 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v14->f0x28_64 + (v29 << 2)) = ((uint32_t)v26 & 0x1ffff) | v30;
            v31 = atomic_cas64((uint64_t)&v14->f0x20_64, v26, ((v26 & 0xffffffff00000000) | v29) + 0x100000000);
            v32 = v26 == v31;
            if (v26 != v31) {
                v26 = v32 ? v26 : v31;
            } else {
                break;
            }
        }
        if (v14->f0x18_64 != 0) {
            sub_140189080(v14, v23);
        }
    continue_b28:
        if (v16 != 1) {
            v16 = v18;
        } else {
            break;
        }
    }
    a1->f0x220_8 = 1;
    return;
}

void sub_1437ca9b0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a1c0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437caa50(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a0c0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437caaf0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29fc0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cab90(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29f40(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cac30(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29ec0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cacd0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29e40(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cad70(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29dc0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cae10(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29d40(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437caeb0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29cc0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437caf50(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a140(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437caff0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_14597aa20(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb090(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a240(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb130(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a2c0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb1d0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29c40(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb270(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29bc0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb310(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29ac0(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb3b0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b29b40(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb450(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a340(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb4f0(void *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_f0[9];
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 24);
    v3 = *(v256_u *)(v1 + 56);
    v4 = *(v256_u *)(v1 + 88);
    *(v256_u *)&local_98[96] = *(v256_u *)(v1 + 120);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_140324570(local_f0, local_98, 1);
    sub_140324490(local_f0);
    sub_145b2a040(local_f0);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)&local_f0[8] | 8;
    sub_140107cf0(local_f0, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1437cb590(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1437cb6c0_0 *v6;

    sub_143c87770();
    sub_1437ca690(*(uint64_u *)&g_14abb6490);
    v1 = *(ptr_u *)&g_148fe2ff8;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_148fe3000;
    *(uint64_u *)&g_148fe2ff8 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_148fe3198;
    *(uint64_u *)&g_148fe3000 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_148fe31a0;
    *(uint64_u *)&g_148fe3198 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(ptr_u *)&g_149e40b40;
    *(uint64_u *)&g_148fe31a0 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = *(ptr_u *)&g_14abb6490;
    *(uint64_u *)&g_149e40b40 = 0;
    if (v6 != NULL) {
        sub_1437cb6c0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
    }
    *(uint64_u *)&g_14abb6490 = 0;
    return;
}

void sub_1437cb6c0(struct s_1437cb6c0_0 *a1)
{
    void *v1;

    a1->f0xcc_32 = 0;
    v1 = (void *)a1->f0xd0_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 216 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc8_64 = 12;
    a1->f0xd0_64 = 0;
    return;
}
