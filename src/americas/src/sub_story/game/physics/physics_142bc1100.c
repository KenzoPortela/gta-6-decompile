#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc1100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b50.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b70.h"
#include "americas/src/sub_story/game/animation/animation_142bb6c60.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143ed7d60.h"
#include "americas/src/sub_story/game/network/network_143ed7d80.h"
#include "americas/src/sub_story/game/network/network_143ed7da0.h"
#include "americas/src/sub_story/game/network/network_143ee3fe0.h"
#include "americas/src/sub_story/game/network/network_143ee4000.h"
#include "americas/src/sub_story/game/network/network_143ee4020.h"
#include "americas/src/sub_story/game/network/network_143ee4040.h"
#include "americas/src/sub_story/game/network/network_143eebde0.h"
#include "americas/src/sub_story/game/network/network_143eebe00.h"
#include "americas/src/sub_story/game/network/network_143ef4190.h"
#include "americas/src/sub_story/game/system/system_143ef41b0.h"
#include "americas/src/sub_story/game/system/system_143ef7030.h"
#include "americas/src/sub_story/game/system/system_143ef7050.h"
#include "americas/src/sub_story/game/audio/audio_143ef7bf0.h"
#include "americas/src/sub_story/game/audio/audio_143ef7e10.h"
#include "americas/src/sub_story/game/animation/animation_143ef80c0.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/audio/audio_143efa130.h"
#include "americas/src/sub_story/game/audio/audio_143efa190.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/network/network_144975a60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"

