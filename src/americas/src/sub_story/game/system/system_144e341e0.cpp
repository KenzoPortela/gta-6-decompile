#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034470.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144e341e0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_144e342b0_0 *v4;

    v1 = atomic_add32((uint64_t)&g_1493f3610, 1);
    if (v1 >= *(uint32_u *)&g_1499f7074) {
        return v1;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7078;
    do {
        v4 = (struct s_144e342b0_0 *)sub_144e34260(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) + 156));
        if (v4 != NULL) {
            sub_144e342b0(v4);
            v3 = *(ptr_u *)&g_1499f7078;
        }
        v5 = atomic_add32((uint64_t)&g_1493f3610, 1);
        v2 = v5;
    } while (v2 < *(uint32_u *)&g_1499f7074);
    return v5;
}

void *sub_144e34260(uint32_t a1)
{
    uint16_t v1;
    struct s_144e34260_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 8) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_14066f0d0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x88_64 + v2->f0x80_64);
        }
    }
    return NULL;
}

void sub_144e342b0(struct s_144e342b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v5, *v18, *v27;
    struct s_144e342b0_32 *v2;
    uint64_t v3, v4, v14, v17, v19, v20, v29, v30;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_140034cb0_0 *v13;
    struct s_144e342b0_33 *v15;
    struct s_1400746e0_0 *v16;
    struct s_144e342b0_35 *v21;
    uint32_t v22, v26;
    struct s_144e342b0_34 *v23;
    struct s_1400746e0_0 *v24;
    struct s_144e342b0_36 *v25;
    struct s_144e342b0_37 *v28;
    uint8_t local_178[128];
    uint8_t local_f8[128];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((int8_t)a1->f0x65_8 < 0) {
        if ((uint8_t)sub_144ec8f50(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            sub_144eca420(((struct s_1400016d0_33 *)(v1)));
        }
    }
    v2 = (struct s_144e342b0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v2 != NULL) {
        sub_144e34640(((struct s_140007c20_0 *)(v2->f0x170_64)), v2->f0x1b8_8);
        if ((a1->f0x66_8 & 2) == 0) {
            if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v2->f0x170_64))) != 0) {
                v3 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v3 != 0) {
                    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                    v5 = (void *)(v3 + v4);
                    v6 = *(uint8_t *)(((char *)(v5)) + 24);
                    if (v6 != 30) {
                        v7 = v6;
                    } else {
                        v8 = *(uint8_t *)(((char *)(v5)) + 25);
                        if (v8 != 30) {
                            v7 = v8;
                        } else {
                            v9 = *(uint8_t *)(((char *)(v5)) + 26);
                            if (v9 != 30) {
                                v7 = v9;
                            } else {
                                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                                if (v10 != 30) {
                                    v7 = v10;
                                } else {
                                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                                    if (v11 != 30) {
                                        v7 = v11;
                                    } else {
                                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                        if (v12 == 30) goto L_b4;
                                        v7 = v12;
                                    }
                                }
                            }
                        }
                    }
                    v13 = ((struct class_14633bd40 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
                    if (v13 != NULL) {
                        __chkstk();
                        *(ptr_u *)&local_78[8] = local_f8;
                        *(uint64_u *)local_78 = 16;
                        __chkstk();
                        *(ptr_u *)&local_58[8] = local_178;
                        *(uint64_u *)local_58 = 16;
                        v14 = sub_140034cb0(v13, ((struct s_140003fc0_0 *)(local_78)), ((struct s_140003fc0_0 *)(local_58)));
                        v15 = (struct s_144e342b0_33 *)v2->f0x170_64;
                        v16 = (struct s_1400746e0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf20();
                        if (v15 != NULL && v16 != NULL) {
                            if ((uint32_t)v14 != 0) {
                                v17 = *(uint64_u *)&local_58[8];
                                v18 = *(ptr_u *)&local_78[8];
                                *(uint64_u *)&local_78[16] = (uint32_t)v14;
                                *(uint64_u *)&local_78[24] = v17;
                                v19 = 0;
                                do {
                                    v20 = v19 << 3;
                                    v21 = ((struct s_144e342b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_78[24] + v20)));
                                    if (v21->f0x1a_8 != 2) goto continue_b24;
                                    local_44 = 0xffffffff;
                                    if (v21->f0x1ac_32 == 0) goto continue_b24;
                                    if ((uint8_t)sub_1400746e0(v16, *(uint32_u *)v21->f0x1b0_64, &local_44) == 0) goto continue_b24;
                                    v22 = local_44;
                                    if ((*(uint8_t *)(v15->f0x1c8_64 + (uint64_t)v22 * 6 + 4) & 1) == 0) goto continue_b24;
                                    if ((uint8_t)sub_144dacd30(v16, v22) != 0) {
                                        a1->f0x66_8 = a1->f0x66_8 | 2;
                                        sub_1403e0bc0(v13, *(uint64_u *)(((char *)(v18)) + v20), 0);
                                    }
                                continue_b24:
                                    v19 = v19 + 1;
                                } while (*(uint64_u *)&local_78[16] != v19);
                            }
                            if ((a1->f0x66_8 & 2) != 0) {
                                sub_145237f20(((struct s_1401a2420_33 *)(*(uint64_u *)(((char *)(v1)) + 40))), 0);
                            }
                        }
                    }
                }
            }
        }
    }
L_b4:
    v23 = (struct s_144e342b0_34 *)sub_144e34680(*(uint32_u *)(((char *)(v1)) + 156));
    if (v23 == NULL || v23->f0x10_64 == 0) {
        return;
    }
    *(uint64_u *)local_78 = 0;
    if ((uint8_t)sub_140034820(((struct s_140001440_32 *)(v1)), local_78) == 0) {
        return;
    }
    v24 = (struct s_1400746e0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf20();
    v25 = ((struct s_1400095e0_32 *)(*(ptr_u *)local_78));
    v26 = v25->f0x4_32;
    if (v26 == 0) {
        return;
    }
    v27 = (void *)v25->f0x8_64;
    v28 = (struct s_144e342b0_37 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    v29 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3);
    v30 = 0;
    do {
        *(uint32_u *)local_58 = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v24, *(uint32_u *)(((char *)(v27)) + v30), local_58) != 0) {
            sub_144ec8f40(((struct s_140007c20_0 *)(v28->f0x170_64)), *(uint32_u *)local_58, 2);
        }
        v30 = v30 + 12;
    } while (v29 != v30);
    return;
}

int8_t sub_144e34620(struct s_144e34620_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x154_16 != a1->f0x188_16;
}

void sub_144e34640(struct s_140034470_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((a2 & 2) == 0) {
        sub_144e34670(a1);
    }
    sub_140034470(a1); return;
}
