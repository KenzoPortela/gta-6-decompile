#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_143bb8170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b80.h"

uint64_t class_146535210::vf7(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v7, v12, v13;
    void *v2, *v5, *v6, *v8;
    struct s_14055e3f0_32 *v3;
    uint8_t v9;
    struct s_14055e3f0_33 *v10;
    uint32_t v11;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint128_t local_38;

    local_5d = 0;
    v1 = sub_14055e540(a2, &local_5d);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    local_5c = a2->f0x9c_32 & 0x1ffff;
    v1 = sub_14055e810(this, a2, ((struct s_140005030_32 *)(((char *)((void *)this)) + 0x5038)));
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = (void *)(*(uint64_u *)&g_1492e3560 + 0x1ca68);
    v3 = (struct s_14055e3f0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    sub_14055ead0(((struct s_1400ea7f0_43 *)(v2)), v4);
    v5 = ((char *)((void *)this)) + (uint64_t)(uint32_t)v1 * 56;
    v6 = ((char *)(v5)) + 0x5040;
    *(ptr_u *)(((char *)(v5)) + 0x5058) = v6;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_58);
    v7 = sub_145104650(local_58);
    *(uint32_u *)(((char *)(v5)) + 0x5070) = v7;
    v8 = ((char *)(v5)) + 0x5074;
    v9 = (*(uint8_t *)v8 & 0xfd) | (local_5d << 1);
    *(uint8_t *)v8 = v9;
    v10 = (struct s_14055e3f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14055e550)((uint32_t)v7, v9);
    if (__builtin_expect(!!((*(uint8_t *)v8 & 2) != 0 && (v10 == NULL || v10->f0x6d0_64 == 0)), 0)) {
        sub_143bb8490(this, ((struct s_1405cc120_34 *)(v6)));
    } else {
        v11 = this->f0x814_32;
        this->f0x814_32 = v11 + 1;
        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v11 << 1) + 2072) = v1;
    }
    v12 = sub_14055e890(((struct s_140005030_32 *)(((char *)((void *)this)) + 4120)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    if (*(uint8_t *)&local_58[16] != 1) {
        v1 = v12;
    } else {
        v13 = *(uint64_u *)local_58;
        *(uint16_u *)(v13 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v1;
        v1 = v13;
    }
    return v1;
}

int8_t sub_14055e540(struct s_14055e570_0 *a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    return sub_14055e570(a1, a2);
}

uint64_t sub_14055e550(uint32_t a1)
{
    return ((uint64_t)(sub_140067a10(((struct s_140067a10_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a1)));
}

int8_t sub_14055e570(struct s_14055e570_0 *a1, void *a2)
{
    struct s_14055e570_32 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_14055e570_33 *v4;

    v1 = (struct s_14055e570_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14055e620(v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = (uint8_t)sub_14055e640(a1);
    *(uint8_t *)a2 = v3;
    if ((uint8_t)sub_144f40600(a1->f0x9c_32) != 0 || (((~v1->f0x50_32 & 0xc00000) == 0) | v3) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x9a_8 & 0x7f) == 2), 0)) {
        v4 = ((struct s_14055e570_33 *)(*(ptr_u *)&g_1492e3560));
        if (__builtin_expect(!!((uint8_t)sub_14055ec70(v4->f0x1ca68_32, ((void *)(v4->f0x1ca70_64)), v1->f0x60_64) == 0), 1)) {
            return 0;
        }
    }
    v5 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14929c530)));
    return (uint8_t)v5 ^ 1;
}

int8_t sub_14055e620(struct s_14055e620_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x30c4edff75b22870;
}

