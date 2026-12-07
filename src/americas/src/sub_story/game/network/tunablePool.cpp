#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/system/system_140660a70.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/text/text_141be64c0.h"
#include "americas/src/sub_story/game/text/text_141be64d0.h"
#include "americas/src/sub_story/game/text/text_141be6500.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/network/network_141d6b940.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/network/network_141df37c0.h"
#include "americas/src/sub_story/game/network/network_1420a1aa0.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/network/network_144f87b90.h"
#include "americas/src/sub_story/game/network/network_14542a280.h"
#include "americas/src/sub_story/game/task/ai_145502460.h"
#include "americas/src/sub_story/game/network/network_145590540.h"
#include "americas/src/sub_story/game/network/network_1455c7840.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d780.h"
#include "americas/src/sub_story/game/text/checkForCRC.h"
#include "americas/src/sub_story/game/text/text_1458ccbf0.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/text/text_145a832d0.h"
#include "americas/src/sub_story/game/peds/peds_145b603e0.h"
#include "americas/src/sub_story/game/network/network_145b77be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7170.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4280.h"
#include "americas/src/sub_story/game/network/network_145eff8c0.h"
#include "americas/src/sub_story/game/network/network_145eff990.h"

int32_t sub_143ec96a0(uint32_t a1)
{
    return sub_14588d810(a1);
}

int8_t sub_143ec96b0(void)
{
    return sub_143ec96c0();
}

int8_t sub_143ec96c0(void)
{
    return *(uint16_u *)&g_1498f9bd8 != 0;
}

void sub_143ec96d0(void)
{
    sub_143ec96e0(); return;
}

void sub_143ec96e0(void)
{
    sub_143ec7a70(); return;
}

void sub_143ec96f0(void)
{
    sub_143ec9700(); return;
}

void sub_143ec9700(void)
{
    sub_143ec7a70();
    sub_145b77c90();
    *(uint8_t *)&g_1498f9c41 = 0;
    return;
}

int32_t sub_143ec9720(void)
{
    return sub_143ec9730();
}

int32_t sub_143ec9730(void)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    if ((*(uint32_u *)&g_1498f89b8 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        sub_145a832d0(((struct s_145a832d0_0 *)(&g_1498f8988)));
        if (__builtin_expect(!!(*(uint8_t *)&g_1498f89b4 == 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 653, 0x2ffaf003, 0);
            v2 = *(uint32_u *)&g_1498f89a4;
        } else {
            v2 = sub_1420b6380();
            *(uint32_u *)&g_1498f89a4 = v2;
            v3 = *(uint32_u *)&g_1498f89b0;
            *(uint32_u *)&g_1498f89b0 = v3 + (v3 == 0);
        }
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 != 0) {
            v4 = *(uint32_u *)&g_1498f89a8;
            if (v4 > 4) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)(g_1498f8990 + ((uint64_t)v4 << 2));
            }
            *(uint32_u *)&g_1498f89a4 = (uint32_t)v2 > v5 ? (uint32_t)v2 - v5 : 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    return v1;
}

int8_t sub_143ec9800(void)
{
    return *(uint32_u *)&g_1498f89b8 == 1;
}

int8_t sub_143ec9810(void)
{
    return *(uint32_u *)&g_1498f89b8 == 3;
}

void sub_143ec9820(struct s_143ec9820_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v6;

    a1->f0x10_64 = 0x7fffffff;
    a1->f0x20_8 = 0;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0x7fffffff;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = (uint32_t)v1 << 5;
        v5 = 0;
        v2 = 0x7fffffff;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = *(uint64_u *)(((char *)(v6)) + 8);
            if (((v7 != 0) & (v7 >= a2)) == 0 && *(uint64_u *)(((char *)(v6)) + 16) - 1 >= a2) {
                v2 = *(uint64_u *)v6;
                a1->f0x10_64 = v2;
                a1->f0x20_8 = *(uint8_t *)(((char *)(v6)) + 24);
            }
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    a1->f0x18_64 = v2;
    return;
}

struct class_14655d930 *class_14655d930::ctor()
{
    void *v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_6(0);
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_14655d930_vtbl *)((void *)&g_14655d930));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145eff8c0(this, v1);
    this->f0x38_64 = (uint64_t)this;
    this->f0x60_64 = 0xffffffff;
    this->f0x68_16 = 0;
    sub_1459965f0(((struct s_141c99540_0 *)(((char *)((void *)this)) + 56)));
    return this;
}

