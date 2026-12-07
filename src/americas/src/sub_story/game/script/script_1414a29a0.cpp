#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a29a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30b20.h"
#include "americas/src/sub_story/game/audio/audio_1411adc70.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/audio/audio_1411adf20.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_141319250.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463c79e0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1414a2a30(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1414a2b10(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1414a2c20(this);
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1414a2a30(struct class_1463c79e0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1414a2a30_33 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            goto L_b2;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
L_b2:
    v12 = v11->f0x119_8;
    if ((v12 & 0x10) == 0 && ((v11->f0x116_8 == 0 && (v11->f0x11a_8 & 8) != 0) || (v12 & 8) != 0)) {
        sub_1413192b0(a1);
    }
    if (a1->f0x829_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_1414a2b10(struct class_1463c79e0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1414a2b10_33 *v3;
    uint32_t v4, v7;
    uint128_t v5, v8, v11;
    struct s_1414a2b10_34 *v6;
    float v9, v10, v12;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140c05860(((struct s_14026bba0_0 *)(a1->f0x290_64)), &local_5c, 0xffffffff, 255);
    if (local_5c != 0) {
        v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        v2 = ((char *)((void *)a1)) + 560;
        v3 = (struct s_1414a2b10_33 *)sub_144ecfea0(((void *)(v1)));
        v4 = v3->f0x10_32;
        local_48 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
        v6 = (struct s_1414a2b10_34 *)sub_145033e90(((void *)(v1)));
        v7 = v6->f0x10_32;
        local_58 = *(uint128_t *)v6;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
        v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        sub_14143a190(((struct s_1400196d0_0 *)(v2)), ((void *)(&g_1466a5ae8)), v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1414a2c20(struct class_1463c79e0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v8;
    void *v5, *v6, *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    if (v1 != 1) {
        if (v1 != 0) {
            if (v1 == 2) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    } else {
        v3 = a1->f0x10_64 + 156;
        v4 = sub_1411adf00(*(uint32_u *)v3);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x674d3969, (uint8_t)v4);
        if (*(uint32_u *)(a1->f0x290_64 + 48) == 0x400000) {
            v5 = ((char *)((void *)a1)) + 560;
            sub_1411adf20(((struct class_146657060 *)(v5)), ((void *)(&g_1463d515c)), 0);
            v6 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)v3))) + 8144);
            v7 = ((char *)((void *)a1)) + 1840;
            v8 = sub_14046c730(((struct s_14026bba0_0 *)(a1->f0x290_64)));
            if ((uint8_t)sub_1411adf70(((struct class_1463d5980 *)(v7)), 0, ((struct s_140ca9500_32 *)(sub_1404295d0(((struct s_1404295d0_0 *)(a1->f0x290_64)), a1->f0x6fc_32))), ((struct s_1411adf70_3 *)(v6)), ((uint64_t)(v5)), (uint32_t)v8, ((uint64_t)(a1))) == 0) {
                ((struct class_1463d5980 *)((struct class_1463d5980 *)v7))->vf1();
            } else {
                a1->f0x828_8 = 1;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