int32_t sub_14055e640(struct s_14055e640_0 *a1)
{
    uint64_t rsi;
    struct s_14055e640_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v6;
    uint8_t v7, v8;

    v1 = (struct s_14055e640_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (a1->f0xb4_32 >> 1) & 0x1f;
        v4 = sub_1451f9a70(v1->f0x50_64);
        v5 = a1->f0x38_64;
        v6 = VCALL(v1, 16)(v1, &g_14929c510);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            v8 = 1;
        } else {
            if ((a1->f0x36_8 & 2) == 0) {
                if ((a1->f0x31_8 & 0x40) == 0) {
                    v9 = v1->f0x50_64;
                    if (((uint8_t)v9 & 0x20) == 0) goto L_b5;
                }
            }
            if (__builtin_expect(!!(v5 == 0), 1)) {
                v8 = 0;
                goto L_b7;
            }
            if ((uint8_t)sub_145302b80(a1) == 0) {
                v8 = 0;
                goto L_b7;
            }
            v9 = v1->f0x50_64;
        L_b5:
            if ((v9 >> 27) & 1) {
                v8 = 0;
            } else {
                v8 = !((v9 >> 16) & 1);
            }
        }
    L_b7:
        if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
            v7 = (v1->f0x53_8 & 8) >> 3;
        }
        if (v8 == 0 && (v3 | 0x10) != 21) {
            v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & v7);
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_14055e730(struct s_14055e730_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11, v12, v13, v14;
    uint64_t v2, v8;
    void *v4, *v10;

    v1 = a1->f0x1018_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2 & 0x1ffff;
        v4 = ((char *)((void *)a1)) + 4128;
        v7 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v8 = ((v6 >> 16) ^ v6) & v7;
        v9 = *(uint32_u *)(((char *)(v4)) + (v8 << 3));
        if (__builtin_expect(!!(((v9 == v3) | (v9 == -1)) == 0), 0)) {
            v10 = ((char *)((void *)a1)) + 4136;
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v10 + (v8 << 3) - (uint64_t)v4) >> 3) & v7;
                v11 = *(uint32_u *)(((char *)(v4)) + (v8 << 3));
                if (((v11 != -1) & (v11 != v3)) == 0) {
                    v12 = v11;
                    break;
                }
            }
        } else {
            v12 = v9;
        }
        if (v12 == -1) {
            return (uint32_t)(uint64_t)v1 != v1;
        }
        if (v1 == (uint32_t)v8) {
            return (uint32_t)(uint64_t)v1 != v1;
        }
        v13 = v8;
        do {
            v2 = v13;
            if (*(uint32_u *)(((char *)(v4)) + (v2 << 3)) != -1) {
                return (uint32_t)v2 != v1;
            }
            v14 = v13 + 1;
            v13 = v14;
        } while (v1 != v13);
        v2 = v1;
    }
    return (uint32_t)v2 != v1;
}

int32_t sub_14055e810(struct class_146535210 *a1, struct s_14055e810_1 *a2, struct s_14055e810_2 *a3)
{
    uint32_t v1, v2, v3, v6;
    void *v4;
    uint64_t v5;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3->f0x4_32;
        if (__builtin_expect(!!(v2 == a3->f0x0_32), 0)) {
            return 0xffffffff;
        }
        v3 = a2->f0x9c_32;
        a3->f0x4_32 = v2 + 1;
        v4 = ((char *)((void *)a3)) + (uint64_t)v2 * 56;
        *(uint32_u *)(((char *)(v4)) + 16) = v3;
        *(uint64_u *)(((char *)(v4)) + 24) = 0;
        *(ptr_u *)(((char *)(v4)) + 8) = (void *)&g_1465352d0;
        *(uint128_u *)(((char *)(v4)) + 40) = 0;
        *(uint32_u *)(((char *)(v4)) + 56) = 0xffffffff;
        *(uint8_t *)(((char *)(v4)) + 60) = 0;
        v5 = v2;
    } else {
        v6 = v1 - 1;
        v5 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 1) + 16);
        a1->f0xc_32 = v6;
        *(uint32_u *)(((char *)((void *)a3)) + v5 * 56 + 16) = a2->f0x9c_32;
    }
    return (uint16_t)v5;
}

int32_t sub_14055e890(struct s_14055e890_0 *a1, struct s_14055e890_1 *a2, void *a3)
{
    void *v1, *v2, *v12;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v14;
    uint64_t v8;
    uint8_t v13;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = *(uint32_u *)a3;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v3 - 1;
    v8 = ((v6 >> 16) ^ v6) & v7;
    v9 = *(uint32_u *)(((char *)(v1)) + (v8 << 3));
    if (v9 != v4) {
        if (v9 != -1) {
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v2 + (v8 << 3) - (uint64_t)v1) >> 3) & v7;
                v10 = *(uint32_u *)(((char *)(v1)) + (v8 << 3));
                if (v10 == v4) goto L_b14;
                if (v10 == -1) break;
            }
        }
        v11 = a1->f0x4_32;
        v12 = ((char *)(v1)) + (v8 << 3);
        if (v11 == v3 * 95 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v12 = v4;
        a1->f0x4_32 = v11 + 1;
        v13 = 1;
        for (;;) {
            if (__builtin_expect(!!(v3 == (uint32_t)v8), 1)) {
                v8 = v3;
                goto L_b7;
            }
            if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v8 << 3)) != -1) goto L_b7;
            v8 = (uint32_t)v8 + 1;
        }
    }
L_b14:
    if (v3 != (uint32_t)v8) {
        do {
            if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v8 << 3)) != -1) {
                v13 = 0;
                goto L_b7;
            }
            v14 = (uint32_t)v8 + 1;
            v8 = v14;
        } while (v3 != v14);
        v13 = 0;
        v8 = v3;
    } else {
        v13 = 0;
        v8 = v3;
    }