struct class_14655d930 *class_14655d930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct s_143ec9930_16 *sub_143ec9930(struct class_14655d930 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_143ec9930_16 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x69_8 = (uint8_t)sub_143ec9aa0(((void *)(*(uint64_u *)&g_1498fa218)), a2, a3, ((char *)((void *)a1)) + 48);
            sub_143ec9b60(a1);
            sub_143ec9b90(a1);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498fa128)));
            sub_141d106a0(0x1069f3d4, 1);
            v4 = ((struct s_1401bbfd0_0 *)(*(ptr_u *)&g_1498fa218));
            if (v4->f0xe5_8 == 0) {
                v4->f0xe5_8 = 1;
            }
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_1498fa138;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = *(uint64_u *)&g_1498fa138;
            } else {
                v11 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_1498fa138;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

int32_t sub_143ec9aa0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v3;
    uint64_t v2;
    struct class_14633d7c0 *v4;
    uint32_t v5, v6;
    uint8_t local_50[16];

    sub_140467f00(local_50);
    v1 = ((char *)(a1)) + 144;
    v2 = sub_143ec9d10(a2, a3, ((struct s_140468000_0 *)(local_50)), ((struct s_141df37c0_0 *)(v1)), ((uint64_t)(a4)));
    if ((uint8_t)v2 != 0) {
        sub_143ec9dd0(((struct s_140123730_33 *)(((char *)(a1)) + 112)), ((struct s_140468000_0 *)(local_50)));
        sub_143eca000(((struct s_140309840_32 *)(v1)), ((struct s_140a9d040_1 *)(((char *)(a1)) + 128)));
        *(uint8_t *)(((char *)(a1)) + 228) = 1;
        v3 = ((char *)(a1)) + 229;
        if (*(uint8_t *)v3 == 0) {
            *(uint8_t *)v3 = 1;
        }
    }
    v4 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_50[8]));
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf1(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf2(v4);
            }
        }
    }
    return v2;
}

void sub_143ec9b60(struct class_14655d930 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if ((uint8_t)sub_143ec9c90(0x57bbf070, &local_c) != 0) {
        a1->f0x30_32 = local_c;
    }
    return;
}

void sub_143ec9b90(struct class_14655d930 *a1)
{
    uint64_t v1, v3, v4, v9;
    uint32_t v2, v5, v6;
    struct s_143ec9b90_32 *v7;
    struct s_143ec9b90_33 *v8;
    uint8_t local_f8[44];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint8_t local_b8[128];

    a1->f0x34_32 = 0;
    *(uint32_u *)local_c0 = 0;
    if ((uint8_t)sub_143ec9c90(0xd6e0d17b, local_c0) != 0) {
        a1->f0x34_32 = *(uint32_u *)local_c0;
    }
    local_cc = 0;
    sub_145b603e0(((struct s_140005030_32 *)(local_c0)));
    v1 = *(uint32_u *)&local_c0[4];
    sub_145502460(local_b8, local_f8 + (v1 << 2) + 64, v1);
    v2 = *(uint32_u *)&local_c0[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(local_f8 + v4 + 64);
            local_c4 = v6;
            v7 = (struct s_143ec9b90_32 *)sub_1455c7840();
            v8 = (struct s_143ec9b90_33 *)sub_143ec9cd0(((void *)(v7->f0x28_64)), v7->f0x30_32, v6);
            if (v8 != NULL) {
                v9 = sub_144f2a060(&local_c4, 4, v5);
                local_c8 = v8->f0x10_32;
                v5 = (uint32_t)sub_144f2a060(&local_c8, 4, (uint32_t)v9);
            }
            v4 = v4 + 4;
        } while (v3 != v4);
        local_cc = v5;
    }
    a1->f0x34_32 = (uint32_t)sub_144f2a060(&local_cc, 4, a1->f0x34_32);
    return;
}

int32_t sub_143ec9c90(uint32_t a1, void *a2)
{
    struct s_143ec9c90_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14542a280() != 0), 0)) {
        v1 = (struct s_143ec9c90_32 *)sub_1455c7840();
        return sub_145dc4280(((void *)(v1->f0x28_64)), v1->f0x30_32, a1, a2);
    }
    return 0;
}

void *sub_143ec9cd0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143ec9cd0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_143ec9cd0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_143ec9cd0_32 *)v1->f0x30_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v1)) + 8;
}

