#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14364a050.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/script/script_143648dd0.h"
#include "americas/src/sub_story/game/stats/stats_14433ca10.h"
#include "americas/src/sub_story/game/stats/stats_14433cae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

void class_14647d260::vf1(uint64_t a2, struct s_14107bf80_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    uint8_t v2;
    uint64_t v6;
    void *v7, *v10, *v11;
    uint16_t local_43;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = a4;
    if (this->f0x8_32 == 0) {
        return;
    }
    sub_14364a520(((struct s_140061300_0 *)(a3)), &local_40, this->f0xc_32);
    v1 = local_40;
    this->vt->vf4__purecall(this, &local_3c, a2, v1);
    v2 = this->f0x10_8;
    v3 = this->f0x8_32;
    v4 = local_3c;
    v5 = a3->f0xd4_32;
    if (v5 != a3->f0xd0_32) {
        v6 = v5;
        v7 = (void *)a3->f0xd8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = ((char *)((void *)a3)) + 224;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a3->f0xd4_32;
        }
        if (v9 != 0) {
            memcpy(v7, ((void *)(a3->f0xd8_64)), (uint64_t)v9 << 4);
        }
        v10 = (void *)a3->f0xd8_64;
        if (((v10 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a3->f0xd8_64 = (uint64_t)v7;
        a3->f0xd0_32 = v8;
        v6 = a3->f0xd4_32;
    }
    a3->f0xd4_32 = v6 + 1;
    v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v1;
    *(uint32_u *)(((char *)(v11)) + 4) = v3;
    *(uint32_u *)(((char *)(v11)) + 8) = v4;
    *(uint8_t *)(((char *)(v11)) + 12) = v2;
    *(uint16_u *)(((char *)(v11)) + 13) = local_43;
    *(uint8_t *)(((char *)(v11)) + 15) = local_41;
    return;
}

void *class_14647d260::vf4(void *a2, struct s_14364a350_3 *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v18, v21, v22;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v20;
    struct s_14364a1a0_32 *v4;
    void *v6, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint8_t local_48[9];

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_48)), a4);
        v2 = sub_14526ac60(((struct s_140018d40_0 *)(local_48)));
        sub_144de8220(((struct s_140018d40_0 *)(local_48)));
        if (((a4 != 0) & (uint8_t)v2) != 1) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v6 = (void *)v4->f0x28_64;
        v7 = v5 - 1;
        v8 = (uint8_t)a4 & 0x7f;
        v9 = a4 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a4) goto continue_14364a2bc;
                    v17 = (v10 << 4) | v16;
                    v18 = v17 != -1 ? ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 272) + 16 : 0;
                    if (v17 == -1) {
                        v3 = 0;
                        *(uint32_u *)a2 = v3;
                        return a2;
                    }
                    v19 = (void *)(v18 + 4);
                    *(uint32_u *)a2 = 0;
                    if ((uint8_t)sub_14364a350(this, a2, ((struct s_140018d40_32 *)(v19)), a3) == 0) {
                        v3 = 0;
                        *(uint32_u *)a2 = v3;
                        return a2;
                    }
                    if (sub_1403854c0(((struct s_140018d40_32 *)(v19)), a2) != 0) {
                        return a2;
                    }
                    v3 = 0;
                    *(uint32_u *)a2 = v3;
                    return a2;
                continue_14364a2bc:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0;
                break;
            }
            v9 = v10 + 1;
        }
    } else {
        v21 = *(uint64_u *)&g_146df5b88;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        v3 = *(uint32_u *)(this->f0x28_64 + ((uint64_t)f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff)) << 2));
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