L_b7:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v13;
    return v3;
}

uint64_t class_146535270::vf7(struct s_14055e9c0_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    void *v2;
    struct s_14055e9c0_32 *v3;
    uint32_t v5;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2->f0x9c_32 & 0x1ffff;
    v1 = sub_14055ea60(this, a2, ((struct s_140005030_32 *)(((char *)((void *)this)) + 0x5038)));
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = (void *)(*(uint64_u *)&g_1492e3560 + 0x1ca68);
    v3 = (struct s_14055e9c0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    sub_14055ead0(((struct s_1400ea7f0_43 *)(v2)), v4);
    v5 = this->f0x814_32;
    this->f0x814_32 = v5 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 1) + 2072) = v1;
    v6 = sub_14055e890(((struct s_140005030_32 *)(((char *)((void *)this)) + 4120)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 1), 1)) {
        v1 = v6;
    } else {
        v7 = *(uint64_u *)local_30;
        *(uint16_u *)(v7 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4) = v1;
        v1 = v7;
    }
    return v1;
}

int32_t sub_14055ea60(struct class_146535270 *a1, struct s_14055ea60_1 *a2, struct s_14055ea60_2 *a3)
{
    uint32_t v1, v2, v3, v6;
    void *v4;
    uint64_t v5;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3->f0x4_32;
        if (__builtin_expect(!!(v2 == a3->f0x0_32), 0)) {
            return 0xffffffff;
        }
        v3 = a2->f0x9c_32;
        a3->f0x4_32 = v2 + 1;
        v4 = ((char *)((void *)a3)) + (uint64_t)v2 * 24;
        *(ptr_u *)(((char *)(v4)) + 8) = (void *)&g_1465352e0;
        *(uint32_u *)(((char *)(v4)) + 16) = v3;
        *(uint64_u *)(((char *)(v4)) + 24) = 0;
        v5 = v2;
    } else {
        v6 = v1 - 1;
        v5 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 1) + 16);
        a1->f0xc_32 = v6;
        *(uint32_u *)(((char *)((void *)a3)) + v5 * 24 + 16) = a2->f0x9c_32;
    }
    return (uint16_t)v5;
}

void sub_14055ead0(struct s_14055ead0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v12, v14, v15, v17, v18, v19, v20, v23, v25, v26;
    uint64_t v3, v4, v6, v10, v11, v21;
    struct s_14055ead0_32 *v5;
    uint8_t v7, v8;
    void *v9, *v22, *v24, *v27;
    bool v13, v16;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = a1->f0x8_64;
    v2 = v1 - 1;
    v4 = v2 & (uint32_t)a2;
    v5 = (struct s_14055ead0_32 *)(v3 + (v4 << 5));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (__builtin_expect(!!(((v6 != a2) & v7) == 1), 1)) {
        v9 = (void *)(v3 + 32);
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v9 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v5 = (struct s_14055ead0_32 *)(v3 + v10);
            v11 = *(uint64_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v12 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v13 = v12 == 0;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            local_28 = 0;
            for (;;) {
                if (local_28 >= v14) break;
                local_28 = local_28 + 1;
            }
            v15 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v16 = v15 == 0;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1);
    }
    v17 = v5->f0x10_32;
    if (v17 != 0) {
        v18 = v17;
    } else {
        v19 = v5->f0x8_32;
        v20 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v19 % *(uint32_u *)&g_14abcc550) << 2));
        if (v20 == -1) {
            v21 = 0x3fffff;
        } else {
            v22 = *(ptr_u *)&g_14abcc538;
            v23 = v20;
            for (;;) {
                v24 = ((char *)(v22)) + (uint64_t)v23 * 12;
                if (*(uint32_u *)v24 == v19) break;
                v25 = *(uint32_u *)(((char *)(v24)) + 8);
                if (v25 == -1) {
                    v21 = 0x3fffff;
                    goto L_b22;
                }
                v23 = v25;
            }
            v26 = *(uint32_u *)(((char *)(v24)) + 4);
            if (v26 == -1) {
                v21 = 0x3fffff;
            } else {
                v21 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v26 & 0x3fffff);
            }
        }
    L_b22:
        v27 = ((char *)((void *)v5)) + 12;
        sub_1451d0a60(&local_24, v21, *(uint32_u *)&g_14abcc4c4);
        sub_144fefc40(v27, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 21);
        v18 = v5->f0x10_32;
    }
    v5->f0x10_32 = v18 + 1;
    a1->f0x10_32 = 0;
    return;
}

int8_t sub_14055ec70(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_1409d7c60(a1, a2, a3);
}
