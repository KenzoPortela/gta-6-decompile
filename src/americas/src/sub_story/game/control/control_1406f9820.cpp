#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096500.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd110.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050c3c0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca1d0.h"
#include "americas/src/sub_story/game/control/control_140613b40.h"
#include "americas/src/sub_story/game/task/ai_14068e120.h"
#include "americas/src/sub_story/game/control/control_1406fcbc0.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/system/system_141b7ec60.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68880.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aaf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab70.h"
#include "americas/src/sub_story/game/task/ai_141fb1150.h"
#include "americas/src/sub_story/game/text/text_142237e10.h"
#include "americas/src/sub_story/game/text/text_142237e30.h"
#include "americas/src/sub_story/game/text/text_142237e70.h"
#include "americas/src/sub_story/game/text/text_142238180.h"
#include "americas/src/sub_story/game/text/text_142238350.h"
#include "americas/src/sub_story/game/text/text_1422383b0.h"
#include "americas/src/sub_story/game/text/text_142238450.h"
#include "americas/src/sub_story/game/text/text_1422384b0.h"
#include "americas/src/sub_story/game/text/text_142238620.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/control/control_1422dd3c0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f2a920.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa74b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/text/text_145268570.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389140.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb490.h"
#include "americas/src/sub_story/game/control/control_145ea94e0.h"

void class_14619ce68::sub_1406f9820()
{
    void *v1;
    uint8_t local_40[36];

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(uint32_u *)&local_40[32] = 0;
    sub_1406f99a0(((struct s_14003aff0_32 *)(local_40)));
    this->sub_1406f9870(((struct s_14007a7f0_2 *)(local_40)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void class_14619ce68::sub_1406f9870(struct s_14007a7f0_2 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1406f9870_32 *v4;
    int64_t v8;

    v1 = this->f0x148_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x140_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1406f9870_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        this->sub_1406f9910(((struct s_1406f9910_1 *)(((char *)((void *)v4)) + 8)), a2);
        v4 = (struct s_1406f9870_32 *)v4->f0xa0_64;
        if (v4 != NULL) continue;
        v5 = this->f0x148_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)this->f0x140_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_1406f9870_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void class_14619ce68::sub_1406f9910(struct s_1406f9910_1 *a2, struct s_14007a7f0_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = (uint32_t)this->f0xf80_16 & 1;
    *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)v1 * 40 + 32) = 0;
    a2->f0x70_32 = 0;
    if (a2->f0x80_16 != 0) {
        v2 = this->f0xf20_8;
        a2->f0x90_8 = (this->f0x200_32 != 0) & v2;
        v3 = ((char *)((void *)this)) + 368;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v4 = 0;
        } else {
            v4 = this->f0x200_32;
        }
        sub_1406f9a40(((struct s_1406f9a40_0 *)(v3)), a2, a3, ((char *)((void *)this)) + 208, v1, v1 ^ 1, v4);
    }
    return;
}

void sub_1406f99a0(struct s_1406f99a0_0 *a1)
{
    void *v1, *v4, *v6;
    uint16_t v2;
    int32_t v3;
    uint64_t v5, v7, v8, v9, v10;
    uint8_t local_20[12];

    sub_144ec8b40();
    v1 = (void *)sub_140b1e740();
    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145389070(v1, ((struct s_140123730_33 *)(local_20))) == 0), 1)) {
        if (*(uint16_u *)&local_20[10] != 0) {
            sub_145507240(((void *)(*(uint64_u *)local_20))); return;
        }
        return;
    }
    v2 = *(uint16_u *)&local_20[8];
    if (v2 == 0) {
        if (*(uint16_u *)&local_20[10] != 0) {
            sub_145507240(((void *)(*(uint64_u *)local_20))); return;
        }
        return;
    }
    v3 = a1->f0x20_32;
    v4 = *(ptr_u *)local_20;
    v5 = (uint32_t)(v3 + 1);
    v6 = ((char *)((void *)a1)) + ((int64_t)v3 << 3);
    v7 = 4 - (int64_t)v3;
    v8 = 0;
    do {
        if (v7 != v8) goto continue_1406f9a0d;
        if (*(uint16_u *)&local_20[10] != 0) {
            sub_145507240(((void *)(*(uint64_u *)local_20))); return;
        }
        return;
    continue_1406f9a0d:
        v9 = v8 << 3;
        v10 = *(uint64_u *)(((char *)(v4)) + v9);
        a1->f0x20_32 = v5 + v8;
        *(uint64_u *)(((char *)(v6)) + v9) = v10;
        v8 = v8 + 1;
    } while (v2 != v8);
    if (*(uint16_u *)&local_20[10] != 0) {
        sub_145507240(((void *)(*(uint64_u *)local_20))); return;
    }
    return;
}

void sub_1406f9a40(struct s_1406f9a40_0 *a1, struct s_1406f9a40_1 *a2, struct s_1406f9d70_3 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm3;
    uint64_t v1, v2, v6, v7, v8, v11, v12, v13, v16;
    uint32_t v3, v10, v15;
    uint16_t v4;
    void *v5, *v17;
    struct s_1406f9a40_33 *v9;
    struct s_1406f9a40_32 *v14;
    uint8_t local_b1[41];
    uint8_t local_88[32];
    uint8_t local_68[32];

    *(ptr_u *)&local_b1[25] = a4;
    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x0_16 = 0;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v4 = a2->f0x80_16;
    v5 = ((char *)((void *)a2)) + v1 * 40;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = a2->f0x78_64;
        *(ptr_u *)&local_b1[1] = ((char *)((void *)a2)) + v2 * 40;
        *(uint64_u *)&local_b1[17] = v6;
        *(ptr_u *)&local_b1[9] = ((char *)((void *)a1)) + 16;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v7 = (uint32_t)v4 << 3;
            *(ptr_u *)&local_b1[33] = ((char *)((void *)a2)) + 80;
            v8 = 0;
            for (;;) {
                v9 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(*(uint64_u *)&local_b1[17] + v8)));
                *(uint8_t *)local_b1 = 0;
                v10 = v9->f0xbd8_32;
                if (__builtin_expect(!!((v9->f0xc0_64 & 0x200000000000) != 0), 0)) {
                    if (v10 == 0) goto L_b23;
                    v11 = v10;
                } else if (v10 != 0) {
                    v11 = v10;
                } else {
                    v11 = sub_1406fa320(a1, v9, ((void *)(*(uint64_u *)&local_b1[25])), local_b1, 0);
                    xmm3 = __clobbered_xmm3;
                }
                if ((uint32_t)v11 != 0 && (uint32_t)v11 != 34) {
                    sub_1406fcc10(v9, (uint32_t)v11);
                    goto L_b26;
                }
            L_b23:
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x60fc2879)   != 0), 0)) {
                    VCALL(v9, 7)(v9, *(uint64_u *)&local_b1[9]);
                }
                sub_1406f9d70(a1, local_88, v9, a3, ((uint64_t)(v5)), *(uint64_u *)&local_b1[1], v3);
                if (__builtin_expect(!!(v9->f0xc48_32 != 0), 0)) {
                    xmm3 = __clobbered_xmm3;
                } else {
                    sub_1406f9d70(a1, local_68, v9, a3, *(uint64_u *)&local_b1[33], *(uint64_u *)&local_b1[1], v3);
                    xmm3 = __clobbered_xmm3;
                }
            L_b26:
                v8 = v8 + 8;
                if (v7 == v8) break;
            }
        } else {
            v12 = (uint32_t)v4 << 3;
            v13 = 0;
            do {
                v14 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(*(uint64_u *)&local_b1[17] + v13)));
                v15 = v14->f0xbd8_32;
                if (__builtin_expect(!!((v14->f0xc0_64 & 0x200000000000) != 0), 0)) {
                    if (v15 == 0) goto L_b7;
                    v16 = v15;
                } else if (v15 != 0) {
                    v16 = v15;
                } else {
                    v16 = sub_1406fa320(a1, v14, ((void *)(*(uint64_u *)&local_b1[25])), local_b1, 0);
                    xmm3 = __clobbered_xmm3;
                }
                if ((uint32_t)v16 != 0 && (uint32_t)v16 != 34) {
                    sub_1406fcc10(v14, (uint32_t)v16);
                    goto continue_b9;
                }
            L_b7:
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0x60fc2879)   != 0), 0)) {
                    VCALL(v14, 7)(v14, *(uint64_u *)&local_b1[9]);
                }
                sub_1406f9d70(a1, local_88, v14, a3, ((uint64_t)(v5)), *(uint64_u *)&local_b1[1], 0);
                xmm3 = __clobbered_xmm3;
            continue_b9:
                v13 = v13 + 8;
            } while (v12 != v13);
        }
    }
    sub_1406fa6f0(((struct s_1406fa6f0_0 *)(local_88)), ((struct s_14003aff0_32 *)(v5)), a3, v3, ((uint64_t)(((char *)((void *)a2)) + 136)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1422383b0(((struct s_1422383b0_0 *)(local_68)));
        v17 = ((char *)((void *)a2)) + 80;
        sub_142238450(((struct s_14003aff0_32 *)(v17)));
        sub_1406fa6f0(((struct s_1406fa6f0_0 *)(local_68)), ((struct s_14003aff0_32 *)(v17)), a3, 0, ((uint64_t)(((char *)((void *)a2)) + 140)));
        sub_1422384b0(((struct s_14003aff0_32 *)(v5)), __noarg, __noarg, xmm3); return;
    }
    return;
}