int32_t sub_143ec9d10(uint64_t a1, int32_t a2, struct s_140468000_0 *a3, struct s_141df37c0_0 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint32_t local_38;
    uint32_t local_30;

    v1 = (void *)a5;
    if ((uint8_t)sub_145bf7170(((void *)(a1)), (uint32_t)a2) == 0) {
        local_30 = 0;
        local_38 = 0xeb10d52b;
        v2 = (uint64_t)&g_146c69a78;
        v3 = 1;
        v4 = 456;
    } else {
        if ((uint8_t)sub_141a93210(a3, a1, (uint32_t)a2) != 0) {
            if ((uint8_t)sub_143eca190(a3) == 0) {
                return 0;
            }
            return sub_143eca2a0(a4, a3, v1);
        }
        local_30 = 0;
        local_38 = 0x71fc932e;
        v2 = (uint64_t)&g_146c69a78;
        v3 = 1;
        v4 = 463;
    }
    sub_1402675a0(v2, v3, __noarg, v4, local_38, local_30);
    return 0;
}

void sub_143ec9dd0(struct s_143ec9dd0_0 *a1, struct s_140468000_0 *a2)
{
    uint32_t v1, v10, v11, v13, v14, v16, v17;
    uint64_t v2, v4, v6, v7;
    uint16_t v3;
    void *v5, *v8;
    struct class_14633d7c0 *v9;
    struct class_14633d7c0 *v12;
    struct class_14633d7c0 *v15;
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_80[16];
    uint8_t local_60[16];

    a1->f0x8_16 = 0;
    sub_140467f00(local_80);
    if ((uint8_t)sub_140467df0(a2, ((void *)("contentlists")), ((struct s_140467df0_2 *)(local_80))) != 0) {
        *(uint64_u *)local_a8 = 0x7fffffff;
        sub_140467f00(local_a0);
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_80)), ((struct s_140468000_0 *)(local_a0))) != 0) {
            v1 = 0;
            do {
                sub_140467f00(local_60);
                if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_a0)), ((struct s_140468000_0 *)(local_60))) != 0) {
                    local_ac = v1;
                    v2 = (uint64_t)(uint8_t)v1 << 32;
                    do {
                        if (__builtin_expect(!!((uint32_t)sub_1458ccbf0(((struct s_140468000_0 *)(local_60)), local_a8) != 0), 0)) {
                            sub_1402675a0(((uint64_t)(&g_146c69a78)), 1, __noarg, 308, 0xf3530f5c, 0);
                        } else {
                            v3 = a1->f0x8_16;
                            v4 = *(uint32_u *)local_a8;
                            v5 = (void *)a1->f0x0_64;
                            if (__builtin_expect(!!(v3 != a1->f0xa_16), 0)) {
                                v6 = v3;
                            } else {
                                v7 = (uint64_t)v3 << 3;
                                v8 = (void *)sub_144d9c140(4, v7 + 128);
                                memcpy(v8, v5, v7);
                                if (v5 != NULL) {
                                    sub_144d9c130(((uint64_t)(v5)));
                                }
                                a1->f0xa_16 = v3 + 16;
                                a1->f0x0_64 = (uint64_t)v8;
                                v6 = a1->f0x8_16;
                                v5 = v8;
                            }
                            a1->f0x8_16 = v6 + 1;
                            *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v6 << 3)) = v4 | v2;
                        }
                    } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) != 0);
                    v1 = local_ac + 1;
                }
                v9 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
                if (v9 == NULL) continue;
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 != 1) continue;
                v9->vt->vf1(v9);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (__builtin_expect(!!(v11 == 1), 1)) {
                    v9->vt->vf2(v9);
                }
            } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_a0)), ((struct s_140468000_0 *)(local_a0))) != 0);
        }
        v12 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_a0[8]));
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v12->vt->vf1(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    v12->vt->vf2(v12);
                }
            }
        }
    }
    v15 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_80[8]));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                v15->vt->vf2(v15);
            }
        }
    }
    return;
}

