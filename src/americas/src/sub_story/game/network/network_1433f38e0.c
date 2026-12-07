#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433f38e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"

int8_t sub_1433f38e0(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else if (*(uint64_u *)*(uint64_u *)a2 == a3) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v2;
                break;
            }
            v5 = v4 + 1;
            if (*(uint64_u *)*(uint64_u *)(a2 + (v4 << 3) + 8) == a3) break;
            v4 = v5;
        }
        v1 = v5 >= v2;
    }
    return v1;
}

void sub_1433f3920(struct s_1433f3920_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v11, v12, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v6;
    struct s_1433f3920_32 *v7;
    uint64_t v8, v9, v14;
    struct s_1433f3920_33 *v10;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t local_58[24];

    *(ptr_u *)&local_58[8] = a4;
    *(uint64_u *)&local_58[16] = a2;
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                v5 = 0;
                *(uint32_u *)*(uint64_u *)&local_58[16] = v5;
                sub_140323580((void *)a1 + 120); return;
            }
            v6 = (void *)a1->f0x38_64;
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = *(uint64_u *)&local_58[8];
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v6 + (v9 << 3));
                v11 = v10->f0x10_32;
                if (v11 == 0x1ffff) goto continue_1433f3a72;
                v12 = v11 & 0x1ffff;
                v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v7->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v10->f0x0_64 == (uint64_t)a3 && v12 * v7->f0x8_32 + v7->f0x0_64 == v8) {
                    v5 = v10->f0xc_32;
                    *(uint32_u *)*(uint64_u *)&local_58[16] = v5;
                    sub_140323580((void *)a1 + 120); return;
                }
            continue_1433f3a72:
                v9 = v9 + 1;
            } while (v4 != v9);
            v5 = 0;
            *(uint32_u *)*(uint64_u *)&local_58[16] = v5;
            sub_140323580((void *)a1 + 120); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x80_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = a1->f0x80_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x80_64;
        do {
            *(uint64_u *)local_58 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_58) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_58 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

int32_t sub_1433f3ab0(struct s_1433f3ab0_0 *a1, struct s_141dffd00_0 *a2)
{
    uint64_t v1, v8, v9, v10, v11, v12, v13;
    uint32_t v2, v3, v5, v6, v14, v16, v18;
    bool v4, v15, v20, v24;
    void *v7;
    uint64_t v17, v19, v21, v22, v23;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[6];
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    local_148 = 0;
    sub_140bbff60(local_140);
    *(uint16_u *)&local_140[4] = 255;
    *(uint8_t *)&local_140[1] = 1;
    local_138 = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    v1 = sub_141dffd00(a2, &local_148, 16, 2, 0xffffffff);
    v2 = a1->f0x78_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            } else {
                v6 = a1->f0x34_32;
                v7 = (void *)a1->f0x38_64;
                if ((uint8_t)sub_1433f38e0(v6, v7, local_148) == 0) {
                    v5 = 0;
                } else {
                    v8 = (uint32_t)v1;
                    v9 = v8 - 1;
                    v10 = 0;
                    v11 = (uint64_t)&local_138;
                    for (;;) {
                        if (v9 == v10) {
                            v10 = v8;
                            break;
                        }
                        v12 = sub_1433f38e0(v6, v7, *(uint64_u *)v11);
                        v10 = v10 + 1;
                        if ((uint8_t)v12 == 0) break;
                        v11 = v11 + 16;
                    }
                    v5 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v10 >= v8);
                }
            }
            sub_140323580((void *)a1 + 120);
            return v5;
        }
        v13 = v2;
        v14 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 256);
        v15 = v2 == v14;
        if (v2 != v14) {
            v2 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x80_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x80_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x80_64;
        do {
            local_150 = v22;
            for (; v22 <= 4294967295; v22 = local_150) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, &local_150) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_150 != (uint64_t)v22);
    L_b17:
        v2 = v13;
    }
}