void sub_1406f9d70(struct s_1406f9d70_0 *a1, void *a2, struct s_1406f9d70_2 *a3, struct s_1406f9d70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1406f9ee0_2 *v1;
    uint32_t v2;
    struct s_1406f9d70_33 *v3;
    int32_t v4, v7;
    uint64_t v5, v6, v8;
    void *v9;
    struct s_1406f9d70_3 *v10;

    v1 = (struct s_1406f9ee0_2 *)a6;
    v2 = a7;
    v3 = (struct s_1406f9d70_33 *)a5;
    if (__builtin_expect(!!((a3->f0xc4_8 & 0x20) != 0), 0)) {
        a1->f0x0_16 = 1;
        v4 = v3->f0x20_32;
        if (v4 < 1) {
            v5 = (uint32_t)v4;
        } else if ((*(uint64_u *)(v3->f0x0_64 + 192) & 0x2000000000) != 0) {
            v5 = (uint32_t)v4;
        } else {
            sub_142238770(v3, 28);
            v5 = 0;
        }
        v3->f0x20_32 = v5 + 1;
        *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)(int32_t)v5 << 3)) = a3;
    } else {
        if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
            if (a3->f0xbd8_32 == 0) {
                sub_1406fcc10(a3, 19); return;
            }
            return;
        }
        v6 = a3->f0xbd0_64;
        if (v6 != 0) {
            v7 = a4->f0x20_32;
            if (__builtin_expect(!!(v7 > 0), 0)) {
                v8 = (int64_t)v7 << 3;
                v9 = ((char *)((void *)a4)) + v8;
                v10 = a4;
                while (v10->f0x0_64 != v6) {
                    if (v8 == 8) goto L_b4;
                    v10 = ((struct s_14007a7f0_2 *)(((char *)((void *)v10)) + 8));
                    v8 = v8 - 8;
                }
                if (v10 != v9) {
                    if ((uint32_t)(~((uint64_t)v10 - (uint64_t)a4) >> 3) != 0) {
                        a1->f0x1_8 = 1;
                        if ((int32_t)v3->f0x20_32 < 1 || *(uint64_u *)(v3->f0x0_64 + 3024) != 0) {
                            sub_1406f9ee0(a2, a3, v1, v2); return;
                        }
                        sub_142238770(v3, 29);
                        v3->f0x20_32 = 0;
                        sub_1406f9ee0(a2, a3, v1, v2); return;
                    }
                }
            }
        }
    L_b4:
        if (__builtin_expect(!!(a1->f0x1_8 == 0), 1)) {
            if ((uint8_t)sub_144f2a980(a3) != 0) {
                sub_1406f9ee0(a2, a3, v1, v2); return;
            }
            if ((a3->f0xc0_64 & 0x4000000000001) != 0) {
                sub_1406f9ee0(a2, a3, v1, v2); return;
            }
        }
        if (a3->f0xbd8_32 == 0) {
            sub_1406fcc10(a3, 19); return;
        }
    }
    return;
}

void sub_1406f9ee0(void *a1, struct s_1406f9ee0_1 *a2, struct s_1406f9ee0_2 *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1406f9ee0_2 *v3;

    v1 = a3->f0x20_32;
    v2 = (int64_t)v1 << 3;
    v3 = ((struct s_14003b570_1 *)(((char *)((void *)a3)) + v2));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        while (a3->f0x0_64 != (uint64_t)a2) {
            if (v2 == 8) {
                a3 = v3;
                break;
            }
            a3 = ((struct s_14003b570_1 *)(((char *)((void *)a3)) + 8));
            v2 = v2 - 8;
        }
    }
    sub_1406fa110(a2, a3 != v3);
    if (__builtin_expect(!!((a2->f0xc1_8 & 0x20) == 0), 0)) {
        v4 = 4;
    } else {
        v4 = sub_1406f9f90(a2);
    }
    sub_1406f9f60(a1, (uint32_t)v4, a2, a4); return;
}

void sub_1406f9f60(void *a1, int32_t a2, struct s_1406fa050_1 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) - 8;
    *(uint64_u *)v1 = sub_1406fa050(((struct s_1401afbd0_36 *)(*(uint64_u *)v1)), a3, a4);
    return;
}

uint64_t sub_1406f9f90(struct s_1406f9f90_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_1406f9fe0(a1);
    if ((uint16_t)(v1 - 1) > 2) {
        v2 = a1->f0xc40_64;
        if (__builtin_expect(!!(a1->f0xc28_32 == 2), 0)) {
            v3 = (uint64_t)(v2 == 0) * 3 + 1;
        } else {
            v3 = 3 - (uint32_t)(v2 == 0);
        }
    } else {
        v3 = (uint16_t)v1;
    }
    return v3;
}

int32_t sub_1406f9fe0(struct s_1406f9fe0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0xc7a_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_1406fa040(((struct s_14042d0f0_0 *)(((char *)((void *)a1)) + 3080)));
        v3 = (void *)a1->f0xc40_64;
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v4 = (uint16_t)v2 | ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3);
        }
    } else {
        v4 = v1;
    }
    return v4;
}

int16_t sub_1406fa030(void)
{
    return 1;
}

int32_t sub_1406fa040(struct s_1406fa040_0 *a1)
{
    return (uint32_t)(a1->f0x20_32 != 2) << 1;
}

uint64_t sub_1406fa050(struct s_1406fa050_0 *a1, struct s_1406fa050_1 *a2, uint32_t a3)
{
    float v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        a2 = (struct s_1406fa050_1 *)a1;
    } else {
        if (a1 == NULL) {
            return (uint64_t)a2;
        }
        v1 = a2->f0x58_f32;
        if (!(v1 > 1e-6f)) {
            sub_1406fcc10(a2, 3);
        } else {
            if (!(v1 > a1->f0x58_f32)) {
                if ((uint8_t)sub_1422387b0(a2->f0xc48_32, a1->f0xc48_32, a3) == 0) {
                    v2 = 36;
                    goto L_b15;
                }
                v3 = 3;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1422387b0(a1->f0xc48_32, a2->f0xc48_32, a3) != 0), 0)) {
                    v2 = 3;
                    goto L_b15;
                }
                v3 = 36;
            }
            sub_1406fcc10(a2, v3);
            a1->f0xc7d_8 = a1->f0xc7d_8 | 0x10;
        }
        a2 = (struct s_1406fa050_1 *)a1;
    }
    return (uint64_t)a2;
L_b15:
    sub_1406fcc10(a1, v2);
    a2->f0xc7d_8 = a2->f0xc7d_8 | 0x10;
    return (uint64_t)a2;
}

uint64_t sub_1406fa110(struct s_1406fa110_0 *a1, uint8_t a2)
{
    struct s_141083330_1 *v1;
    uint32_t v2;
    struct s_1406fa110_32 *v3, *v4;
    v256_t v5;
    uint64_t v6, v8;
    void *v7;
    uint128_t v9;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[161];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_141083330_1 *)sub_145389130();
    if (__builtin_expect(!!((a1->f0xc62_8 & 2) != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xb4_32;
    v3 = (struct s_1406fa110_32 *)sub_142238180(((void *)(a1->f0x50_64)), a1->f0x88_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1 ? v3 : NULL;
    }
    v5 = *(v256_t *)&g_146159fc0;
    *(uint32_u *)&local_128[48] = v2;
    *(v256_u *)&local_128[52] = v5;
    *(uint64_u *)&local_128[84] = 0x3f8000003f800000;
    *(uint64_u *)&local_128[92] = 0x3f800000;
    *(uint16_u *)&local_128[100] = 256;
    *(uint8_t *)&local_128[102] = 1;
    *(ptr_u *)&local_128[104] = v1;
    *(ptr_u *)&local_128[112] = v4;
    *(uint64_u *)&local_128[32] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_128[160] = 0;
    *(uint32_u *)&local_128[36] = 9;
    if ((uint8_t)sub_140613b40(a1) == 0) {
        v6 = sub_142238350(((struct s_14068e1f0_0 *)(((char *)((void *)a1)) + 80)));
        sub_144fa6ea0(((struct s_14012ea30_0 *)(local_128)), (uint32_t)v6);
    } else if (v1 == NULL) {
        sub_1406fcc10(a1, 4);
    } else {
        local_138 = 0;
        v7 = (void *)a1->f0xa0_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            sub_1405ca1d0(a1, &local_138);
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, local_58);
            VCALL(v7, 27)(v7, local_58, &local_138);
        }
        local_68 = local_138;
        v8 = sub_142238350(((struct s_14068e1f0_0 *)(((char *)((void *)a1)) + 80)));
        local_148 = 0;
        sub_144fa6750(((struct s_144fa6750_0 *)(local_128)), (uint32_t)v8, v1, &local_68, 0, 0, __unset(stack_38), __unset(stack_40));
        if (a2 != 0) {
            *(uint8_t *)&local_128[160] = *(uint8_t *)&local_128[160] | 1;
        }
    }
    v9 = ((float (*)(FD_ANYARGS))sub_144fa6290)(local_128,   &v1);
    a1->f0x58_32 = v9;
    return (uint64_t)v1;
}