void sub_143eca000(struct s_143eca000_0 *a1, struct s_143eca000_1 *a2)
{
    uint64_t v1, v4, v10, v11;
    int32_t v2, v13, v14;
    void *v3, *v9, *v12, *v15;
    struct s_143eca000_32 *v5;
    uint16_t v6, v8;
    struct s_143eca000_33 *v7;
    int64_t v16;

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v2 = a1->f0x30_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_143eca000_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    do {
        v6 = v5->f0x10_16;
        if (__builtin_expect(!!(v6 == 1), 1)) {
            v7 = (struct s_143eca000_33 *)v5->f0x8_64;
            if (v7->f0x8_64 == 0 && v7->f0x10_64 == 0) goto L_b17;
        } else if (v6 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a78)), 1, 1338, 0x436a3b9);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a78, 4, __noarg, 1340, 0x2884c381, 3, 0);
            goto L_b17;
        }
        v8 = a2->f0x8_16;
        v9 = (void *)a2->f0x0_64;
        if (v8 != a2->f0xa_16) {
            v10 = v8;
        } else {
            v11 = (uint64_t)v8 << 3;
            v12 = (void *)sub_144d9c140(8, v11 + 128);
            memcpy(v12, v9, v11);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a2->f0xa_16 = v8 + 16;
            a2->f0x0_64 = (uint64_t)v12;
            v10 = a2->f0x8_16;
            v9 = v12;
        }
        a2->f0x8_16 = v10 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v10 << 3)) = ((char *)((void *)v5)) + 8;
    L_b17:
        v5 = (struct s_143eca000_32 *)v5->f0x30_64;
        if (v5 != NULL) continue;
        v13 = a1->f0x30_32;
        v14 = v4 + 1;
        if (v14 >= v13) continue;
        v15 = (void *)a1->f0x28_64;
        v16 = (int64_t)v14 + 1;
        for (;;) {
            v5 = ((struct s_143eca000_32 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
            if (v5 != NULL) break;
            if (v16 < v13) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
        v4 = v16 - 1;
    } while (v5 != NULL);
    return;
}

int32_t sub_143eca190(struct s_140468000_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint32_t v4, v9, v10;
    struct class_14633d7c0 *v8;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    local_38 = 0x7fffffff;
    sub_140467f00(local_30);
    if ((uint8_t)sub_140467df0(a1, ((void *)("version")), ((struct s_140467df0_2 *)(local_30))) == 0) {
        local_50 = 0;
        local_58 = 0x6bb3b22f;
        v1 = (uint64_t)&g_146c69a78;
        v2 = 1;
        v3 = 414;
        sub_1402675a0(v1, v2, __noarg, v3, local_58, local_50);
        v4 = 0;
    } else if ((uint32_t)sub_1458ccbf0(((struct s_140468000_0 *)(local_30)), &local_38) != 0) {
        local_50 = 136;
        local_58 = 0x8038419c;
        local_40 = (uint64_t)&g_14678d1bb;
        local_48 = (uint64_t)&g_14678d1bb;
        v5 = (uint64_t)&g_146c69a78;
        v6 = 1;
        v7 = 421;
        sub_1402675a0(v5, v6, __noarg, v7, local_58, local_50);
        v4 = 0;
    } else if (local_38 != 1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a78)), 5, 429, 0xfff8e209);
        v4 = 0;
    } else {
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v8 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf2(v8);
            }
        }
    }
    return v4;
}

int8_t sub_143eca2a0(struct s_141df37c0_0 *a1, struct s_140468000_0 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v5;
    uint8_t local_68[16];
    uint8_t local_48[16];

    v1 = (uint32_t)sub_143eca3a0(a2);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        return v1 != -1;
    }
    sub_143eca4a0(a1, a2);
    sub_140467f00(local_48);
    if ((uint8_t)sub_140467df0(a2, ((void *)("tunables")), ((struct s_140467df0_2 *)(local_48))) != 0) {
        *(uint32_u *)a3 = 0;
        sub_140467f00(local_68);
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_48)), ((struct s_140468000_0 *)(local_68))) != 0) {
            do {
                sub_1458cc8d0(a1, ((struct s_140468000_0 *)(local_68)), a3);
            } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_68)), ((struct s_140468000_0 *)(local_68))) != 0);
        }
        v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_68[8]));
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                v2->vt->vf1(v2);
                v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    v2->vt->vf2(v2);
                }
            }
        }
    }
    v5 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_48[8]));
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    return v1 != -1;
}

int32_t sub_143eca3a0(struct s_140468000_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4, v10, v11;
    struct class_14633d7c0 *v9;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    sub_140467f00(local_30);
    if (__builtin_expect(!!((uint8_t)sub_140467df0(a1, ((void *)("format")), ((struct s_140467df0_2 *)(local_30))) != 0), 0)) {
        local_38 = 0x7fffffff;
        if (__builtin_expect(!!((uint32_t)sub_1458ccbf0(((struct s_140468000_0 *)(local_30)), &local_38) != 0), 0)) {
            local_50 = 136;
            local_58 = 0xd3892ac2;
            local_40 = (uint64_t)&g_14678d1bb;
            *(ptr_u *)local_48 = (void *)&g_14678d1bb;
            v1 = (uint64_t)&g_146c69a78;
            v2 = 1;
            v3 = 932;
            sub_1402675a0(v1, v2, __noarg, v3, local_58, local_50);
            v4 = 0xffffffff;
        } else {
            v5 = local_38;
            if (v5 > 1) {
                *(uint32_u *)local_48 = v5;
                local_50 = 2;
                local_58 = 0xa77281ca;
                v6 = (uint64_t)&g_146c69a78;
                v7 = 4;
                v8 = 942;
                sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
                v4 = 0xffffffff;
            } else {
                v4 = ((uint64_t)(v5 == 1) << 1) - 1;
            }
        }
    } else {
        v4 = 0xffffffff;
    }
    v9 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf1(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v9->vt->vf2(v9);
            }
        }
    }
    return v4;
}

