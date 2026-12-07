#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"

void sub_140c684f0(struct s_140c684f0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v7, v11;
    uint16_t v3, v8;
    float v5, v6, v9, v10;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    if (a1->f0x8_64 == 0) {
        sub_144d9dab0(v1); return;
    }
    if (*(uint32_u *)(*(uint64_u *)&g_1499aaaa0 + 16) == 0) {
        a1->f0xe9_8 = 0;
    }
    a1->f0xe7_8 = (uint8_t)sub_140c689d0(a1);
    v2 = sub_140c688e0(a1);
    if ((uint8_t)v2 != 0) {
        a1->f0xe8_8 = v2;
        a1->f0xcc_32 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0xe8_8 == 1), 0)) {
            sub_140c68af0((void *)a1 + 80);
            a1->f0xd0_32 = *(uint32_u *)&g_14abbef40;
            v2 = (uint32_t)v2;
        }
        a1->f0xe8_8 = v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1401a8bc0(a1->f0x8_64) == 0), 0)) {
        a1->f0xac_64 = 0x400000003f800000;
        a1->f0xa8_32 = 0x40000000;
        a1->f0xa0_64 = 0;
        sub_140c68af0((void *)a1 + 64);
    } else {
        v4 = (void *)a1->f0x20_64;
        v3 = a1->f0x28_16;
        if ((uint8_t)sub_140c68760(v4, v3) == 0) {
            v5 = a1->f0xa0_f32;
            if (__builtin_expect(!!(v5 > 0.0f), 1)) {
                if ((uint8_t)sub_140c68cc0(v4, v3) != 0) {
                    v6 = v5 + *(float_u *)&g_14abbef4c;
                    goto L_b16;
                }
                v7 = sub_144dc06c0(a1->f0xbc_32);
                if (__builtin_expect(!!((uint32_t)v7 < *(uint32_u *)&g_1499aab34), 1)) {
                    a1->f0xa0_f32 = v5 + *(float_u *)&g_14abbef4c;
                    v8 = v3;
                    goto L_b10;
                }
            }
            a1->f0xa0_32 = 0;
            a1->f0xa8_64 = 0x3f80000040000000;
            sub_140c68af0((void *)a1 + 64);
            v4 = (void *)a1->f0x20_64;
            v8 = a1->f0x28_16;
            goto L_b10;
        }
        v6 = a1->f0xa0_f32 + *(float_u *)&g_14abbef4c;
    L_b16:
        a1->f0xa0_f32 = v6;
        a1->f0xbc_32 = *(uint32_u *)&g_14abbef40;
        v8 = v3;
    L_b10:
        if (__builtin_expect(!!((uint8_t)sub_140c68810(v4, v8) == 0), 1)) {
            v9 = a1->f0xa4_f32;
            if (v9 > 0.0f) {
                if ((uint8_t)sub_140c68d40(v4, v8) != 0) {
                    v10 = v9 + *(float_u *)&g_14abbef4c;
                    goto L_b20;
                }
                v11 = sub_144dc06c0(a1->f0xc0_32);
                if ((uint32_t)v11 < *(uint32_u *)&g_1499aab38) {
                    a1->f0xa4_f32 = v9 + *(float_u *)&g_14abbef4c;
                    sub_144d9dab0(v1); return;
                }
            }
            a1->f0xa4_32 = 0;
            a1->f0xb0_32 = 0x40000000;
            sub_144d9dab0(v1); return;
        }
        v10 = a1->f0xa4_f32 + *(float_u *)&g_14abbef4c;
    L_b20:
        a1->f0xa4_f32 = v10;
        a1->f0xc0_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144d9dab0(v1); return;
}

int8_t sub_140c68760(void *a1, uint16_t a2)
{
    struct s_140c68760_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_140c68760_33 *v5;
    uint32_t v6, v7;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a2;
        v3 = 1;
        v4 = 1;
        for (;;) {
            v5 = *(ptr_u *)(a1 + (v3 << 3) - 8);
            v6 = v5->f0x20_32;
            if (v6 == 0x1ffff) goto continue_140c687ee;
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v1->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v1->f0x0_64 != 0 && (v5->f0x91_8 & 0x40) != 0 && ((v5->f0x92_8 & 0xc) == 4 || v5->f0x8c_32 < 16)) {
                return v4 & 1;
            }
        continue_140c687ee:
            v4 = v3 < v2;
            if (v3 == v2) {
                return v4 & 1;
            }
            v3 = v3 + 1;
        }
    }
    return 0 & 1;
}

