#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9080.h"
#include "americas/src/sub_story/game/network/network_142f38180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a3db80.h"

void sub_141ce5bb0(struct s_141ce5bb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v9, v12, v13, v16, v18;
    struct s_141ce5bb0_33 *v3;
    uint16_t v4;
    uint8_t v6, v7;
    uint128_t v8;
    struct s_141ce5bb0_36 *v10;
    struct s_141ce5bb0_37 *v11;
    void *v14;
    struct s_144efaf60_0 *v15;
    struct s_141ce5bb0_34 *v17;
    uint8_t local_2a0[85];
    uint8_t local_248[16];
    uint8_t local_238[104];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        v2 = 0;
    } else if (v1 > 4799) {
        v2 = 0;
    } else {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x8_16;
            v5 = a2 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            if (v5 >= v4) {
                v2 = 0;
            } else if ((v6 | v7) == 0) {
                v2 = 0;
            } else {
                v2 = (uint64_t)v5 * 52 + v3->f0x0_64;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x3f38_32 != a2), 0)) {
        if (v2 != 0) {
            v8 = *(uint128_u *)v2;
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_238[32] = v8;
            *(uint64_u *)&local_238[48] = 0;
            *(uint8_t *)&local_238[56] = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)&g_14ab77214;
            *(uint128_u *)&local_238[72] = 0;
            *(uint32_u *)&local_238[88] = 109;
            *(uint128_u *)&local_238[60] = 0;
            *(uint32_u *)&local_238[72] = 128;
            *(uint32_u *)&local_238[92] = 2;
            *(uint64_u *)&local_238[96] = v9;
            v10 = (struct s_141ce5bb0_36 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v11 = (struct s_141ce5bb0_37 *)sub_144f93d60(v10->f0x24_32, ((void *)(v10->f0x28_64)), 103);
                if (v11 != NULL) {
                    a1->f0x3f58_64 = v11->f0x18_64;
                    *(uint128_u *)(((char *)((void *)a1)) + 0x3f48) = *(uint128_u *)(((char *)((void *)v11)) + 8);
                    sub_141ce5ea0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 0x3f60)), ((struct s_140040120_33 *)(((char *)((void *)v11)) + 32)));
                    a1->f0x3f70_32 = v11->f0x30_32;
                    a1->f0x3f94_8 = v11->f0x54_8;
                    *(v256_u *)(((char *)((void *)a1)) + 0x3f74) = *(v256_u *)(((char *)((void *)v11)) + 52);
                    sub_141706b80(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 0x3f98)), ((struct s_1400095e0_32 *)(((char *)((void *)v11)) + 88)));
                    goto L_b19;
                }
            }
            ((struct class_1463a4510 *)((struct class_1463a4510 *)local_2a0))->ctor();
            *(uint128_u *)(((char *)((void *)a1)) + 0x3f48) = *(uint128_u *)&local_2a0[8];
            a1->f0x3f58_64 = *(uint64_u *)&local_2a0[24];
            if (a1->f0x3f6a_16 != 0) {
                v12 = a1->f0x3f60_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            a1->f0x3f60_64 = *(uint64_u *)&local_2a0[32];
            a1->f0x3f68_32 = *(uint32_u *)&local_2a0[40];
            *(uint64_u *)&local_2a0[32] = 0;
            *(uint32_u *)&local_2a0[40] = 0;
            a1->f0x3f70_32 = *(uint32_u *)&local_2a0[48];
            *(v256_u *)(((char *)((void *)a1)) + 0x3f74) = *(v256_u *)&local_2a0[52];
            a1->f0x3f94_8 = *(uint8_t *)&local_2a0[84];
            sub_142f38180(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 0x3f98)), ((struct s_140058f30_0 *)(local_248)));
            *(ptr_u *)local_2a0 = (void *)&g_1463a4510;
            sub_141dc9080(((struct s_140058f30_0 *)(local_248)));
            if (*(uint16_u *)&local_2a0[42] != 0) {
                v13 = *(uint64_u *)&local_2a0[32];
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
    L_b19:
        a1->f0x3f38_32 = a2;
        sub_145a3db80(a1);
    }
    v14 = (void *)sub_140f371e0(a1->f0x3fac_32);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144efaf60_0 *)VCALL(v14, 47)(v14);
    v16 = ((uint64_t)(sub_140f37160(a1->f0x3fac_32)));
    if (__builtin_expect(!!(v15 != NULL && v16 != 0), 1)) {
        v17 = (struct s_141ce5bb0_34 *)sub_144efaf60(v15, ((void *)(v16)));
        if (v17 != NULL) {
            v18 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v17->f0x54_32, (uint32_t)v18) <= 999) {
                a1->f0x3f34_32 = a2;
            }
        }
    }
    return;
}

struct s_141ce5ea0_0 *sub_141ce5ea0(struct s_141ce5ea0_0 *a1, struct s_141ce5ea0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v9, v10;
    void *v8;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 1)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint32_t)v4 << 4;
        v7 = sub_144d9c140(16, v6);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v8 = (void *)a2->f0x0_64;
        v9 = (uint32_t)v4 << 4;
        v10 = 0;
        do {
            *(uint128_t *)(v7 + v10) = *(uint128_t *)(((char *)(v8)) + v10);
            v10 = v10 + 16;
        } while (v9 != v10);
    }
    return a1;
}