void sub_143eca4a0(struct s_143eca630_0 *a1, struct s_140468000_0 *a2)
{
    uint64_t v1;
    struct class_14633d7c0 *v2;
    uint32_t v3, v4;
    uint8_t local_40[8];
    uint8_t local_38[16];

    sub_140467f00(local_38);
    if (__builtin_expect(!!((uint8_t)sub_140467df0(a2, ((void *)("tunablePool")), ((struct s_140467df0_2 *)(local_38))) != 0), 0)) {
        *(uint64_u *)local_40 = 0x7fffffff;
        if ((uint32_t)sub_1458ccbf0(((struct s_140468000_0 *)(local_38)), local_40) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a78, 1, __noarg, 975, 0x9808fdf5, 136, &g_14678d1bb, &g_14678d1bb);
            v1 = 2000;
        } else {
            v1 = *(uint32_u *)local_40;
        }
    } else {
        v1 = 2000;
    }
    sub_143eca630(a1, v1);
    v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_38[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return;
}

void sub_143eca570(struct s_141df37c0_0 *a1, void *a2, struct s_140468420_0 *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint128_t local_48;
    uint64_t local_30;

    local_30 = 0x7fffffff;
    v1 = sub_1458ccbf0(a3, &local_30);
    if ((uint32_t)v1 == -1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a78)), 1, 1172, 0xd538c4a);
    } else {
        v2 = sub_141be64d0(a2);
        if ((uint32_t)v2 != 0) {
            v3 = local_30;
            local_48 = 0;
            if (__builtin_expect(!!((uint8_t)sub_141be64c0(a1, (uint32_t)v2, v3, (uint32_t)v1, __unset(stack_28), __unset(stack_30), 1) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a78)), 1, 1199, 0x956a21f1);
            }
            sub_141be6500(a4, (uint32_t)v2, v3);
            return;
        }
    }
    return;
}

void sub_143eca630(struct s_143eca630_0 *a1, int32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5, v9, v16;
    int32_t v6;
    v256_t v7, v10, v11, v13, v18, v19, v20, v22;
    uint128_t v8, v12, v14, v15, v17, v21;

    v1 = a2 > 0 ? a2 : 2000;
    if (__builtin_expect(!!(a1->f0x20_32 == v1), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 40;
    sub_145eff990(((struct s_1407d81a0_0 *)(v2)));
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = v1 * 56;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0xc_32 = v4;
    v5 = sub_144d9c140(8, v4);
    v6 = v1 - 1;
    a1->f0x18_64 = v5;
    a1->f0x10_64 = v5;
    if (v1 >= 2) {
        v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = (uint64_t)((v1 + 2) >> 2) * 224;
        v10 = zext256_64((uint64_t)(uint32_t)v6 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = 0;
        do {
            v17 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v18 = concat256_128(v15, v14);
            v19 = v_sub64x4(v18, v_eq32x8(v7, v7));
            if (__builtin_expect(!!(((uint8_t)~(uint32_t)v17 & 1) != 0), 0)) {
                *(uint64_u *)(v5 + v16) = trunc64_256(v19) * 56 + v5;
            }
            if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                *(uint64_u *)(v5 + v16 + 56) = extract64_256(v19, 64) * 56 + v5;
            }
            v20 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v8) >> 64) & 1) != 0) {
                *(uint64_u *)(v5 + v16 + 112) = extract64_256(v19, 128) * 56 + v5;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                *(uint64_u *)(v5 + v16 + 168) = extract64_256(v19, 192) * 56 + v5;
            }
            v22 = v_add64x4(v18, v256(0x4, 0x4, 0x4, 0x4));
            v16 = v16 + 224;
            v14 = trunc128_256(v22);
            v15 = extract128_256(v22, 128);
        } while (v9 != v16);
    }
    *(uint64_u *)(v5 + (int64_t)v6 * 56) = 0;
    a1->f0x20_32 = v1;
    sub_141da7b20(((struct s_1407d81a0_0 *)(v2)), (uint32_t)(int16_t)v1, 0); return;
}