int32_t sub_1406fa320(struct s_1406fa320_0 *a1, struct s_1406fa320_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v10, v14, v15;
    uint64_t v2, v4, v5, v11, v16;
    struct s_1406fa320_34 *v3;
    bool v6;
    void *v7, *v13;
    uint128_t v8, v17;
    struct s_140a2bba0_2 *v9;
    struct s_1406fa320_35 *v12;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint8_t *)a4 = 0;
    v1 = a2->f0xc60_32;
    if ((v1 >> 18) & 1) {
        return 0;
    }
    if (((uint8_t)v1 & 0x20) == 0) {
        if (*(uint32_u *)&g_14745178c != 0) {
            return 7;
        }
    }
    if ((v1 & 0x22000) == 0 && *(uint32_u *)&g_148efeb78 != 0) {
        if ((a2->f0xc7_8 & 4) == 0 || (*(uint8_t *)&g_146b84e18 & 1) == 0) {
            return 41;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2->f0xc0_64;
    v3 = (struct s_1406fa320_34 *)sub_145389130();
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = sub_144ef6280(v3->f0x9c_32);
        v6 = v5 == 0;
        if (__builtin_expect(!!(!v6), 1)) {
            if ((*(uint8_t *)(v5 + 98) & 2) != 0 || (*(uint8_t *)(v5 + 238) & 2) != 0) {
                return 5;
            }
        }
        if (a2->f0xc48_32 != 0) {
            if ((uint8_t)sub_142237e10(a2, a5) == 0) goto L_b17;
        }
        if ((uint8_t)sub_140613b40(a2) != 0) {
            *(ptr_u *)&local_b8[24] = ((char *)((void *)a2)) + 80;
            *(uint128_t *)local_b8 = 0;
            sub_1405ca1d0(a2, local_b8);
            v7 = (void *)a1->f0x50_64;
            ((void (*)(FD_ANYARGS))sub_142237e30)(a2,   &v8);
            v9 = ((struct s_140a2bba0_2 *)(*(ptr_u *)&local_b8[24]));
            local_68 = *(uint128_t *)local_b8;
            v10 = (uint32_t)sub_140a2bba0(((struct s_140081150_36 *)(a1)), v3, v9, &local_68, (uint32_t)v8, v7 == a2);
            if (v10 != 0) {
                return v10;
            }
        }
    L_b17:
        if ((v2 >> 34) & 1) {
            if ((uint8_t)sub_142237e70(v3) != 0) {
                return 8;
            }
        }
        if (!v6) {
            if ((*(uint8_t *)(v5 + 98) & 4) != 0 || (*(uint8_t *)(v5 + 238) & 4) != 0) {
                if ((a2->f0xc60_8 & 8) == 0 || (a2->f0xc0_8 & 1) != 0) {
                    return 6;
                }
            }
        }
        if ((uint8_t)sub_1422db850(a2->f0xd0_32, v3->f0x9c_32) == 0) {
            return 30;
        }
        v4 = a2->f0xc0_64;
    }
    v11 = *(uint64_u *)a3;
    if (v11 != 0) {
        if ((v4 & v11) != v11) {
            return 10;
        }
    }
    if ((uint8_t)sub_141f68880(a2) == 0) {
        return 9;
    }
    if ((uint8_t)sub_144f2a980(a2) == 0 && (a2->f0xc0_64 & 0x4000000000001) == 0) {
        return 11;
    }
    if (!((v2 >> 61) & 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0)   == 0) {
            return 12;
        }
        if ((uint8_t)sub_144fbd200(a2) == 0) {
            return 12;
        }
    }
    if ((a2->f0xc62_8 & 2) == 0) {
        sub_1422dd3c0(a2, ((struct s_140045f20_0 *)(local_b8)));
        v12 = ((struct s_14050c3c0_32 *)(*(ptr_u *)&local_b8[8]));
        if (v12 != NULL) {
            v13 = *(ptr_u *)local_b8;
            if (v12->f0x41_8 == 0 && v12->f0x1c_32 <= 3) {
                v14 = atomic_add32((uint64_t)v13, 0xffffffff);
                return 13;
            }
            v15 = atomic_add32((uint64_t)v13, 0xffffffff);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141fb1150(a2, a4) == 0), 1)) {
        return 27;
    }
    if (sub_144fbd2d0(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbd2b0(a2))) + 8) + 144)) == (uint64_t)&g_14ab7b190) {
        return 39;
    }
    v16 = a2->f0xc0_64;
    if (((uint8_t)(((uint32_t)v16 >> 27) & 1) & (uint8_t)sub_140096500(v16)) == 1) {
        if ((uint8_t)sub_140613b40(a2) == 0) {
            return 0;
        }
        *(uint128_t *)local_b8 = 0;
        sub_1405ca1d0(a2, local_b8);
        v17 = *(uint128_t *)local_b8;
        local_88 = 0;
        local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_98 = v17;
        if ((uint8_t)sub_144fa74b0(((struct s_14002b5c0_2 *)(&local_98)), &local_88, ((struct s_140008a30_3 *)(&local_78)), 0, 0) == 0) {
            return 0;
        }
        sub_1406fcc10(a2, 44);
        return 0;
    }
    return 0;
}

void sub_1406fa6f0(struct s_1406fa6f0_0 *a1, struct s_1406fa6f0_1 *a2, struct s_142238620_1 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_1406fa6f0_32 *v2, *v24, *v34, *v38;
    struct s_1406fa6f0_33 *v3, *v28, *v35, *v39;
    struct s_1406fa6f0_34 *v4, *v33, *v37;
    struct s_1406fa6f0_35 *v5, *v31, *v36, *v40;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v32;
    uint8_t v9, v18, v20, v21, v25;
    int32_t v19, v22, v26, v29;
    uint64_t v23, v27, v30;

    v1 = (void *)a5;
    v2 = (struct s_1406fa6f0_32 *)a1->f0x8_64;
    v3 = (struct s_1406fa6f0_33 *)a1->f0x10_64;
    v4 = (struct s_1406fa6f0_34 *)a1->f0x0_64;
    v5 = (struct s_1406fa6f0_35 *)a1->f0x18_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 | v7;
        if (((uint8_t)v8 & 1) != 0) {
            v9 = v8;
            v10 = 0xffffffff;
        } else if (v4 == NULL) {
            v11 = v6 | 1;
            v9 = v11 | v7;
            v10 = 0xffffffff;
            v6 = v11;
        } else {
            v10 = (uint32_t)(uint8_t)sub_142238620(a1, a3, v4, a4, 0xffffffff) - 1;
            v9 = v8;
        }
        if ((v9 & 2) == 0) {
            if (v2 == NULL) {
                v12 = v6 | 2;
                v9 = v12 | v7;
                v6 = v12;
            } else {
                v10 = (uint8_t)sub_142238620(a1, a3, v2, a4, v10) != 0 ? 1 : v10;
            }
        }
        if ((v9 & 4) == 0) {
            if (v3 == NULL) {
                v13 = v6 | 4;
                v9 = v13 | v7;
                v6 = v13;
            } else {
                v10 = (uint8_t)sub_142238620(a1, a3, v3, a4, v10) != 0 ? 2 : v10;
            }
        }
        if ((v9 & 8) == 0) {
            if (v5 == NULL) {
                v6 = v6 | 8;
            } else if ((uint8_t)sub_142238620(a1, a3, v5, a4, v10) != 0) {
                v14 = 3;
                v15 = 8;
                v6 = v6 | v14 | 0xc;
                v7 = v7 | v15;
                continue;
            }
        }
        if (v10 == -1) continue;
        v16 = (v10 != 1) + ((uint64_t)(v10 != 0) << 1);
        v17 = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
        v6 = v6 | v16 | 0xc;
        v7 = v7 | v17;
    } while ((v6 | v7) != 15);
    v18 = (uint8_t)v7 & 1;
    if (v18 != 0) {
        v19 = a2->f0x20_32;
        a2->f0x20_32 = v19 + 1;
        *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v19 << 3)) = v4;
        v20 = 0;
    } else if (((((uint8_t)v6 & 1) == 0) | (v4 == NULL)) != 0) {
        v20 = 0;
    } else {
        sub_1406fcc10(v4, 3);
        v20 = 1;
    }
    v21 = (uint8_t)v7 & 2;
    if (v21 != 0) {
        v23 = a1->f0x8_64;
        v22 = a2->f0x20_32;
        a2->f0x20_32 = v22 + 1;
        *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v22 << 3)) = v23;
    } else if (((uint8_t)v6 & 2) != 0) {
        v24 = (struct s_1406fa6f0_32 *)a1->f0x8_64;
        if (v24 != NULL) {
            sub_1406fcc10(v24, 3);
            v20 = 1;
        }
    }
    v25 = (uint8_t)v7 & 4;
    if (v25 != 0) {
        v27 = a1->f0x10_64;
        v26 = a2->f0x20_32;
        a2->f0x20_32 = v26 + 1;
        *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v26 << 3)) = v27;
    } else if (((uint8_t)v6 & 4) != 0) {
        v28 = (struct s_1406fa6f0_33 *)a1->f0x10_64;
        if (v28 != NULL) {
            sub_1406fcc10(v28, 3);
            v20 = 1;
        }
    }
    if (__builtin_expect(!!(v7 > 7), 0)) {
        v30 = a1->f0x18_64;
        v29 = a2->f0x20_32;
        a2->f0x20_32 = v29 + 1;
        *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v29 << 3)) = v30;
    } else if (v6 >= 8) {
        v31 = (struct s_1406fa6f0_35 *)a1->f0x18_64;
        if (v31 != NULL) {
            sub_1406fcc10(v31, 3);
            *(uint32_u *)v1 = 0;
            goto L_b44;
        }
    }
    *(uint32_u *)v1 = 0;
    if (v20 == 0) {
        if (v18 == 0) {
            v32 = 2;
        } else {
            v33 = (struct s_1406fa6f0_34 *)a1->f0x0_64;
            if (v33 == NULL || (v33->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint32_u *)v1 = 1;
                v32 = 3;
            } else {
                v32 = 2;
            }
        }
        if (v21 != 0) {
            v34 = (struct s_1406fa6f0_32 *)a1->f0x8_64;
            if (v34 == NULL || (v34->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint32_u *)v1 = v32;
            }
        }
        if (v25 != 0) {
            v35 = (struct s_1406fa6f0_33 *)a1->f0x10_64;
            if (v35 == NULL) {
                *(uint32_u *)v1 = 3;
            } else if ((v35->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint32_u *)v1 = 3;
            }
        }
        if (v7 < 8) {
            return;
        }
        v36 = (struct s_1406fa6f0_35 *)a1->f0x18_64;
        if (v36 == NULL) {
            *(uint32_u *)v1 = 0xffffffff;
            return;
        }
        if ((v36->f0xc0_64 & 0x40000000000001) != 1) {
            return;
        }
        *(uint32_u *)v1 = 0xffffffff;
        return;
    }