int8_t sub_140c68810(void *a1, uint16_t a2)
{
    uint8_t v1, v8;
    struct s_140c68810_32 *v2;
    uint64_t v3, v4;
    struct s_140c68810_33 *v5;
    uint32_t v6, v7;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a2;
        v4 = 1;
        v1 = 1;
        for (;;) {
            v5 = *(ptr_u *)(a1 + (v4 << 3) - 8);
            v6 = v5->f0x20_32;
            if (v6 == 0x1ffff) goto continue_140c688a0;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v6 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_140c688a0;
            v8 = v5->f0x91_8;
            if ((v8 & 2) == 0 && ((v8 & 1) != 0 || v5->f0x3c_f32 >= 1.0f) && ((v5->f0x92_8 & 0xc) == 4 || v5->f0x8c_32 <= 15)) {
                return v1 & 1;
            }
        continue_140c688a0:
            v1 = v4 < v3;
            if (v4 != v3) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

int8_t sub_140c688e0(struct s_140c688e0_0 *a1)
{
    struct s_140c688e0_32 *v1;
    uint32_t v2, v9, v10, v11, v12;
    uint64_t v3, v6;
    uint8_t v4;
    struct s_140c688e0_34 *v5;
    struct s_140c688e0_35 *v7;
    struct s_140c688e0_36 *v8;
    uint32_t local_1c;

    v1 = (struct s_140c688e0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        v3 = __clobbered_rcx;
    } else {
        v4 = 1;
        if ((*(uint8_t *)(v3 + 132) & 4) != 0 || (*(uint8_t *)(v3 + 272) & 4) != 0) {
            return v4;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v5 != NULL) {
        v6 = sub_144da4370((v3 & 0xffffffffffffff00) | v5->f0x415_8);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v7 = (struct s_140c688e0_35 *)sub_144f68b80(v2);
    if (v7 != NULL) {
        sub_140019da0(v7->f0xcc00_32, &local_1c);
        v8 = (struct s_140c688e0_36 *)sub_140493a30(v1, local_1c, 0);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (v8->f0xb22c_32 != 0) {
                v6 = sub_1451ad1b0(v8);
                if ((uint8_t)v6 == 0) {
                    a1->f0xcc_32 = 0;
                    return 0;
                }
                if (__builtin_expect(!!(a1->f0xe8_8 != 0), 0)) {
                    return 1;
                }
                v9 = *(uint32_u *)&g_14abbef40;
                v10 = a1->f0xcc_32;
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    a1->f0xcc_32 = v9;
                    v11 = v9;
                } else {
                    v11 = v10;
                }
                v12 = v9 - v11;
                if (v12 < 1000) {
                    return 0;
                }
                v6 = v12;
                return 1;
            }
        }
    }
    v6 = sub_1402eb890(a1->f0x8_64);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return 1;
    }
    a1->f0xcc_32 = 0;
    return 0;
}

int32_t sub_140c689d0(struct s_140c689d0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v4, v9;
    uint32_t v3;
    struct s_140c689d0_36 *v5;
    struct s_140c689d0_37 *v6;
    struct s_140c689d0_38 *v7;
    struct s_140c689d0_34 *v8;

    v1 = a1->f0xe7_8;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    v3 = *(uint32_u *)(a1->f0x8_64 + 156);
    v4 = sub_144ef6280(v3);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (v4 != 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v4 + 132) & 4) != 0 || (*(uint8_t *)(v4 + 272) & 4) != 0) {
                return v2;
            }
        }
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x415_8) != 0), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (a1->f0xe9_8 != 0 || a1->f0xea_8 != 0) {
            return v2;
        }
        if ((uint32_t)sub_144dc06c0(a1->f0xb8_32) < 1000) {
            return v2;
        }
        v6 = (struct s_140c689d0_37 *)sub_144da6540(v3);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140c689d0_38 *)v6->f0x1078_64;
        if (__builtin_expect(!!(v7 == NULL || v7->f0x18c_32 == 0), 1)) {
            v2 = 0;
        }
        return v2;
    }
    if (v4 != 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v4 + 132) & 4) != 0 || (*(uint8_t *)(v4 + 272) & 4) != 0) {
            return v2;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x415_8);
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v9 != 0 || a1->f0xe9_8 != 0), 0)) {
            return v2;
        }
        return 0;
    }
    if (a1->f0xe9_8 == 0) {
        return 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_140c68af0(struct s_140c68af0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t sub_140c68cc0(void *a1, uint16_t a2)
{
    struct s_140c68cc0_32 *v1;
    uint64_t v2, v3;
    struct s_140c68cc0_33 *v4;
    uint32_t v5, v6;
    uint8_t v7;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1 + (v2 << 3));
            v5 = v4->f0x20_32;
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v5 & 0xfffe0000) && v1->f0x0_64 != 0) {
                v7 = (v4->f0x91_8 & 2) >> 1;
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v7);
                if (v7 != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        continue_b7:
            v2 = v2 + 1;
            if (a2 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_140c68d40(void *a1, uint16_t a2)
{
    uint8_t v1, v8;
    struct s_140c68d40_32 *v2;
    uint64_t v3, v4;
    struct s_140c68d40_33 *v5;
    uint32_t v6, v7;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a2;
        v4 = 1;
        v1 = 1;
        for (;;) {
            v5 = *(ptr_u *)(a1 + (v4 << 3) - 8);
            v6 = v5->f0x20_32;
            if (v6 == 0x1ffff) goto continue_140c68dbf;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v6 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_140c68dbf;
            v8 = v5->f0x91_8;
            if ((v8 & 2) == 0 && ((v8 & 1) != 0 || v5->f0x3c_f32 >= 1.0f)) {
                return v1 & 1;
            }
        continue_140c68dbf:
            v1 = v4 < v3;
            if (v4 != v3) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