void class_14655d930::dtor()
{
    struct class_14655d930 *self = this;
    void *v1;
    struct s_143eca860_32 *v2, *v3;
    bool v4;
    struct s_143eca860_33 *v5;
    struct s_143eca860_34 *v6;
    struct s_143eca860_35 *v7, *v8;
    struct s_143eca860_36 *v9, *v10;
    struct s_143eca860_37 *v11;

    v1 = ((char *)((void *)self)) + 56;
    self->vt = ((struct class_14655d930_vtbl *)((void *)&g_14655d930));
    sub_143da30d0(((struct s_141c99540_0 *)(v1)));
    v2 = (struct s_143eca860_32 *)self->f0x58_64;
    if (v2 == NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)self))->dtor_3(); return;
    }
    v3 = (struct s_143eca860_32 *)atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        ((struct class_146187b70 *)((struct class_146187b70 *)self))->dtor_3(); return;
    }
    v5 = (struct s_143eca860_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_143eca860_33 *)(v5->f0x0_64))) {
        v6 = (struct s_143eca860_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_143eca860_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        self->f0x48_64 = 0;
        v8 = (struct s_143eca860_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_143eca860_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            self->f0x50_64 = 0;
            v10 = (struct s_143eca860_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_143eca860_37 *)self->f0x48_64;
            *(ptr_u *)(self->f0x50_64 + 16) = v11;
            v11->f0x18_64 = self->f0x50_64;
            *(uint128_u *)&self->f0x48_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    ((struct class_146187b70 *)((struct class_146187b70 *)self))->dtor_3(); return;
}

struct s_143eca960_0 *sub_143eca960(struct s_143eca960_0 *a1)
{
    ((struct class_14655d930 *)((struct class_14655d930 *)a1))->ctor();
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xa8_64 = 0;
    a1->f0x90_64 = (uint64_t)&a1->f0x90_64;
    a1->f0xb0_32 = 0;
    a1->f0xd0_64 = (uint64_t)&a1->f0x90_64;
    a1->f0xd8_8 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe4_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xc8_32 = 0;
    sub_143eca630(((struct s_141df37c0_0 *)(((char *)((void *)a1)) + 144)), 0);
    sub_14026a720(((struct class_14655d930 *)(a1)));
    return a1;
}

void sub_143eca9f0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1498fa140)));
    sub_1420a1aa0();
    v1 = *(uint16_u *)&g_1498fa190;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498fa188;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 0)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140))); return;
}

int8_t sub_143ecaa50(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v12;
    uint32_t v8, v9, v13, v15, v17;
    bool v10, v14, v19, v23;
    struct s_143eca960_0 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = ((uint64_t)(sub_1414e70e0()));
    if (!(*(uint8_t *)&g_1498fa0e0 != 1)) {
        local_40 = 0;
        local_48 = 0x87795a13;
        v5 = (uint64_t)&g_146dd5b58;
        v6 = 4;
        v7 = 197;
        sub_1402675a0(v5, v6, __noarg, v7, local_48, local_40);
    } else {
        if (v1 == 0) {
            local_40 = 0;
            local_48 = 0x7ec37d0f;
            v2 = (uint64_t)&g_146dd5b58;
            v3 = 4;
            v4 = 198;
            sub_1402675a0(v2, v3, __noarg, v4, local_48, local_40);
        } else {
            sub_1441e57c0(((struct s_143d9ee00_0 *)(&g_1498fa0b0)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498fa0b8)));
            *(uint64_u *)&g_1498fa0d8 = v1;
            *(uint8_t *)&g_1498fa0e0 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)));
        }
    }
    v8 = *(uint32_u *)&g_1498fa128;
    for (;;) {
    continue_b7:
        if ((v8 & 0x10000ff) == 0) {
            v9 = atomic_cas32((uint64_t)&g_1498fa128, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = (struct s_143eca960_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
            if (v11 != NULL) {
                sub_143eca960(v11);
            }
            *(ptr_u *)&g_1498fa218 = v11;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return *(uint64_u *)&g_1498fa218 != 0;
        }
        v12 = v8;
        v13 = atomic_cas32((uint64_t)&g_1498fa128, v8, v8 + 0x10000);
        v14 = v8 == v13;
        if (v8 != v13) {
            v8 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_1498fa138;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_1498fa138;
            } else {
                v18 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) {
                    v8 = v12;
                    goto continue_b7;
                }
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_1498fa138;
        do {
            local_30 = v21;
            for (; v21 <= 4294967295; v21 = local_30) {
                if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_30) != 0) {
                    v8 = v12;
                    goto continue_b7;
                }
            }
            v22 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_30 != (uint64_t)v21);
        v8 = v12;
    }
}