L_b44:
    if (v18 != 0) {
        v37 = (struct s_1406fa6f0_34 *)a1->f0x0_64;
        if (v37 == NULL) {
            *(uint32_u *)v1 = 1;
        } else {
            if ((v37->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint32_u *)v1 = 1;
            }
            v37->f0xc7d_8 = v37->f0xc7d_8 | 0x10;
        }
    }
    if (v21 != 0) {
        v38 = (struct s_1406fa6f0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v38 == NULL), 0)) {
            *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
        } else {
            if ((v38->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
            }
            v38->f0xc7d_8 = v38->f0xc7d_8 | 0x10;
        }
    }
    if (v25 != 0) {
        v39 = (struct s_1406fa6f0_33 *)a1->f0x10_64;
        if (__builtin_expect(!!(v39 == NULL), 0)) {
            *(uint8_t *)v1 = *(uint8_t *)v1 | 3;
        } else {
            if ((v39->f0xc0_64 & 0x40000000000001) == 1) {
                *(uint8_t *)v1 = *(uint8_t *)v1 | 3;
            }
            v39->f0xc7d_8 = v39->f0xc7d_8 | 0x10;
        }
    }
    if (v7 < 8) {
        return;
    }
    v40 = (struct s_1406fa6f0_35 *)a1->f0x18_64;
    if (v40 == NULL) {
        *(uint32_u *)v1 = 0xffffffff;
        return;
    }
    if ((v40->f0xc0_64 & 0x40000000000001) == 1) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    v40->f0xc7d_8 = v40->f0xc7d_8 | 0x10;
    return;
}

void class_14619ce68::sub_1406fab50(uint128_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1406fab50_32 *v4;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->sub_1406fac60();
    v2 = this->sub_1406face0(a2);
    v3 = this->sub_1406fac20();
    if (__builtin_expect(!!(((uint8_t)v3 | (uint8_t)v2 | (uint8_t)this->sub_1406fb130()) == 0), 0)) {
        if ((uint8_t)this->sub_1406fc220(this->f0xf84_8, this->f0xf83_8) != 0) {
            this->sub_1406fae30();
        }
    } else {
        this->sub_1406fae30();
    }
    this->f0xf82_8 = 0;
    this->f0xf85_8 = 0;
    this->f0xf87_8 = 0;
    v4 = (struct s_1406fab50_32 *)this->f0x138_64;
    if (v4 != NULL && v4->f0xbd8_32 != 0) {
        this->f0x138_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t class_14619ce68::sub_1406fac20()
{
    uint8_t v1, v2, v3, v4;

    v1 = this->f0xf87_8;
    v2 = this->f0xf85_8;
    v3 = v1 ^ this->f0xf88_8;
    v4 = this->f0xf86_8 ^ v2;
    this->f0xf86_8 = v2;
    this->f0xf88_8 = v1;
    return (v3 | v4) != 0;
}

int32_t class_14619ce68::sub_1406fac60()
{
    uint32_t v1, v2;

    v1 = this->f0x200_32;
    if (__builtin_expect(!!(((v1 != 0) & this->f0xf20_8) != 1), 1)) {
        return 0;
    }
    if ((this->f0x204_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1422d5e40(this->f0x15c_32, ((void *)(this->f0x160_64)), v1) == 0) {
        if ((uint8_t)this->sub_1422d5e80() == 0 && (this->f0x204_8 & 8) == 0) {
            v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            sub_14097c6b0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), 1);
            return v2;
        }
    }
    return 0;
}

int32_t class_14619ce68::sub_1406face0(uint128_t a2)
{
    uint32_t v1;
    uint64_t v2;

    this->sub_1406fad60();
    v1 = *(uint32_u *)&g_1474f7468;
    if (v1 == 0) {
        return this->sub_1406fadc0(a2);
    }
    if (v1 == 2) {
        return this->sub_1406fc250(a2);
    }
    if (__builtin_expect(!!(v1 != 1), 1)) {
        this->sub_1456d2340(a2, (uint64_t)(&v2));
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return this->sub_1456d23c0(a2);
}

void class_14619ce68::sub_1406fad60()
{
    void *v1;
    uint8_t v2, v3;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xf86_8;
    v3 = this->f0xf85_8;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v3 != 0 || (v2 & 1) != 0) {
        sub_1406fcbc0(2);
        this->sub_1406faf80(); return;
    }
    return;
}

int32_t class_14619ce68::sub_1406fadc0(uint128_t a2)
{
    if (__builtin_expect(!!((uint8_t)this->sub_145389140() != 0 || (this->f0xf20_8 == 1 && (this->f0x204_32 & 2) != 0)), 0)) {
        sub_1406fcbc0(1);
        return this->sub_1456d23c0(a2);
    }
    this->sub_1406faf80();
    return this->sub_1406fb350(a2);
}

void class_14619ce68::sub_1406fae30()
{
    struct s_140b1e6d0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_144ec8b40();
    v1 = (struct s_140b1e6d0_0 *)sub_1406faeb0();
    v2 = this->f0x8_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        sub_1456fb4b0(((struct s_1400df830_33 *)(v1)), ((char *)((void *)this)) + 8);
        v3 = this->f0x8_32;
    } else {
        v3 = v2;
    }
    sub_1406faed0(v1, v3);
    this->sub_1406fbf40();
    this->sub_1406fb270(v1);
    sub_1406fbe30(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), v1, this->f0x8_32, this->f0xf80_16);
    sub_1406faec0(v1); return;
}

void *sub_1406faeb0(void)
{
    return *(ptr_u *)&g_1478aeee0;
}

void sub_1406faec0(void *a1)
{
    sub_1406faf10(((struct s_1406faf10_0 *)(((char *)(a1)) + 72))); return;
}

void sub_1406faed0(void *a1, uint32_t a2)
{
    sub_144ec8b40();
    sub_1406fb090(((struct s_14011ca30_32 *)(sub_140b1e740())), a2);
    sub_1406fc300(((struct s_1406fc300_0 *)(((char *)(a1)) + 72)), a2); return;
}

void sub_1406faf10(struct s_1406faf10_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 760;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 754) == 0), 0)) {
                *(uint32_u *)(((char *)(v5)) + 748) = 0xffffffff;
                *(uint64_u *)(((char *)(v5)) + 736) = 0;
                *(uint8_t *)(((char *)(v5)) + 757) = 0;
            }
            v4 = v4 + 760;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x7d2_8 == 0), 1)) {
        a1->f0x7cc_32 = 0xffffffff;
    }
    return;
}

void class_14619ce68::sub_1406faf80()
{
    void *v1, *v5, *v6;
    int32_t v2;
    uint64_t v3, v4;
    struct s_1450cb0e0_0 *v7;
    struct s_1406faf80_32 *v8;
    uint32_t v9;

    v1 = (void *)this->f0x160_64;
    v2 = this->f0x15c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((int64_t)v2 << 6) + ((int64_t)v2 << 9);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 288;
            *(uint64_u *)(((char *)(v5)) + 432) = 32;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            *(uint64_u *)v6 = 0;
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v5)) + 208)));
            if (v8 == NULL) goto continue_b9;
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v8, 3)(v8, 1);
            }
        continue_b9:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 112)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 96)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 80)));
            sub_1403c9020(((struct s_140008d40_0 *)(v5)));
            v4 = v4 + 576;
        } while (v3 != v4);
        v1 = (void *)this->f0x160_64;
    }
    this->f0x15c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x160_64 = 0;
    this->f0x158_32 = 0;
    return;
}