int8_t sub_14364a350(struct class_14647d260 *a1, void *a2, struct s_14024c4a0_0 *a3, struct s_14364a350_3 *a4)
{
    uint64_t v1, v7, v8, v10, v14, v15, v16, v20;
    struct s_14364a350_32 *v2;
    struct s_14364a350_35 *v3;
    struct s_14364a350_36 *v4;
    uint32_t v5, v12, v18;
    void *v6, *v13;
    struct s_14364a350_34 *v9;
    struct s_14364a350_33 *v11;
    struct s_14364a350_37 *v17;
    struct s_140fd1380_0 *v19;
    uint8_t local_51;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_140434c00(a3, a2, 1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_14364a350_32 *)a4->f0x40_64;
    local_51 = v1;
    local_50 = (uint64_t)a4;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_14364a350_35 *)a4->f0x38_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return v1;
        }
        v4 = (struct s_14364a350_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_14364a350_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 != NULL) {
                        v10 = VCALL(v9, 0)(v9, 0x1da56761);
                        v1 = (v10 & 0xffffffffffffff00) | local_51;
                        if ((uint8_t)v10 != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_14364a350_36 *)v4->f0x28_64;
            v1 = (v1 & 0xffffffffffffff00) | local_51;
            if (v4 == NULL) {
                return v1;
            }
        }
    } else {
        v11 = (struct s_14364a350_33 *)v2->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v9 = ((struct s_14364a350_34 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v9 != NULL) {
                        v16 = VCALL(v9, 0)(v9, 0x1da56761);
                        v1 = (v16 & 0xffffffffffffff00) | local_51;
                        if ((uint8_t)v16 != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_14364a350_33 *)v11->f0x28_64;
            if (v11 == NULL) {
                return v1;
            }
        }
    }
break_b19:
    v17 = (struct s_14364a350_37 *)local_50;
    if (a1->f0x18_8 == 1) {
        v18 = a1->f0x1c_32;
        v19 = (struct s_140fd1380_0 *)v17->f0x40_64;
        sub_140fd1380(v19, &local_44);
        if ((uint8_t)sub_14433ca10(v9->f0x50_32, ((void *)(v9->f0x58_64)), local_44, *(uint32_u *)a2, v18) != 0) {
            sub_14364a4d0(a2, a3);
            v19 = (struct s_140fd1380_0 *)v17->f0x40_64;
        }
        sub_140fd1380(v19, &local_48);
        ((void (*)(FD_ANYARGS))sub_14433cae0)(v9, local_48, a2,   &v20);
        v1 = (v20 & 0xffffffffffffff00) | local_51;
    }
    return v1;
}

void sub_14364a4d0(void *a1, struct s_14024c4a0_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = *(uint32_u *)a1;
    local_2c = v1;
    v2 = 0;
    for (;;) {
        v3 = sub_140434c00(a2, &local_2c, 1);
        v4 = local_2c;
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a1 = v4;
        }
        if (v4 != v1) break;
        if ((uint32_t)v2 < 3) {
            v2 = (uint32_t)(v2 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_14364a520(struct s_14364a520_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a3 != 0xe4df46d5) {
        if (a3 != 0) {
            v1 = a1->f0x94_32;
            v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            if (v1 != 0) {
                v3 = ((char *)((void *)a1)) + 100;
                v4 = v2;
                do {
                    if (*(uint32_u *)(((char *)(v3)) + 4) == a3) {
                        *(uint32_u *)a2 = *(uint32_u *)v3;
                        return;
                    }
                    v3 = ((char *)(v3)) + 12;
                    v4 = v4 - 12;
                } while (v4 != 0);
            }
            if (*(uint32_u *)a2 != 0) {
                return;
            }
            v5 = v1;
            goto L_b11;
        }
    }
    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v5 = (int32_t)a1->f0x94_32;
    v2 = (v5 << 2) + (v5 << 3);
L_b11:
    if ((uint32_t)v5 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 100;
    do {
        if (*(uint32_u *)(((char *)(v3)) + 4) == 0xe4df46d5) {
            *(uint32_u *)a2 = *(uint32_u *)v3;
            return;
        }
        v3 = ((char *)(v3)) + 12;
        v2 = v2 - 12;
    } while (v2 != 0);
    return;
}

void class_14647d1d0::vf1(uint64_t a2, struct s_14107bf80_0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9;
    uint8_t v3;
    uint64_t v6;
    void *v7, *v10, *v11;
    uint16_t local_43;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = a4;
    if (this->f0x8_32 == 0) {
        return;
    }
    sub_14364a520(((struct s_140061300_0 *)(a3)), &local_40, this->f0xc_32);
    v1 = local_40;
    if (v1 == 0 && this->f0x11_8 != 0) {
        return;
    }
    this->vt->vf4__purecall(this, &local_3c, a2, v1);
    v2 = local_3c;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x10_8;
    v4 = this->f0x8_32;
    v5 = a3->f0xd4_32;
    if (v5 != a3->f0xd0_32) {
        v6 = v5;
        v7 = (void *)a3->f0xd8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = ((char *)((void *)a3)) + 224;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a3->f0xd4_32;
        }
        if (v9 != 0) {
            memcpy(v7, ((void *)(a3->f0xd8_64)), (uint64_t)v9 << 4);
        }
        v10 = (void *)a3->f0xd8_64;
        if (((v10 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a3->f0xd8_64 = (uint64_t)v7;
        a3->f0xd0_32 = v8;
        v6 = a3->f0xd4_32;
    }
    a3->f0xd4_32 = v6 + 1;
    v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v1;
    *(uint32_u *)(((char *)(v11)) + 4) = v4;
    *(uint32_u *)(((char *)(v11)) + 8) = v2;
    *(uint8_t *)(((char *)(v11)) + 12) = v3;
    *(uint16_u *)(((char *)(v11)) + 13) = local_43;
    *(uint8_t *)(((char *)(v11)) + 15) = local_41;
    return;
}
