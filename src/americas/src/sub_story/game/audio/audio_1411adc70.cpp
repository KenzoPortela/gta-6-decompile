#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411adc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c30b20.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/audio/audio_1411adf20.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463c7440::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 != 1) goto L_1411adcd2;
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            if (a3 == 1) {
                return sub_1411adda0(this);
            }
        } else if (a3 == 1) {
            sub_1411adcf0(this);
            return 0;
        }
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
L_1411adcd2:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1411adcf0(struct class_1463c7440 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1411adcf0_33 *v11;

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
        sub_14042f6d0(a1);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1411adda0(struct class_1463c7440 *a1)
{
    uint32_t v1, v2, v11;
    struct s_1411adda0_32 *v3;
    uint64_t v4, v6, v9;
    void *v5, *v8, *v10;
    struct s_1411adda0_33 *v7;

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
        v3 = (struct s_1411adda0_32 *)a1->f0x10_64;
        v4 = sub_1411adf00(v3->f0x9c_32);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x674d3969, (uint8_t)v4);
        if (*(uint32_u *)(a1->f0x290_64 + 48) == 0x400000) {
            v5 = ((char *)((void *)a1)) + 560;
            sub_1411adf20(((struct class_146657060 *)(v5)), ((void *)(&g_1463d515c)), 1);
            v6 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
            v7 = (struct s_1411adda0_33 *)a1->f0x290_64;
            v8 = (void *)(v6 + 8144);
            v9 = ((uint64_t)(sub_1404295d0(((struct s_1404295d0_0 *)(v7)), a1->f0x6fc_32)));
            v10 = ((char *)((void *)a1)) + 1840;
            v11 = (uint32_t)sub_14046c730(v7);
            if ((uint8_t)sub_1411adf70(((struct class_1463d5980 *)(v10)), 0, ((struct s_140ca9500_32 *)(v9)), ((struct s_1411adf70_3 *)(v8)), ((uint64_t)(v5)), v11, ((uint64_t)(a1))) == 0) {
                ((struct class_1463d5980 *)((struct class_1463d5980 *)v10))->vf1();
            } else {
                a1->f0x828_8 = 1;
            }
            if ((uint8_t)sub_140f5cf30(((struct s_1404295d0_0 *)(v7)), a1->f0x6fc_32) != 0) {
                sub_14089ad00(((struct s_1404295d0_0 *)(v7)), v3, ((char *)((void *)a1)) + 2092, ((char *)((void *)a1)) + 2096, a1->f0x6fc_32);
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