void sub_1406fb090(struct s_1406fb090_0 *a1, uint32_t a2)
{
    struct s_1406fb090_32 *v1;
    void *v2, *v5, *v10;
    int32_t v3, v4, v8;
    uint32_t v6, v9;
    uint64_t v7, v11;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_147bc5dd8));
    v2 = ((char *)((void *)a1)) + 16;
    v3 = v1->f0xc_32;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    v4 = v1->f0x10_32;
    if (v4 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 1;
    v8 = v4;
    do {
        v9 = (uint32_t)(v7 - 1) & 0xffffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) == 0) {
            v10 = (void *)v1->f0x0_64;
            if (v10 != NULL) {
                v11 = (uint64_t)v10 + v9 * v1->f0x8_32 + 16;
                if (*(uint32_u *)v11 == a2) {
                    *(uint32_u *)v11 = 0xffffffff;
                    a1->f0xe_8 = 1;
                }
                v8 = v8 - 1;
            }
        }
        if ((int32_t)v7 >= v3) break;
        v7 = (uint32_t)v7 + 1;
    } while (v8 > 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

int32_t class_14619ce68::sub_1406fb130()
{
    uint64_t v1, v5, v6, v7, v9;
    int32_t v2;
    void *v3, *v8;
    uint16_t v4;

    if (__builtin_expect(!!(*(uint32_u *)&g_1474f7468 == 3), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = this->f0x15c_32;
    if (v2 <= 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = ((char *)((void *)this)) + 344;
    v4 = this->f0xf80_16 - *(uint16_u *)&g_1474f741c;
    v5 = (int64_t)v2 * 576 - 576;
    v1 = 0;
    v6 = (int64_t)v2 + 1;
    for (;;) {
        v7 = this->f0x160_64;
        v8 = (void *)(v7 + v5);
        if (*(uint16_u *)(((char *)(v8)) + 568) <= v4) {
            sub_1422d51f0(((struct s_1400095e0_32 *)(v3)), ((struct s_1422d51f0_1 *)(v7 + v5)));
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else if ((uint8_t)this->sub_1422d5100(((struct s_140001440_32 *)(v8))) != 0) {
            v9 = this->f0x160_64;
            sub_1422d51f0(((struct s_1400095e0_32 *)(v3)), ((struct s_1422d51f0_1 *)(v9 + v5)));
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v6 = v6 - 1;
        v5 = v5 - 576;
        if (v6 < 2) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

void *sub_1406fb1e0(uint8_t a1, uint32_t a2, struct s_1406fb1e0_2 *a3)
{
    uint64_t v1;

    v1 = (uint64_t)((a2 & 1) << 3) * 5;
    return ((char *)((void *)a3)) + ((a1 & 1) != 0 ? v1 : ((a3->f0x90_8 & 1) == 0 ? v1 : 80));
}

int32_t sub_1406fb210(struct s_1406fb210_0 *a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v3;
    struct s_1406fb210_32 *v4;
    uint32_t v5;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1402720a0_2 *)(*(ptr_u *)(((char *)((void *)a1)) + v3)));
            v5 = (rdi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v4->f0x118_32 == 1 || *(uint32_u *)&g_1474f7468 == 1), 1)) {
                return v5;
            }
            if ((uint8_t)sub_144f2a980(((struct s_1401afbd0_36 *)(v4))) != 0) {
                return v5;
            }
            v3 = v3 + 8;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return 0;
            }
            rdi = 0;
        }
    }
    return 0;
}

void class_14619ce68::sub_1406fb270(struct s_140b1e6d0_0 *a2)
{
    uint32_t v1, v3;
    int32_t v2;
    uint128_t v4;
    struct s_14042cf90_0 *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_1474f7468;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->sub_1406faf80(); return;
    }
    v2 = this->f0x15c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    this->f0xf82_8 = 1;
    if (this->f0xf20_8 == 0) {
        v3 = 0;
    } else {
        v3 = this->f0x200_32;
    }
    v4 = *(uint32_u *)&g_14a943794;
    v5 = (struct s_14042cf90_0 *)(this->f0x160_64 + 176);
    v6 = ((int64_t)v2 << 6) + ((int64_t)v2 << 9);
    do {
        if (v1 == 3 || *(uint32_u *)(((char *)((void *)v5)) - 160) == v3) {
            sub_14042cf30(v5, v4);
            sub_140b1e6d0(a2, 1, ((struct s_140b1e6d0_2 *)(((char *)((void *)v5)) - 152)), 1);
            sub_1422d4f60(*(uint8_t *)(((char *)((void *)v5)) - 8), a2);
        }
        v5 = ((struct s_14042cf90_0 *)(((char *)((void *)v5)) + 576));
        v6 = v6 - 576;
    } while (v6 != 0);
    return;
}

int32_t class_14619ce68::sub_1406fb350(uint128_t a2)
{
    uint64_t v1, v3, v6, v8;
    int32_t v2, v9, v10;
    void *v4, *v5, *v11;
    struct s_1406fb350_32 *v7;
    int64_t v12;

    v1 = this->sub_1406fac60();
    this->sub_1406fb450();
    v2 = this->f0x148_32;
    if (v2 < 1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)this->f0x140_64;
    v5 = (void *)(this->f0xf20_8 != 0 ? (uint64_t)this + 512 : (uint64_t)&g_1474f73a8);
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1406fb350_32 *)(*(ptr_u *)(((char *)(v4)) + (v6 << 3))));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint32_t)v2 == v6) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    for (;;) {
        v8 = this->sub_1406fb460(((struct s_1406fb460_1 *)(((char *)((void *)v7)) + 8)), a2, ~(uint8_t)v3 & 1, ((uint64_t)(v5)), (uint8_t)v1);
        v7 = (struct s_1406fb350_32 *)v7->f0xa0_64;
        if (v7 != NULL) goto continue_b12;
        v9 = this->f0x148_32;
        v10 = v6 + 1;
        if (v10 >= v9) goto continue_b12;
        v11 = (void *)this->f0x140_64;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v7 = ((struct s_1406fb350_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            if (v7 != NULL) break;
            if (v12 < v9) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v6 = v12 - 1;
    continue_b12:
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v8);
        if (v7 == NULL) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
}

void class_14619ce68::sub_1406fb450()
{
    this->sub_1406fbba0(); return;
}

int32_t class_14619ce68::sub_1406fb460(struct s_1406fb460_1 *a2, uint128_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1422d5620_1 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v9, v10, v11;
    void *v4, *v8;
    int32_t v7;
    struct s_1406fb460_32 *v12;
    uint32_t local_64;
    uint64_t local_60;

    v2 = (uint32_t)this->f0xf80_16 & 1;
    v1 = (struct s_1422d5620_1 *)a5;
    v3 = v2 ^ 1;
    sub_1406fb790(a2, v2, this->f0xf20_8, a6 ^ 1);
    a2->f0x90_8 = 0;
    v4 = ((char *)((void *)a2)) + (uint64_t)v2 * 40;
    v5 = sub_1406fb5d0(((struct s_14003aff0_32 *)(v4)));
    v6 = (uint32_t)this->sub_1406fb9e0(((struct s_14003aff0_32 *)(v4)));
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        sub_1422d5620(((struct s_1406fb690_1 *)(v4)), v1);
    }
    v7 = *(uint32_u *)(((char *)(v4)) + 32);
    v8 = ((char *)((void *)a2)) + v3 * 40;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = (int64_t)v7 << 3;
        local_60 = (uint64_t)v8;
        local_64 = v6;
        v11 = 0;
        v9 = 0;
        do {
            v12 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)(v4)) + v11)));
            if (__builtin_expect(!!(v12->f0xbd8_32 == 0), 0)) {
                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)this->sub_1406fb8e0(v12, ((struct s_140069d60_32 *)(a2)), a3, v6, ((uint64_t)(v1))));
                this->sub_1406fb720(v12);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    sub_1406fb610(((struct s_14003aff0_32 *)(v4)), ((struct s_1406fb610_1 *)(v8)));
    if (((~a4 | (uint8_t)v9) & 1) == 0) {
        v9 = (uint32_t)sub_1406fb9a0(((struct s_14003aff0_32 *)(v4)), ((struct s_14003aff0_32 *)(v8)));
    }
    this->sub_1406fb690(((struct s_1406fb690_1 *)(v4)), ((struct s_14003aff0_32 *)(v8)));
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

int32_t sub_1406fb5d0(struct s_1406fb5d0_0 *a1)
{
    int64_t v1;
    uint64_t v2;

    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1406fbc10(((struct s_1406fbc10_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3))))));
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x20_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1406fb610(struct s_1406fb610_0 *a1, struct s_1406fb610_1 *a2)
{
    int32_t v1, v5;
    void *v2;
    struct s_1406fb610_32 *v3;
    uint64_t v4, v6;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = ((char *)((void *)a2)) + ((int64_t)v1 << 3);
    for (;;) {
        v3 = (struct s_1406fb610_32 *)a2->f0x0_64;
        v4 = VCALL(v3, 1)(v3, 0x60fc2879);
        if ((uint8_t)v4 != 0) {
            v5 = a1->f0x20_32;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v4 = v5;
                v3->f0xe14_32 = 0;
            } else {
                v4 = (int64_t)v5 << 3;
                v6 = 0;
                while (*(uint64_u *)(((char *)((void *)a1)) + v6) != (uint64_t)v3) {
                    v6 = v6 + 8;
                    if (v4 == v6) {
                        v3->f0xe14_32 = 0;
                        break;
                    }
                }
            }
        }
        a2 = ((struct s_1406fb610_1 *)(((char *)((void *)a2)) + 8));
        if (a2 == v2) break;
    }
    return v4;
}

void class_14619ce68::sub_1406fb690(struct s_1406fb690_1 *a2, struct s_14003aff0_32 *a3)
{
    int32_t v1, v4;
    void *v2;
    struct s_144f2a980_0 *v3;
    uint64_t v5, v6;

    if (__builtin_expect(!!(this->f0x15c_32 == 0), 1)) {
        return;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a2)) + ((int64_t)v1 << 3);
    do {
        v3 = (struct s_144f2a980_0 *)a2->f0x0_64;
        if ((uint8_t)sub_144f2a980(v3) == 0) goto continue_b9;
        v4 = a3->f0x20_32;
        if (v4 != 0) {
            v5 = (int64_t)v4 << 3;
            v6 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)a3)) + v6) == (uint64_t)v3) goto continue_b9;
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        this->sub_1406faf80(); return;
    continue_b9:
        a2 = ((struct s_1406fb690_1 *)(((char *)((void *)a2)) + 8));
    } while (a2 != v2);
    return;
}