void sub_143ecac20(void)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_143ecada0_0 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    if (*(uint8_t *)&g_1498fa0e0 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(&g_1498fa0b0)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(&g_1498fa0b0)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498fa0b8)));
        *(uint64_u *)&g_1498fa0d8 = 0;
        *(uint8_t *)&g_1498fa0e0 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)));
    }
    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_143ecada0_0 *)(*(ptr_u *)&g_1498fa218));
            if (v4 != NULL) {
                sub_143ecada0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 232);
            }
            *(uint64_u *)&g_1498fa218 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498fa128))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_1498fa138;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_1498fa138;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b19;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_1498fa138;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_30) != 0) goto L_b19;
            }
            v15 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b19:
        v1 = v5;
    }
}

void sub_143ecada0(struct s_143ecada0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v10, v11, v12, v13;
    void *v5;
    struct s_143ecada0_32 *v7, *v9;
    struct s_143ecada0_33 *v8;

    v1 = a1->f0xc0_32;
    v2 = a1->f0xc8_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0xb8_64;
            v6 = v3 << 3;
            v7 = ((struct s_143ecada0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b14;
            v8 = (struct s_143ecada0_33 *)a1->f0xd0_64;
            if (v8 == NULL) {
                do {
                    v7 = (struct s_143ecada0_32 *)v7->f0x30_64;
                    v4 = v4 - 1;
                } while (v7 != NULL);
            } else {
                v4 = v4 - 1;
                for (;;) {
                    v9 = (struct s_143ecada0_32 *)v7->f0x30_64;
                    if (v8 != NULL) {
                        v10 = v7->f0x8_64;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        v7->f0x8_64 = 0;
                        v7->f0x10_32 = 0;
                        v7->f0x0_64 = v8->f0x10_64;
                        v8->f0x10_64 = (uint64_t)v7;
                        v8->f0x8_32 = v8->f0x8_32 - 1;
                    }
                    if (v9 == NULL) break;
                    v7 = v9;
                    v8 = (struct s_143ecada0_33 *)a1->f0xd0_64;
                    v4 = v4 - 1;
                }
                v5 = (void *)a1->f0xb8_64;
            }
        continue_b14:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0xc8_32 = 0;
    sub_145eff990(((struct s_1407d81a0_0 *)(((char *)((void *)a1)) + 184)));
    sub_145eff990(((struct s_1407d81a0_0 *)(((char *)((void *)a1)) + 184)));
    v11 = a1->f0xa8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xac_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 156) = 0;
    if (a1->f0x8a_16 != 0) {
        v12 = a1->f0x80_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v13 = a1->f0x70_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_14655d930 *)((struct class_14655d930 *)a1))->dtor(); return;
}

