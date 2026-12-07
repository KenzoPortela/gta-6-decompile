#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_14532bc90.h"

int8_t class_1463adb90__vf23(struct class_1463adb90 *self, void *a2, struct s_1405e6330_2 *a3)
{
    uint64_t v1, v3;
    struct s_140047dc0_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_14532bc90(a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
    if (v2 == NULL) {
        return 0;
    }
    local_28 = 0;
    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_24, ((char *)((void *)self)) + 44, ((char *)((void *)self)) + 40);
    v1 = sub_140047dc0(v2, local_24, &local_28);
    if ((uint8_t)v1 != 0) {
        v3 = sub_1405e67b0(a3, local_28);
        return v3;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void *sub_1405e63c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v7;
    uint8_t v5;
    void *v6;

    if (a3 != 0) {
        if (a1 == 0) {
            v1 = 0;
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v2 = a1 - 1;
        v3 = v2 & a3;
        v1 = (uint64_t)a2 + v3 * 24;
        v4 = *(uint32_u *)v1;
        v5 = v4 != 0;
        if (((v4 == a3) | (v4 == 0)) == 0) {
            v6 = ((char *)(a2)) + 24;
            do {
                v3 = ((uint32_t)(((uint64_t)v6 + v3 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v2;
                v1 = (uint64_t)a2 + v3 * 24;
                v7 = *(uint32_u *)v1;
                v5 = v7 != 0;
                if (v7 == 0) {
                    if (v5 != 0) {
                        return (void *)(v1 == 0 ? v1 : v1 + 8);
                    }
                    v1 = 0;
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
            } while (v7 != a3);
        }
        if (v5 != 0) {
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    return NULL;
}

void class_1463ade30::vf28(void *a2)
{
    sub_1405e6470(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 76); return;
}

void sub_1405e6470(struct s_1405e6470_0 *a1, void *a2)
{
    uint64_t r9;
    uint32_t v1, v2, v4, v5, v7, v9, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v6, v8, v13;
    uint8_t v10;
    void *v11;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_60;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x80_32;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                return;
            }
            v5 = *(uint32_u *)a2;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                return;
            }
            v6 = a1->f0x88_64;
            v7 = v4 - 1;
            v8 = v5 & v7;
            v9 = *(uint32_u *)(v6 + (v8 << 3));
            v10 = v9 != 0;
            if (((v9 == v5) | (v9 == 0)) == 0) {
                v11 = (void *)(v6 + 8);
                do {
                    v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v6) >> 3) & v7;
                    v12 = *(uint32_u *)(v6 + (v8 << 3));
                    v10 = v12 != 0;
                } while (v12 != 0 && v12 != v5);
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x30_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x30_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b18;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x30_64;
        do {
            local_60 = v22;
            for (; v22 <= 4294967295; v22 = local_60, r9 = __clobbered_r9) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_60) != 0) {
                    r9 = __clobbered_r9;
                    goto L_b18;
                }
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_60 != (uint64_t)v22);
    L_b18:
        v1 = v13;
    }
}

int32_t sub_1405e65f0(struct class_1463a25f0 *a1, struct s_1405e6ae0_0 *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x3c_32 != 0), 0)) {
        return sub_1405e6ae0(a2, ((char *)((void *)a1)) + 60, 0);
    }
    return (rax & 0xffffffffffffff00) | a1->f0x40_8;
}

void sub_1405e6610(struct s_1405e6610_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v7, v9, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v6, v8, v13;
    uint8_t v10;
    void *v11;
    uint64_t v17, v19, v21, v22, v23;
    uint8_t local_58[24];

    if (*(uint32_u *)a3 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)a4;
        return;
    }
    *(ptr_u *)&local_58[16] = a4;
    *(ptr_u *)&local_58[8] = a2;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x70_32;
            if (v4 != 0) {
                v5 = *(uint32_u *)a3;
                if (v5 != 0) {
                    v6 = a1->f0x78_64;
                    v7 = v4 - 1;
                    v8 = v5 & v7;
                    v9 = *(uint32_u *)(v6 + (v8 << 3));
                    v10 = v9 != 0;
                    if (__builtin_expect(!!(((v9 == v5) | (v9 == 0)) == 0), 1)) {
                        v11 = (void *)(v6 + 8);
                        do {
                            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v6) >> 3) & v7;
                            v12 = *(uint32_u *)(v6 + (v8 << 3));
                            v10 = v12 != 0;
                        } while (v12 != 0 && v12 != v5);
                    }
                    if (v10 != 0) {
                        *(uint32_u *)*(uint64_u *)&local_58[8] = *(uint32_u *)(v6 + (v8 << 3) + 4);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            a4 = *(ptr_u *)&local_58[16];
            a2 = *(ptr_u *)&local_58[8];
            break;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x30_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x30_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b18;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x30_64;
        do {
            *(uint64_u *)local_58 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_58, a4 = ((void *)(__clobbered_r9))) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, local_58) != 0) {
                    a4 = (void *)__clobbered_r9;
                    goto L_b18;
                }
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_58 != (uint64_t)v22);
    L_b18:
        v1 = v13;
    }
    *(uint32_u *)a2 = *(uint32_u *)a4;
    return;
}

int8_t sub_1405e67b0(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405e67b0_32 *v1;
    uint8_t v2;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) != 0 && *(uint8_t *)&local_28[32] == 0), 0)) {
        v1 = (struct s_1405e67b0_32 *)sub_144e26140(((struct s_14076c8d0_32 *)(local_28)));
        v2 = (v1->f0x1ad_8 & 8) >> 3;
    } else {
        v2 = 0;
    }
    return v2;
}