void class_14619ce68::sub_1406fb720(struct s_1401afbd0_36 *a2)
{
    struct s_1406fb830_1 *v1;

    v1 = (struct s_1406fb830_1 *)this->f0x138_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        if ((uint8_t)this->sub_1406fb830(a2) != 0) {
            return;
        }
        a2 = NULL;
    } else {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)this->sub_1406fb830(a2) == 0), 1)) {
            return;
        }
        if ((uint64_t)this + 544 == (uint64_t)a2 || this->f0x208_64 == (uint64_t)a2) {
            return;
        }
    }
    this->f0x138_64 = (uint64_t)a2;
    return;
}

void sub_1406fb790(struct s_1406fb790_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3;
    uint64_t v2, v5, v6;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x90_8 != 1), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 40;
    v2 = sub_1422387c0(a3, a4);
    v3 = ((char *)((void *)a1)) + 80;
    if (a3 == 0) {
        sub_1422387e0(((struct s_14003aff0_32 *)(v3)), ((struct s_1406f9d70_33 *)(v1)), (uint32_t)v2);
        v4 = a1->f0x70_32;
        *(uint32_u *)(((char *)(v1)) + 32) = v4;
        if (v4 != 0) {
            v5 = (int64_t)v4 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(((char *)(v1)) + v6) = *(uint64_u *)(((char *)(v3)) + v6);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        a1->f0x88_32 = a1->f0x8c_32;
    } else {
        sub_1422387e0(((struct s_14003aff0_32 *)(v1)), ((struct s_1406f9d70_33 *)(v3)), (uint32_t)v2);
    }
    a1->f0x70_32 = 0;
    a1->f0x8c_32 = 0;
    return;
}

int8_t class_14619ce68::sub_1406fb830(struct s_1401afbd0_36 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = a2->f0xc0_64;
    if (__builtin_expect(!!(!((v1 >> 14) & 1)), 0)) {
        v2 = (void *)a2->f0xc40_64;
        if (v2 != NULL) {
            v3 = sub_145268570(*(uint8_t *)(((char *)(v2)) + 16), *(uint8_t *)(((char *)(v2)) + 17));
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    if (__builtin_expect(!!((v1 >> 29) & 1 && a2->f0xc28_32 != 2), 0)) {
        v4 = sub_145268570(a2->f0xc18_8, a2->f0xc19_8);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    v6 = ((char *)((void *)this)) + 544;
    return (this->f0x208_64 == (uint64_t)a2) | (v6 == a2);
}

int8_t class_14619ce68::sub_1406fb8e0(struct s_1401afbd0_36 *a2, struct s_140069d60_32 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = a6;
    v2 = a5;
    a2->f0xc7c_8 = a2->f0xc7c_8 & 0xef;
    sub_1422d56f0(this->f0xf80_16, a2, a3);
    this->sub_14042cc40(a2, a3, a4, v2, v1);
    v3 = 1;
    if ((a2->f0x124_8 & 2) != 0) {
        return v3;
    }
    if (a2->f0xbd8_32 == 0) {
        v3 = 0;
    } else {
        v5 = *(uint32_u *)&g_1474f7468;
        v4 = a2->f0x118_32;
        if (((v5 == 1) | (v4 == 1)) == 0 && ((v5 == 3) | (v4 == 3)) == 0) {
            v3 = ((v5 ^ 2) | (v4 ^ 2)) == 0;
        }
    }
    return v3;
}

int8_t sub_1406fb9a0(struct s_1406fb9a0_0 *a1, struct s_1406fb9a0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint8_t v7;

    v1 = a2->f0x20_32;
    if ((uint32_t)v1 != a1->f0x20_32) {
        return 1;
    }
    if (v1 < 1) {
        return 0;
    }
    v2 = (uint64_t)(uint32_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(uint64_u *)(((char *)((void *)a1)) + v4);
        v6 = v5 != *(uint64_u *)(((char *)((void *)a2)) + v4);
        v7 = v6;
        if (v6) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v7;
}

int32_t class_14619ce68::sub_1406fb9e0(struct s_14003aff0_32 *a2)
{
    int32_t v1;
    uint32_t v2, v10, v11, v12;
    void *v3, *v7;
    uint64_t v4, v13, v15, v16;
    uint64_t v5, v6, v9, v17, v20;
    struct s_1406fb9e0_32 *v8;
    v256_t v14, v18, v19, v21;
    uint128_t v22, v23;

    v1 = a2->f0x20_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)this)) + 208;
        v4 = v1;
        v5 = 0;
        v6 = 4 - (int64_t)v1;
        v7 = ((char *)((void *)a2)) + ((int64_t)v1 << 3);
        v2 = 0;
        do {
            v8 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)((void *)a2)) + (v4 << 3) - 8)));
            v9 = sub_144f2a920(v8, v3);
            v10 = v8->f0xbd8_32;
            if ((uint8_t)v9 == 0) {
                if (v10 == 0) goto L_b11;
            } else if (v10 == 0) goto L_b9;
            v11 = v8->f0x118_32;
            v12 = *(uint32_u *)&g_1474f7468;
            if (((v12 == 1) | (v11 == 1)) == 0) {
                if (((v12 == 3) | (v11 == 3)) == 0) {
                    if (((v12 ^ 2) | (v11 ^ 2)) != 0) goto L_b11;
                }
            }
        L_b9:
            if (!(*(float_u *)(((char *)(sub_144fbd2b0(v8))) + 20) > 0.0f)) goto continue_b15;
            v2 = v2 | (uint16_t)sub_1406f9fe0(v8);
            goto continue_b15;
        L_b11:
            this->sub_141f6aaf0(v8);
            v13 = (int32_t)a2->f0x20_32;
            v14 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v15 = v13 - 1;
            if (__builtin_expect(!!(v4 < v13), 0)) {
                v16 = v4 > v15 ? v4 : v15;
                v17 = (v16 + v6) & 0xfffffffffffffffc;
                v18 = zext256_64(v5 - v1 + v16);
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v20 = 0;
                do {
                    v21 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19), v_eq32x8(v14, v14));
                    __unknown("unlifted vpmaskmovq mem=read",   v20,   v7,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
                    __unknown("unlifted vpmaskmovq mem=rw",   v20,   v7,   trunc128_256(v21),   v23,   extract128_256(v21, 128),   v22);
                    v20 = v20 + 4;
                } while (v17 != v20);
            }
            a2->f0x20_32 = v15;
        continue_b15:
            v5 = v5 + 1;
            v4 = v4 - 1;
            v6 = v6 + 1;
            v7 = ((char *)(v7)) - 8;
        } while (v5 != (uint64_t)v1);
    }
    return v2;
}

void class_14619ce68::sub_1406fbba0()
{
    struct s_1406fbba0_32 *v1, *v2;

    v1 = (struct s_1406fbba0_32 *)this->f0x138_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0xbd8_32 != 0) {
        this->f0x138_64 = 0;
        return;
    }
    if ((uint8_t)sub_144fbd200(v1) == 0 && (v1->f0xc7_8 & 0x20) == 0) {
        this->f0x138_64 = 0;
        return;
    }
    v2 = (struct s_1406fbba0_32 *)this->f0x138_64;
    if ((uint64_t)this + 544 != (uint64_t)v2) {
        if (v2 == NULL) {
            return;
        }
        if (this->f0x208_64 != (uint64_t)v2) {
            return;
        }
    }
    this->f0x138_64 = 0;
    return;
}