void sub_142bc1100(struct s_142bc1100_0 *a1)
{
    struct s_1412d8790_0 *v1;
    uint64_t v2;

    sub_142bc1180();
    sub_142bc1230();
    sub_142bb6c60();
    v1 = *(ptr_u *)&g_147bdd7a8;
    if (v1 != NULL) {
        sub_143ef80c0(v1);
        *(uint64_u *)&g_147bdd7a8 = 0;
    }
    sub_143efa190();
    sub_143ef81a0();
    sub_142bc1400();
    sub_142bc1440(v1);
    sub_144975a60(v1);
    if (a1->f0x4_32 != 0) {
        v2 = 0;
        do {
            ((fn_t)*(uint64_u *)((void *)a1 + (v2 << 3) + 8))(v1);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142bc1180(void)
{
    void *v1, *v5;
    uint8_t v2, v3, v6, v7, v8, v9, v10, v11;
    uint64_t v4;
    struct s_142bc1180_32 *v12;
    uint64_t local_18;

    sub_142bb6b70(&local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_149e39d98;
    v3 = __clobbered_rdx;
    do {
        v4 = (uint64_t)((uint32_t)v2 << 1) * 3;
        v5 = v1 + v4;
        v6 = *(uint8_t *)(v5 + 24);
        if (v6 != 30) {
            v3 = v6;
        } else {
            v7 = *(uint8_t *)(v5 + 25);
            if (v7 != 30) {
                v3 = v7;
            } else {
                v8 = *(uint8_t *)(v5 + 26);
                if (v8 != 30) {
                    v3 = v8;
                } else {
                    v9 = *(uint8_t *)(v5 + 27);
                    if (v9 != 30) {
                        v3 = v9;
                    } else {
                        v10 = *(uint8_t *)(v5 + 28);
                        if (v10 != 30) {
                            v3 = v10;
                        } else {
                            v11 = *(uint8_t *)(v5 + 29);
                            v3 = v11;
                            if (v11 == 30) goto continue_b10;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v1 + ((uint64_t)v3 << 3) + 160);
        if (v12 != NULL) {
            sub_14435e930(*(uint64_u *)(sub_1452051f0(v12->f0x8_64) + 104));
            v3 = __clobbered_rdx;
            v2 = *(uint8_t *)&g_149e39d98;
        }
    continue_b10:
        sub_142bb6b50(&local_18);
        v1 = (void *)local_18;
    } while (v1 != NULL);
    return;
}

void sub_142bc1230(void)
{
    void *v1, *v5;
    uint8_t v2, v3, v6, v7, v8, v9, v10, v11;
    uint64_t v4;
    struct s_142bc1520_0 *v12;
    uint64_t local_20;
    uint8_t local_18[8];

    sub_140644b10(&local_20, 0);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_140645130();
    sub_140644920(&local_20);
    sub_140644b10(&local_20, 1);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_140645130();
    sub_140644920(&local_20);
    sub_142bb6b70(&local_20);
    v1 = (void *)local_20;
    v2 = *(uint8_t *)&g_149e40e50;
    v3 = __clobbered_rdx;
    while (v1 != NULL) {
        v4 = (uint64_t)((uint32_t)v2 << 1) * 3;
        v5 = v1 + v4;
        v6 = *(uint8_t *)(v5 + 24);
        if (v6 != 30) {
            v3 = v6;
        } else {
            v7 = *(uint8_t *)(v5 + 25);
            if (v7 != 30) {
                v3 = v7;
            } else {
                v8 = *(uint8_t *)(v5 + 26);
                if (v8 != 30) {
                    v3 = v8;
                } else {
                    v9 = *(uint8_t *)(v5 + 27);
                    if (v9 != 30) {
                        v3 = v9;
                    } else {
                        v10 = *(uint8_t *)(v5 + 28);
                        if (v10 != 30) {
                            v3 = v10;
                        } else {
                            v11 = *(uint8_t *)(v5 + 29);
                            v3 = v11;
                            if (v11 == 30) goto continue_b10;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v1 + ((uint64_t)v3 << 3) + 160);
        if (v12 != NULL) {
            sub_142bc1520(v12);
            v3 = __clobbered_rdx;
            v2 = *(uint8_t *)&g_149e40e50;
        }
    continue_b10:
        sub_142bb6b50(&local_20);
        v1 = (void *)local_20;
    }
    sub_143efa130();
    sub_140644b10(local_18, 0);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_141d608b0();
    sub_140645130();
    sub_140644920(local_18);
    sub_140644b10(local_18, 1);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_141d608b0();
    sub_140645130();
    sub_140644920(local_18);
    sub_140644b10(local_18, 2);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_141d608b0();
    sub_140645130();
    sub_140644920(local_18);
    sub_140644b10(local_18, 0);
    sub_140644ef0();
    do {
    } while ((uint8_t)sub_144046c20() != 0);
    sub_140645130();
    sub_140644920(local_18);
    sub_140644b10(local_18, 1);
    sub_140644ef0();
    do {
    } while ((uint8_t)sub_144046c20() != 0);
    sub_140645130();
    sub_140644920(local_18);
    sub_143ef9a70();
    return;
}

void sub_142bc1400(void)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = *(uint32_u *)&g_147bddc34;
    if (v1 == 0) {
        *(uint32_u *)&g_147bdd824 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bddc38;
    v3 = v1;
    do {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            *(uint32_u *)&g_147bddc34 = v4;
            v3 = v4;
        }
        v2 = v2 + 12;
    } while (v3 != 0);
    *(uint32_u *)&g_147bdd824 = 0;
    return;
}

void sub_142bc1440(void *a1)
{
    sub_143ef7bf0(a1);
    sub_143ef7e10(a1);
    sub_142bc14e0(a1);
    sub_142bc1500(a1);
    sub_143ee4000(a1);
    sub_143ee3fe0(a1);
    sub_143ee4020(a1);
    sub_143ee4040(a1);
    sub_143ef4190(a1);
    sub_143ed7d60(a1);
    sub_143ed7da0(a1);
    sub_143ed7d80(a1);
    sub_143ef41b0(a1);
    sub_143ef7030(a1);
    sub_143ef7050(a1);
    sub_143eebde0(a1);
    sub_143eebe00(a1); return;
}

void sub_142bc14e0(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_14abcdf28 == a1), 0)) {
        sub_143dde680(&g_14abcded8); return;
    }
    return;
}

void sub_142bc1500(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_14abcde88 == a1), 0)) {
        sub_143dde680(&g_14abcde38); return;
    }
    return;
}

void sub_142bc1520(struct s_142bc1520_0 *a1)
{
    struct s_142bc1520_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v9, v10;
    void *v6, *v8, *v11, *v12;

    v1 = (struct s_142bc1520_32 *)sub_144db7870(a1->f0x8_64);
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = v1->f0xd0_64;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + (v4 << 3)) + 8);
            if (v6 != NULL) {
                sub_14019a160(v6 + 64, v3, 0);
                v5 = a1->f0x1c_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    a1->f0x2cc_32 = 0;
    v7 = a1->f0xbc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xc0_64;
        v9 = (uint64_t)v7 << 5;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10 + 24);
            if (v11 != NULL) {
                VCALL(v11, 2)(v11);
            }
            v10 = v10 + 32;
        } while (v9 != v10);
    }
    a1->f0xbc_32 = 0;
    v12 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    VCALL(v12, 17)(v12);
    a1->f0x340_64 = 0;
    return;
}
