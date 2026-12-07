#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab060.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int8_t sub_140daac10(struct s_140daac10_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_140daac10_32 *v3;
    uint8_t local_19;

    v1 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!((uint8_t)sub_144fd5f10((uint32_t)v1) != 0), 0)) {
        v2 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_140b7cb40((uint32_t)v2) != 0) {
            sub_144ec8b40();
            v3 = (struct s_140daac10_32 *)sub_144ec8b50();
            if ((uint8_t)sub_1400e87b0(v3->f0x20_64, v3->f0x28_16, 0x8d41e8ea) == 0) {
                return 0;
            }
        }
    }
    local_19 = 0;
    sub_140daae00(a1->f0x10_64, a2, &local_19);
    v4 = VCALL(a1, 1)(a1);
    if (local_19 == 1) {
        ((void (*)(FD_ANYARGS))sub_140daacb0)(*(uint64_u *)&g_14a922bd8, (uint32_t)v4,   &v4);
    }
    return 1;
}

void sub_140daacb0(struct class_146395130 *a1, uint32_t a2)
{
    int32_t v1, v2, v6, v8, v12, v14, v16;
    bool v3, v9, v13, v18, v22;
    void *v4;
    uint64_t v5, v7, v10, v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = a1->f0x7c30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x7c30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x7824_32 != 0) {
                v4 = (void *)a1->f0x7828_64;
                v5 = 0;
                do {
                    if (*(uint32_u *)(v4 + (v5 << 2)) == a2) {
                        sub_140323580((void *)a1 + 0x7c30); return;
                    }
                    v5 = v5 + 1;
                } while (v5 < a1->f0x7824_32);
            }
            v6 = a1->f0x7820_32;
            v7 = a1->f0x7824_32;
            for (;;) {
                if ((uint32_t)v7 == v6) {
                    sub_140323580((void *)a1 + 0x7c30); return;
                }
                v8 = atomic_cas32((uint64_t)&a1->f0x7824_32, (uint32_t)v7, (uint32_t)(v7 + 1));
                v9 = (uint32_t)v7 == v8;
                v10 = v9 ? v7 : (uint64_t)v8;
                if ((uint32_t)v7 != v8) {
                    v7 = v10;
                } else {
                    break;
                }
            }
            if ((uint32_t)v10 == v6) {
                sub_140323580((void *)a1 + 0x7c30); return;
            }
            *(uint32_u *)(a1->f0x7828_64 + ((uint64_t)(uint32_t)v10 << 2)) = a2;
            sub_140323580((void *)a1 + 0x7c30); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&a1->f0x7c30_32, v1, v1 + 256);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x7c38_64 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = a1->f0x7c38_64;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = a1->f0x7c38_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&a1->f0x7c38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = a1->f0x7c38_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x7c38, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0x7c38_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

void sub_140daae00(struct s_140daae00_0 *a1, void *a2, void *a3)
{
    void *v1, *v11, *v15, *v17, *v22, *v23;
    uint64_t v2, v4, v7, v8, v9, v24;
    int32_t v3, v5, v10, v13, v14, v16, v18, v19, v20, v21, v25, v26, v27;
    int32_t v6, v12;
    uint8_t local_44[4];
    uint64_t local_40;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    *(uint8_t *)a3 = (uint8_t)sub_140637cf0(a1);
    v2 = VCALL(a2, 18)(a2, 0xad3bd82);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = sub_142ec0850(a1);
            local_40 = 0;
            sub_142ec08e0(a1, &local_40);
            v5 = a1->f0x0_32;
            v6 = a1->f0x4_32 - 1;
            if (v6 <= (int32_t)v4) {
                v7 = a1->f0x8_32;
            } else {
                v7 = a1->f0x8_32;
                v8 = (uint32_t)v6;
                do {
                    v9 = v7 + v8;
                    v10 = v9 - 1;
                    v11 = (void *)a1->f0x10_64;
                    v12 = (uint32_t)v8 - 1;
                    *(uint64_u *)(v11 + ((uint64_t)((uint32_t)v9 - ((uint32_t)v9 < v5 ? 0 : v5)) << 3)) = *(uint64_u *)(v11 + ((uint64_t)(v10 - (v10 < v5 ? 0 : v5)) << 3));
                    v8 = (uint32_t)v12;
                } while (v12 > (int32_t)v4);
            }
            v13 = (uint32_t)v7 + (uint32_t)v4;
            *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v13 - (v13 >= v5 ? v5 : 0)) << 3)) = a2;
            v2 = (uint32_t)v2;
            goto L_b4;
        }
        v14 = 0;
        v2 = (uint32_t)v2;
    } else {
        v14 = v3;
    }
    if (v14 == a1->f0x0_32) {
        v15 = (void *)a1->f0x10_64;
        v16 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v18 = a1->f0x4_32;
        if (v18 != 0) {
            v19 = a1->f0x8_32;
            v20 = a1->f0x0_32;
            v21 = v18 + v19;
            v22 = v15 + ((uint64_t)v19 << 3);
            if (v21 > v20) {
                memcpy(v17, v22, (v20 - (uint64_t)v19) << 3);
                v23 = v17 + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 3);
                v22 = v15;
                v24 = (uint64_t)a1->f0xc_32 << 3;
            } else {
                v23 = v17;
                v24 = (v21 - (uint64_t)v19) << 3;
            }
            memcpy(v23, v22, v24);
            a1->f0x8_32 = 0;
            v25 = a1->f0x4_32;
            a1->f0xc_32 = v25 - (v25 >= v16 ? v16 : 0);
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        a1->f0x10_64 = (uint64_t)v17;
        a1->f0x0_32 = v16;
        v2 = (uint32_t)v2;
    } else {
        v17 = (void *)a1->f0x10_64;
    }
    *(ptr_u *)(v17 + ((uint64_t)a1->f0xc_32 << 3)) = a2;
    v26 = a1->f0xc_32;
    v27 = a1->f0x0_32;
    a1->f0xc_32 = v26 + (uint64_t)-(v26 + 1 >= v27 ? v27 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
L_b4:
    if ((uint8_t)v2 != 0) {
        sub_142ec09e0(a1, local_44);
    } else {
        sub_140dab020(a1, local_44);
    }
    VCALL(a2, 5)(a2, local_44);
    VCALL(a2, 6)(a2, 1);
    sub_144d9dab0(v1);
    return;
}

void sub_140dab020(struct s_140dab020_0 *a1, struct s_140dab060_0 *a2)
{
    uint64_t r8;
    uint16_t v1, v2, v3;
    uint64_t v4;

    v1 = atomic_add16((uint64_t)&a1->f0x18_16, 1);
    v2 = v1 + 1;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v3 = atomic_add16((uint64_t)&a1->f0x18_16, 1);
        v4 = (uint32_t)((r8 & 0xffffffffffff0000) | v3) + 1;
    } else {
        v4 = ((uint64_t)a2 & 0xffffffffffff0000) | v2;
    }
    sub_140dab060(a2, v4, 0); return;
}