int32_t sub_1406fbc10(struct s_1406fbc10_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_1406fbc10_33 *v2;
    uint8_t v3, v4, v10;
    uint32_t v5, v8, v11;
    struct s_1406fbc10_34 *v6;
    void *v7;
    bool v9;
    uint8_t local_a78[4];
    uint8_t local_a74[12];
    uint8_t local_a68[24];
    uint8_t local_a48[2496];

    if (__builtin_expect(!!((a1->f0xc6_8 & 1) != 0 && (a1->f0xc7c_8 & 4) == 0), 1)) {
        return 0;
    }
    *(ptr_u *)&local_a74[4] = a1;
    if ((uint8_t)sub_1422d5b60(((struct s_1422d5b60_0 *)(a1))) == 0 && (*(uint8_t *)(*(uint64_u *)&local_a74[4] + 3196) & 4) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144fbd310(1)));
    v2 = ((struct s_1406fbc10_33 *)(*(ptr_u *)&local_a74[4]));
    v3 = v2->f0xc7c_8 & 4;
    v4 = v2->f0xc8_64;
    *(ptr_u *)&local_a68[16] = local_a48;
    *(uint64_u *)local_a68 = 32;
    *(uint64_u *)local_a48 = 0x8080808080808080;
    *(uint64_u *)&local_a48[8] = 0x8080808080808080;
    *(uint64_u *)&local_a48[80] = 0x8080808080808080;
    *(uint64_u *)&local_a48[88] = 0x8080808080808080;
    *(uint64_u *)&local_a48[160] = 0x8080808080808080;
    *(uint64_u *)&local_a48[168] = 0x8080808080808080;
    *(uint64_u *)&local_a48[240] = 0x8080808080808080;
    *(uint64_u *)&local_a48[248] = 0x8080808080808080;
    *(uint64_u *)&local_a48[320] = 0x8080808080808080;
    *(uint64_u *)&local_a48[328] = 0x8080808080808080;
    *(uint64_u *)&local_a48[400] = 0x8080808080808080;
    *(uint64_u *)&local_a48[408] = 0x8080808080808080;
    *(uint64_u *)&local_a48[480] = 0x8080808080808080;
    *(uint64_u *)&local_a48[488] = 0x8080808080808080;
    *(uint64_u *)&local_a48[560] = 0x8080808080808080;
    *(uint64_u *)&local_a48[568] = 0x8080808080808080;
    *(uint64_u *)&local_a48[640] = 0x8080808080808080;
    *(uint64_u *)&local_a48[648] = 0x8080808080808080;
    *(uint64_u *)&local_a48[720] = 0x8080808080808080;
    *(uint64_u *)&local_a48[728] = 0x8080808080808080;
    *(uint64_u *)&local_a48[800] = 0x8080808080808080;
    *(uint64_u *)&local_a48[808] = 0x8080808080808080;
    *(uint64_u *)&local_a48[880] = 0x8080808080808080;
    *(uint64_u *)&local_a48[888] = 0x8080808080808080;
    *(uint64_u *)&local_a48[960] = 0x8080808080808080;
    *(uint64_u *)&local_a48[968] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1040] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1048] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1120] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1128] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1200] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1208] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1280] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1288] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1360] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1368] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1440] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1448] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1520] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1528] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1600] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1608] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1680] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1688] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1760] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1768] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1840] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1848] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1920] = 0x8080808080808080;
    *(uint64_u *)&local_a48[1928] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2000] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2008] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2080] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2088] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2160] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2168] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2240] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2248] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2320] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2328] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2400] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2408] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2480] = 0x8080808080808080;
    *(uint64_u *)&local_a48[2488] = 0x8080808080808080;
    v5 = (rdi & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    sub_1422d5c40(((struct s_1400056a0_0 *)(local_a68)), ((struct s_14037f420_0 *)(((char *)((void *)v2)) + 304)));
    if (__builtin_expect(!!(v2->f0x40_32 != 0), 0)) {
        v6 = ((struct s_1401afbd0_36 *)(*(ptr_u *)&local_a74[4]));
        v7 = (void *)(v1 + 704);
        v8 = 0;
        do {
            v9 = (v4 & 8) == 0;
            sub_1452e2fd0(v6, ((struct s_140d1b0b0_1 *)(local_a74)), v8);
            v10 = *(uint8_t *)&local_a74[2];
            *(uint16_u *)local_a78 = *(uint16_u *)local_a74;
            *(uint8_t *)&local_a78[2] = v10;
            *(uint8_t *)&local_a78[3] = 0;
            sub_141b7ec60(((struct class_1465b4a10 *)(v7)), ((struct s_140143bb0_42 *)(local_a78)), local_a68, v9);
            v11 = v8 + 1;
            v8 = v11;
        } while (v8 < v6->f0x40_32);
    }
    sub_141f6ab70(((struct s_1400056a0_0 *)(local_a68)));
    return v5;
}

void sub_1406fbe30(struct s_1406fbe30_0 *a1, struct s_140b1e6d0_0 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_1406fbe30_32 *v2;
    uint8_t v3;
    struct s_1406fbe30_33 *v4;
    uint64_t local_c8;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[64];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = (struct s_1406fbe30_32 *)sub_140096510(v1);
    v3 = v2->f0xf_8;
    if (__builtin_expect(!!((v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)v2->f0x8_16) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd20_8 != 1), 0)) {
        sub_1422d4d00(a2);
        return;
    }
    sub_1401bd110(((struct s_1401bd110_0 *)(&local_c8)));
    sub_1422d4c90(a1, ((struct s_14047e480_1 *)(&local_c8)), a3, (uint16_t)a4);
    local_c8 = 1;
    if (a1->f0x10_32 != 3) {
        sub_140b1e6d0(a2, 1, ((struct s_140b1e6d0_2 *)(&local_c8)), 1);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(((char *)((void *)a1)) + 3072))) == 0), 0)) {
            sub_140508870(v1, 41, 1);
            sub_144ec8b40();
            v4 = (struct s_1406fbe30_33 *)sub_145ea94e0();
            sub_1427f4e90(((void *)(v4->f0x0_64)), v4->f0x8_32, ((struct s_1401afbd0_36 *)(v1)));
        }
        sub_1422d4cc0(v1, &local_c8);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
    sub_1422d4d00(a2);
    return;
}

uint64_t class_14619ce68::sub_1406fbf40()
{
    int32_t v1, v7, v9, v15;
    uint8_t v2, v14;
    void *v3, *v8, *v10, *v16;
    uint64_t v4, v5, v11, v12;
    struct s_1406fbf40_32 *v6;
    struct s_1406fbf40_33 *v13;
    int64_t v17;

    v1 = this->f0x148_32;
    if (v1 < 1) {
        v2 = 0;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406fc070)(v2 & 1)));
    }
    v3 = (void *)this->f0x140_64;
    v4 = (uint32_t)this->f0xf80_16 & 1;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1406fbf40_32 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint32_t)v1 == v5) {
            v2 = 0;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406fc070)(v2 & 1)));
        }
    }
    v7 = v1;
    v2 = 0;
    for (;;) {
        v8 = ((char *)((void *)v6)) + v4 * 40;
        v9 = *(uint32_u *)(((char *)(v8)) + 40);
        if (v9 != 0) {
            v10 = ((char *)(v8)) + 8;
            v11 = (int64_t)v9 << 3;
            v12 = 0;
            do {
                v13 = ((struct s_1406fbf40_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                v14 = v13->f0xc7c_8;
                if ((v14 & 0x10) == 0) {
                    v13->f0xc7c_8 = v14 | 0x10;
                    this->sub_1406fc080(((struct s_1401afbd0_36 *)(v13)));
                    v2 = v2 | (v13->f0xc7d_8 >> 2);
                }
                v12 = v12 + 8;
            } while (v11 != v12);
            v7 = this->f0x148_32;
        }
        v6 = (struct s_1406fbf40_32 *)v6->f0xa0_64;
        if (v6 != NULL) goto continue_b18;
        v15 = v5 + 1;
        if (v15 >= v7) goto continue_b18;
        v16 = (void *)this->f0x140_64;
        v17 = (int64_t)v15 + 1;
        for (;;) {
            v6 = ((struct s_1406fbf40_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3) - 8)));
            if (v6 != NULL) break;
            if (v17 < v7) {
                v17 = v17 + 1;
            } else {
                break;
            }
        }
        v5 = v17 - 1;
    continue_b18:
        if (v6 == NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406fc070)(v2 & 1)));
        }
    }
}

void sub_1406fc070(uint8_t a1)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        *(uint32_u *)&g_1474f7760 = 0;
    }
    return;
}

void class_14619ce68::sub_1406fc080(struct s_1401afbd0_36 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1406fc080_32 *v3;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[56];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if ((uint64_t)this + 544 == (uint64_t)a2 || this->f0x208_64 == (uint64_t)a2) {
        return;
    }
    if (a2->f0xbd8_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144fbd200(a2) == 0 && (a2->f0xc7_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_144f2a920(a2, ((char *)((void *)this)) + 208) == 0) {
        return;
    }
    sub_14068e120(a2);
    sub_1401bd110(((struct s_1401bd110_0 *)(local_b8)));
    *(uint32_u *)&local_60[52] = a2->f0xbfc_32;
    if (this->f0xf20_8 == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x200_32;
    }
    sub_14047e480(a2, ((struct s_14047e480_1 *)(local_b8)), v1);
    sub_1422d4fa0(a2, ((struct s_1422d4fa0_1 *)(local_b8)));
    *(uint32_u *)&local_b8[8] = this->f0x8_32;
    if ((uint8_t)sub_141f6ab30(this->f0xe8_8, ((struct s_141f6ab30_1 *)(a2))) == 0) {
        v2 = 0;
    } else {
        v2 = (a2->f0xc0_8 & 0x20) == 0;
    }
    local_c8 = *(uint128_u *)&a2->f0xc0_8;
    if ((uint8_t)sub_1422d5060(&local_c8) == 0) {
        sub_144ec8b40();
        sub_140b1e6d0(((struct s_140b1e6d0_0 *)(sub_1406faeb0())), (uint8_t)v2, ((struct s_140b1e6d0_2 *)(local_b8)), 1);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(((char *)((void *)a2)) + 3040))) == 0 && (uint8_t)v2 == 1), 0)) {
            sub_144ec8b40();
            v3 = (struct s_1406fc080_32 *)sub_145ea94e0();
            sub_1427f4c90(((void *)(v3->f0x0_64)), v3->f0x8_32, a2, ((struct s_140b1e6d0_2 *)(local_b8)));
        }
        sub_140bb6ed0(((struct s_140bb6ed0_0 *)(a2)), ((struct s_140b1e6d0_2 *)(local_b8)), v2);
    }
    sub_140508db0(a2, *(uint64_u *)local_b8);
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
    return;
}

int8_t class_14619ce68::sub_1406fc220(uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = 1;
    if (__builtin_expect(!!(this->f0xf82_8 != 0), 0)) {
        return v1;
    }
    v2 = this->f0xf20_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!((v2 | a3) != 0), 0)) {
            return v1;
        }
    } else if (v2 != a3) {
        return v1;
    }
    return this->f0x15c_32 != 0;
}

int32_t class_14619ce68::sub_1406fc250(uint128_t a2)
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xf86_8;
    v3 = this->f0xf85_8;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v3 != 0) {
        return this->sub_1406fb350(a2);
    }
    if ((v2 & 1) != 0) {
        return this->sub_1406fb350(a2);
    }
    if ((uint8_t)this->sub_145389140() == 0 && (this->f0xf20_8 != 1 || (this->f0x204_32 & 2) == 0)) {
        sub_1406fcbc0(3);
        this->sub_1456d2340(a2, (uint64_t)(&v4));
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return this->sub_1406fb350(a2);
}

