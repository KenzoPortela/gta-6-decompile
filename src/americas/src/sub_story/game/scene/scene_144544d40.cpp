#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144544d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142410ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144544b00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/weapons/weapons_144fcffe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662c930::vf2()
{
    sub_144544dd0(this); return;
}

void *class_14662c930__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3797f314;
    return a2;
}

uint64_t class_14662c930__vf8(void)
{
    return 0x5335da79;
}

uint64_t class_14662c930::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142410ca0(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

int8_t class_14662c930::vf24()
{
    return *(uint32_u *)&g_14abbef40 - this->f0x78_32 > 1000;
}

int32_t class_14662c930::vf31()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x78_32 = v1;
    return v1;
}

void sub_144544dd0(struct class_14662c930 *a1)
{
    uint64_t v1, v13, v14, v17, v18, v26, v27, v30, v31;
    uint32_t v2, v3, v10, v12, v16, v23, v25, v29;
    struct s_140562f00_0 *v4;
    float v5, v7;
    struct s_144544dd0_36 *v6;
    void *v8, *v9, *v19, *v20, *v21, *v22, *v32, *v33;
    struct s_144544dd0_34 *v11, *v24;
    uint128_t v15, v28;
    struct s_1409519a0_0 *v34;
    struct s_1409519a0_0 *v35;
    uint8_t local_400[8];
    uint8_t local_3f8[72];
    uint8_t local_3b0[700];
    uint8_t local_7e[29];

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 60);
    v2 = (uint32_t)sub_144e66270((uint32_t)v1);
    if (v2 == 0 || v2 == 0xe38fcf16) {
        a1->f0x78_32 = 0;
    } else {
        v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v4 = (struct s_140562f00_0 *)sub_144fcff50(v3);
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = (struct s_144544dd0_36 *)sub_140562f00(v4, 0x9c5e7f37);
            if (v6 == NULL) {
                v5 = 0.0f;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, 0x4e711233)   == 0) {
                v5 = 0.0f;
            } else {
                v5 = v6->f0xfc_f32;
            }
        }
        v7 = a1->f0x7c_f32;
        if (v5 != v7) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
            *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
            v8 = ((char *)((void *)a1)) + 104;
            if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
                v9 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9)   != 0) {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v9, 21)(v9))), ((struct s_14002cac0_1 *)(local_400)), 0x8f403980);
                    if (*(uint8_t *)local_400 != 0) {
                        v10 = *(uint32_u *)&local_400[4];
                        if (v10 != -1) {
                            v11 = (struct s_144544dd0_34 *)a1->f0x40_64;
                            *(uint8_t *)&local_7e[22] = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 59))(v11);
                            *(uint32_u *)&local_3b0[696] = (uint32_t)sub_141024b60(v10);
                            v12 = *(uint32_u *)&local_3f8[68];
                            if (v12 != 0) {
                                v13 = (uint64_t)local_3b0;
                                v14 = (uint64_t)v12 << 3;
                                do {
                                    if (*(uint32_u *)v13 == 0x91501139) {
                                        *(uint32_u *)(v13 + 4) = 0;
                                        goto L_b23;
                                    }
                                    v13 = v13 + 8;
                                    v14 = v14 - 8;
                                } while (v14 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x91501139, 0.0f, 1);
                        L_b23:
                            if ((uint8_t)sub_144fcffe0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v10, 0) != 0) {
                                v15 = 0x3f800000;
                            } else {
                                v15 = 0;
                            }
                            v16 = *(uint32_u *)&local_3f8[68];
                            if (v16 != 0) {
                                v17 = (uint64_t)local_3b0;
                                v18 = (uint64_t)v16 << 3;
                                do {
                                    if (*(uint32_u *)v17 == 0xc939cc2) {
                                        *(uint32_u *)(v17 + 4) = v15;
                                        goto L_14454504a;
                                    }
                                    v17 = v17 + 8;
                                    v18 = v18 - 8;
                                } while (v18 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xc939cc2, v15, 1);
                        L_14454504a:
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1, ((struct s_140094bc0_1 *)(v8)), local_3f8, 1);
                        }
                    }
                }
            }
            v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
            if (v19 != NULL) {
                v20 = *(ptr_u *)v19;
                VTCALL(v20, 3)(v19, 0xf997622b, v20);
            }
            v21 = ((char *)((void *)a1)) + 112;
            if (sub_144da31b0(((struct s_140837590_37 *)(v21))) == 0) {
                v22 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 81))(v22)   != 0) {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v22, 21)(v22))), ((struct s_14002cac0_1 *)(local_400)), 0xe7acea50);
                    if (*(uint8_t *)local_400 != 0) {
                        v23 = *(uint32_u *)&local_400[4];
                        if (v23 != -1) {
                            v24 = (struct s_144544dd0_34 *)a1->f0x40_64;
                            *(uint8_t *)&local_7e[22] = ((uint8_t (*)(FD_ANYARGS))VCALL(v24, 59))(v24);
                            *(uint32_u *)&local_3b0[696] = (uint32_t)sub_141024b60(v23);
                            v25 = *(uint32_u *)&local_3f8[68];
                            if (v25 != 0) {
                                v26 = (uint64_t)local_3b0;
                                v27 = (uint64_t)v25 << 3;
                                do {
                                    if (*(uint32_u *)v26 == 0x91501139) {
                                        *(uint32_u *)(v26 + 4) = 0x3f800000;
                                        goto L_b45;
                                    }
                                    v26 = v26 + 8;
                                    v27 = v27 - 8;
                                } while (v27 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x91501139, 1.0f, 1);
                        L_b45:
                            if ((uint8_t)sub_144fcffe0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v23, 0) != 0) {
                                v28 = 0x3f800000;
                            } else {
                                v28 = 0;
                            }
                            v29 = *(uint32_u *)&local_3f8[68];
                            if (v29 != 0) {
                                v30 = (uint64_t)local_3b0;
                                v31 = (uint64_t)v29 << 3;
                                do {
                                    if (*(uint32_u *)v30 == 0xc939cc2) {
                                        *(uint32_u *)(v30 + 4) = v28;
                                        goto L_1445451b9;
                                    }
                                    v30 = v30 + 8;
                                    v31 = v31 - 8;
                                } while (v31 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xc939cc2, v28, 1);
                        L_1445451b9:
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1, ((struct s_140094bc0_1 *)(v21)), local_3f8, 1);
                        }
                    }
                }
            }
            v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            if (v32 != NULL) {
                v33 = *(ptr_u *)v32;
                VTCALL(v33, 3)(v32, 0xf997622b, v33);
            }
            a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x7c_f32 = v5;
            sub_144de1380(local_7e);
        } else {
            v34 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
            if (v34 != NULL) {
                sub_1409519a0(v34, 1, 0x7585d45d);
            }
            v35 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 112)));
            if (v35 != NULL) {
                sub_1409519a0(v35, 1, 0x7585d45d); return;
            }
        }
    }
    return;
}