uint64_t sub_143ecaf00(struct s_143ecaf00_0 *a1)
{
    uint64_t v1, v11;
    bool v2, v12;
    struct s_143ecaf00_34 *v3;
    struct s_143ecaf00_35 *v4;
    struct s_143ecaf00_40 *v5;
    struct s_143ecaf00_44 *v6;
    void *v7;
    struct s_143ecaf00_41 *v8;
    struct s_143ecaf00_38 *v9, *v18;
    struct s_143ecaf00_43 *v10;
    struct s_143ecaf00_32 *v13;
    struct s_143ecaf00_33 *v14;
    struct s_143ecaf00_36 *v15;
    struct s_143ecaf00_42 *v16;
    struct s_143ecaf00_37 *v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498fa0b8)));
    if (a1->f0x20_64 == (uint64_t)&g_1498fa108) {
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_1498fa108, 0);
        v2 = v1 == (uint64_t)&g_1498fa108;
        if ((v2 ? (uint64_t)&g_1498fa108 : v1) != (uint64_t)&g_1498fa108) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        v3 = ((struct s_143ecaf00_34 *)(*(ptr_u *)&g_1498fa120));
        for (; v3 != NULL; v3 = ((struct s_143ecaf00_34 *)(v3->f0x0_64))) {
            v4 = (struct s_143ecaf00_35 *)v3->f0x8_64;
            if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
                v3->f0x8_64 = v4->f0x10_64;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
        }
        v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498fa108));
        if ((void *)v5 == a1) {
            *(uint64_u *)&g_1498fa108 = v5->f0x10_64;
            a1->f0x10_64 = 0;
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498fa108));
            if (v6 == NULL) {
                *(uint64_u *)&g_1498fa110 = 0;
                v7 = (void *)&g_1498fa118;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
            }
            v6->f0x18_64 = 0;
            v7 = (void *)&g_1498fa118;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498fa110));
        if (__builtin_expect(!!((void *)v8 != a1), 1)) {
            v9 = (struct s_143ecaf00_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_1498fa118;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        *(uint64_u *)&g_1498fa110 = v8->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498fa110));
        v7 = (void *)&g_1498fa118;
    } else {
        v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_1498fa0e8, 0);
        v12 = v11 == (uint64_t)&g_1498fa0e8;
        if ((v12 ? (uint64_t)&g_1498fa0e8 : v11) != (uint64_t)&g_1498fa0e8) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        v13 = ((struct s_143ecaf00_32 *)(*(ptr_u *)&g_1498fa100));
        for (; v13 != NULL; v13 = ((struct s_143ecaf00_32 *)(v13->f0x0_64))) {
            v14 = (struct s_143ecaf00_33 *)v13->f0x8_64;
            if ((void *)v14 == a1 && (uint64_t)v14 != v13->f0x18_64) {
                v13->f0x8_64 = v14->f0x10_64;
                v13->f0x28_8 = v13->f0x28_8 & 0xfe;
            }
        }
        v15 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498fa0e8));
        if ((void *)v15 == a1) {
            *(uint64_u *)&g_1498fa0e8 = v15->f0x10_64;
            a1->f0x10_64 = 0;
            v16 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498fa0e8));
            if (v16 == NULL) {
                *(uint64_u *)&g_1498fa0f0 = 0;
                v7 = (void *)&g_1498fa0f8;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
            }
            v16->f0x18_64 = 0;
            v7 = (void *)&g_1498fa0f8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        v17 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1498fa0f0));
        if ((void *)v17 != a1) {
            v18 = (struct s_143ecaf00_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v18;
            v18->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_1498fa0f8;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
        }
        *(uint64_u *)&g_1498fa0f0 = v17->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1498fa0f0));
        v7 = (void *)&g_1498fa0f8;
    }
    if (v10 == NULL) {
        *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
    }
    v10->f0x10_64 = 0;
    *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fa0b8)))));
}

int32_t sub_143ecb110(void *a1)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_143ecb110_32 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() == 0) {
                v4 = 0;
            } else {
                v5 = (struct s_143ecb110_32 *)sub_1455c7840();
                v4 = (uint32_t)sub_143ecb250(((void *)(v5->f0x28_64)), v5->f0x30_32, a1);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_1498fa130;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_1498fa130;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_1498fa130;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

int8_t sub_143ecb250(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f87b90(a1, a2, 0xdaa82244, 2)));
    if (v1 != 0) {
        *(uint8_t *)a3 = *(uint8_t *)v1;
    }
    return v1 != 0;
}

int32_t sub_143ecb280(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_143ec9c90(a1, a2);
                sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_1498fa130;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_1498fa130;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_1498fa130;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

uint64_t sub_143ecb3b0(uint32_t a1)
{
    return sub_143ecb3c0(a1);
}

uint64_t sub_143ecb3c0(uint32_t a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v6;
    struct s_143ecb3c0_32 *v5;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() == 0) {
                v4 = 0;
            } else {
                v5 = (struct s_143ecb3c0_32 *)sub_1455c7840();
                v4 = sub_145590540(((void *)(v5->f0x28_64)), v5->f0x30_32, a1);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_1498fa130;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_1498fa130;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_1498fa130;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

int32_t sub_143ecb500(void)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() == 0) {
                v4 = 0;
            } else {
                v4 = (uint32_t)sub_14026a720(((struct class_14655d930 *)(*(uint64_u *)&g_1498fa218)));
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_1498fa138;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_1498fa138;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_1498fa138;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_30) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

int32_t sub_143ecb630(void)
{
    uint32_t v1, v2, v5, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_143ecb630_32 *v4;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() != 0) {
                v4 = ((struct s_143ecb630_32 *)(*(ptr_u *)&g_1498fa218));
                v5 = v4->f0x60_32;
                if (v5 != -1) {
                    if ((uint8_t)sub_143ec96a0(v5) != 0) {
                        v6 = 0x498fa101;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
                        return v6;
                    }
                    v6 = ((uint64_t)&g_1498fa101 & 0xffffffffffffff00) | (v4->f0x68_8 ^ 1);
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
                    return v6;
                }
            }
            v6 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_1498fa130;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_1498fa130;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_1498fa130;
        do {
            local_30 = v16;
            for (; v16 <= 4294967295; v16 = local_30) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_30) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_30 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