void sub_1406fc300(struct s_1406fc300_0 *a1, uint64_t a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    int32_t v1;
    void *v2, *v11, *v122;
    uint64_t v3, v7, v8, v10, v15, v16, v17, v21, v22, v23, v26, v36, v37, v39, v40, v47, v50, v51, v56,
        v70, v71, v72, v75, v76, v77, v80, v89, v90, v92, v93, v99, v102, v103, v108, v121;
    uint128_t v4, v13, v20, v25, v28, v30, v33, v41, v42, v46, v55, v74, v79, v83, v86, v94, v98, v107;
    v256_t v5, v6, v9, v12, v14, v18, v19, v24, v27, v29, v31, v32, v34, v35, v38, v43, v44, v45, v48,
        v49, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v78,
        v81, v82, v84, v85, v87, v88, v91, v95, v96, v97, v100, v101, v104, v105, v106, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 760;
        if (__builtin_expect(!!((uint32_t)a2 == -1), 0)) {
            v4 = v_eq32x4(xmm10, xmm10);
            v5 = concat256_128(ymm12h, xmm12);
            v6 = v_eq32x8(v5, v5);
            v7 = mulhi_u64((v3 - 760) >> 3, 0x2b1da46102b1da47);
            v8 = ((v7 >> 4) + 32) & 0xffffffffffffffe0;
            v9 = v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 4);
            v10 = 0;
            v11 = ((char *)(v2)) + 0x5efa;
            do {
                v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v13 = trunc128_256(v9) | u128(0x8000000000000000, 0x8000000000000000);
                v14 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
                v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v16 = v_truncsats32to16x4(v4 ^ (((uint128_t)v15 << 64) | v15));
                v17 = v_truncsats16to8x8(((uint128_t)v16 << 64) | v16);
                if (((uint8_t)v17 & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x5c08) = 0;
                }
                if (((uint8_t)(v17 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x5910) = 0;
                }
                v18 = or256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v19 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v20 = extract32_256(v_shuffle16x16(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v21 = v_truncsats32to16x4(v4 ^ v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x5618) = 0;
                }
                v22 = v_truncsats32to16x4(extract128_256(v19, 128));
                v23 = v_truncsats32to16x4(v4 ^ (((uint128_t)v22 << 64) | v22));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x5320) = 0;
                }
                v24 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
                v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
                v26 = v_truncsats32to16x4(v25);
                v27 = zext256_128(v4 ^ (((uint128_t)v26 << 64) | v26));
                v28 = v_truncsats32to16x8(v9);
                v29 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v27, v27, 1, 1, 1, 1)));
                v30 = extract16_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x5028) = 0;
                }
                v31 = zext256_128(v4 ^ v_shuffle16x8(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6));
                v32 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
                v33 = extract32_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x4d30) = 0;
                }
                v34 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v35 = concat256_128(v_truncsats32to16x8(v34), v28);
                v36 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x4a38) = 0;
                }
                v37 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x4740) = 0;
                }
                v38 = or256(v12, v256(0xb, 0xa, 0x9, 0x8));
                v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v40 = v_truncsats32to16x4(v4 ^ (((uint128_t)v39 << 64) | v39));
                v41 = ((uint128_t)v40 << 64) | v40;
                v42 = v_truncsats16to8x16(v9);
                v43 = concat256_128(v42, v_truncsats16to8x16(v_zext16to32x8(v41)));
                if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x4448) = 0;
                }
                v44 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v41), zext256_128(v41), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x4150) = 0;
                }
                v45 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v47 = v_truncsats32to16x4(v4 ^ v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                v48 = zext256_128(((uint128_t)v47 << 64) | v47);
                v49 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v48, v48, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x3e58) = 0;
                }
                v50 = v_truncsats32to16x4(extract128_256(v45, 128));
                v51 = v_truncsats32to16x4(v4 ^ (((uint128_t)v50 << 64) | v50));
                v52 = zext256_128(((uint128_t)v51 << 64) | v51);
                v53 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v52, v52, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x3b60) = 0;
                }
                v54 = or256(v12, v256(0xf, 0xe, 0xd, 0xc));
                v55 = v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
                v56 = v_truncsats32to16x4(v55);
                v57 = zext256_128(v4 ^ (((uint128_t)v56 << 64) | v56));
                v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v28);
                v59 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x3868) = 0;
                }
                v60 = zext256_128(v4 ^ v_shuffle16x8(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6));
                v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v28);
                v62 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v61, v61, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x3570) = 0;
                }
                v63 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v64 = concat256_128(v_truncsats32to16x8(v63), v28);
                v65 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle64x4(v64, v64, 0, 2, 1, 3))), v28);
                v66 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v65, v65, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x3278) = 0;
                }
                v67 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle16x16(v63, v63, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v28);
                v68 = concat256_128(v42, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x2f80) = 0;
                }
                v69 = or256(v12, v256(0x13, 0x12, 0x11, 0x10));
                v70 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v69) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v71 = v_truncsats32to16x4(v4 ^ (((uint128_t)v70 << 64) | v70));
                v72 = v_truncsats16to8x8(((uint128_t)v71 << 64) | v71);
                if (((uint8_t)v72 & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x2c88) = 0;
                }
                if (((uint8_t)(v72 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 0x2990) = 0;
                }
                v73 = v_sgt64x4(xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v74 = extract32_256(v_shuffle16x16(v73, v73, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v75 = v_truncsats32to16x4(v4 ^ v_shuffle32x4(v74, v74, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v75 << 64) | v75) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 9880) = 0;
                }
                v76 = v_truncsats32to16x4(extract128_256(v73, 128));
                v77 = v_truncsats32to16x4(v4 ^ (((uint128_t)v76 << 64) | v76));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v77 << 64) | v77) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 9120) = 0;
                }
                v78 = or256(v12, v256(0x17, 0x16, 0x15, 0x14));
                v79 = v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
                v80 = v_truncsats32to16x4(v79);
                v81 = zext256_128(v4 ^ (((uint128_t)v80 << 64) | v80));
                v82 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)));
                v83 = extract16_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 8360) = 0;
                }
                v84 = zext256_128(v4 ^ v_shuffle16x8(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6));
                v85 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v84, v84, 1, 1, 1, 1)));
                v86 = extract32_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 7600) = 0;
                }
                v87 = v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v88 = concat256_128(v_truncsats32to16x8(v87), v28);
                v89 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 6840) = 0;
                }
                v90 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 6080) = 0;
                }
                v91 = or256(v12, *(v256_u *)&g_145fc3c80);
                v92 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v91) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v93 = v_truncsats32to16x4(v4 ^ (((uint128_t)v92 << 64) | v92));
                v94 = ((uint128_t)v93 << 64) | v93;
                v95 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v94)), v42);
                if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 5320) = 0;
                }
                v96 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v94), zext256_128(v94), 1, 1, 1, 1)), v42);
                if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 4560) = 0;
                }
                v97 = v_sgt64x4(xor256(v91, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v98 = extract32_256(v_shuffle16x16(v97, v97, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v99 = v_truncsats32to16x4(v4 ^ v_shuffle32x4(v98, v98, 0, 0, 0, 0));
                v100 = zext256_128(((uint128_t)v99 << 64) | v99);
                v101 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v100, v100, 1, 1, 1, 1)), v42);
                if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 3800) = 0;
                }
                v102 = v_truncsats32to16x4(extract128_256(v97, 128));
                v103 = v_truncsats32to16x4(v4 ^ (((uint128_t)v102 << 64) | v102));
                v104 = zext256_128(((uint128_t)v103 << 64) | v103);
                v105 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v104, v104, 1, 1, 1, 1)), v42);
                if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 3040) = 0;
                }
                v106 = or256(v12, *(v256_u *)&g_145fc3c60);
                v107 = v_sgt64x2(trunc128_256(v106) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
                v108 = v_truncsats32to16x4(v107);
                v109 = zext256_128(v4 ^ (((uint128_t)v108 << 64) | v108));
                v110 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v28);
                v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 0, 2, 1, 3)), v42);
                if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 2280) = 0;
                }
                v112 = zext256_128(v4 ^ v_shuffle16x8(v107, v107, 0, 1, 2, 3, 4, 5, 4, 6));
                v113 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v28);
                v114 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v113, v113, 0, 2, 1, 3)), v42);
                if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 1520) = 0;
                }
                v115 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v116 = concat256_128(v_truncsats32to16x8(v115), v28);
                v117 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle64x4(v116, v116, 0, 2, 1, 3))), v28);
                v118 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v117, v117, 0, 2, 1, 3)), v42);
                if ((extract8_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(((char *)(v11)) - 760) = 0;
                }
                v119 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle16x16(v115, v115, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v28);
                v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v42);
                if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v11 = 0;
                }
                v10 = v10 + 32;
                v11 = ((char *)(v11)) + 0x5f00;
            } while (v8 != v10);
            a2 = (uint32_t)a2;
        } else {
            v121 = 0;
            for (;;) {
                v122 = ((char *)(v2)) + v121;
                if (*(uint32_u *)(((char *)(v122)) + 748) == (uint32_t)a2) {
                    *(uint8_t *)(((char *)(v122)) + 754) = 0;
                }
                v121 = v121 + 760;
                if (v3 == v121) break;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x7cc_32 == (uint32_t)a2), 0)) {
        a1->f0x7d2_8 = 0;
    }
    a1->f0x34_8 = 1;
    return;
}
