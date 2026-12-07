#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b0be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/scene/scene_141522b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141622710.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d7d0.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1456ab7c0.h"
#include "americas/src/sub_story/game/peds/peds_145ecfab0.h"

int8_t sub_1417b0be0(void)
{
    sub_1417b0bf0();
    return 1;
}

void sub_1417b0bf0(void)
{
    struct s_1417b0bf0_32 *v1, *v3;
    uint32_t v2;
    struct s_1417b0bf0_33 *v4;
    struct s_1417b0bf0_34 *v5;
    struct s_1417b0bf0_35 *v6;
    struct s_1417b0bf0_37 *v7;
    uint32_t local_2c;

    v1 = ((struct s_140314900_1 *)(*(ptr_u *)&g_149e25370));
    v2 = 0;
    for (;;) {
        if (v1 == NULL) {
            return;
        }
        v3 = v1;
        for (;;) {
            sub_1417b0d30(((struct class_1463a1f60 *)(&g_149e24fe0)), &local_2c, ((struct s_140314900_32 *)(v3->f0x8_64)), v3->f0x1c_32);
            v1 = (struct s_1417b0bf0_32 *)v3->f0x78_64;
            if (local_2c == 0) break;
            if (v1 == NULL) {
                return;
            }
            v3 = v1;
        }
        v4 = ((struct s_14003d350_33 *)(*(ptr_u *)&g_149e25370));
        if ((void *)v4 == v3) {
            *(uint64_u *)&g_149e25370 = v4->f0x78_64;
            v3->f0x78_64 = 0;
            v5 = ((struct s_14002dec0_36 *)(*(ptr_u *)&g_149e25370));
            if (v5 == NULL) {
                *(uint64_u *)&g_149e25378 = 0;
                goto continue_b10;
            }
            v5->f0x80_64 = 0;
            goto continue_b10;
        }
        v6 = ((struct s_14002dec0_36 *)(*(ptr_u *)&g_149e25378));
        if ((void *)v6 != v3) {
            *(ptr_u *)(v3->f0x80_64 + 120) = v1;
            v1->f0x80_64 = v3->f0x80_64;
            *(uint128_u *)&v3->f0x78_64 = 0;
            goto continue_b10;
        }
        *(uint64_u *)&g_149e25378 = v6->f0x80_64;
        v3->f0x80_64 = 0;
        v7 = ((struct s_14003d350_33 *)(*(ptr_u *)&g_149e25378));
        if (v7 == NULL) goto continue_b10;
        v7->f0x78_64 = 0;
    continue_b10:
        *(uint64_u *)&g_149e25380 = *(uint64_u *)&g_149e25380 - 1;
        sub_1417b0df0(((struct class_1463a1f60 *)(&g_149e24fe0)), v3, 1, v3->f0x1c_32, v3->f0x25_8, 0);
        if (v2 == 9) {
            return;
        }
        v2 = v2 + 1;
    }
}

int32_t sub_1417b0d30(struct s_1417b0d30_0 *a1, void *a2, struct s_144dd1a60_0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v7;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x3ac_32;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14a94378c != a1->f0x3dc_32 ? 0 : (a1->f0x3d8_32 < 11 ? (uint32_t)0 : 0x65741196);
        *(uint32_u *)a2 = v2;
        return v2;
    }
    v3 = (void *)a1->f0x3b0_64;
    v4 = (uint64_t)v1 << 4;
    v5 = a4 >> 5;
    v6 = (uint32_t)1 << ((uint8_t)a4 & 0x1f);
    if (a3 == NULL) {
        for (;;) {
            if ((*(uint32_u *)(((char *)(v3)) + (v5 << 2) + 12) & v6) != 0 && *(uint32_u *)(((char *)(v3)) + 8) == 0) {
                v2 = *(uint32_u *)(((char *)(v3)) + 4);
                *(uint32_u *)a2 = v2;
                return v2;
            }
            if (v4 == 16) {
                v2 = *(uint32_u *)&g_14a94378c != a1->f0x3dc_32 ? 0 : (a1->f0x3d8_32 < 11 ? (uint32_t)0 : 0x65741196);
                *(uint32_u *)a2 = v2;
                return v2;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        }
    }
    do {
        if ((*(uint32_u *)(((char *)(v3)) + (v5 << 2) + 12) & v6) == 0) goto continue_b5;
        v7 = *(uint32_u *)(((char *)(v3)) + 8);
        if (v7 == 0) {
            v2 = *(uint32_u *)(((char *)(v3)) + 4);
            *(uint32_u *)a2 = v2;
            return v2;
        }
        if ((uint8_t)sub_142efef20(a3, v7) != 0) {
            v2 = *(uint32_u *)(((char *)(v3)) + 4);
            *(uint32_u *)a2 = v2;
            return v2;
        }
    continue_b5:
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 16;
    } while (v4 != 0);
    v2 = *(uint32_u *)&g_14a94378c != a1->f0x3dc_32 ? 0 : (a1->f0x3d8_32 < 11 ? (uint32_t)0 : 0x65741196);
    *(uint32_u *)a2 = v2;
    return v2;
}

int32_t sub_1417b0df0(struct s_1417b0df0_0 *a1, struct s_1417b0df0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r14;
    uint8_t v1, v8, v23;
    struct s_1417b0df0_33 *v2;
    struct s_1417b0df0_1 *v3, *v4, *v5, *v6, *v7, *v25;
    struct s_1417b0df0_32 *v9, *v26;
    uint64_t v10;
    struct s_1417b0df0_35 *v11;
    struct s_1417b0df0_36 *v12;
    struct s_1417b0df0_37 *v13, *v16;
    struct s_1417b0df0_41 *v14, *v15;
    struct s_1417b0df0_38 *v17;
    struct s_1417b0df0_39 *v18;
    struct s_1417b0df0_40 *v19, *v22;
    struct s_1417b0df0_42 *v20, *v21;
    uint32_t v24, v28;
    struct class_1462b03e0 *v27;
    uint8_t local_e8[169];

    v1 = a2->f0x10_32;
    if ((v1 & 1) == a3) {
        if (a3 != 0) {
            return 0;
        }
        v2 = (struct s_1417b0df0_33 *)a2->f0x80_64;
        v3 = (struct s_1417b0df0_1 *)a2->f0x78_64;
        v4 = (struct s_1417b0df0_1 *)a1->f0x390_64;
        if (((v4 == a2) | (((uint64_t)v2 | (uint64_t)v3) != 0)) != 1) {
            return 0;
        }
        if (v4 != a2) {
            v5 = (struct s_1417b0df0_1 *)a1->f0x398_64;
            if (v5 == a2) {
                a1->f0x398_64 = v5->f0x80_64;
                a2->f0x80_64 = 0;
                v6 = (struct s_1417b0df0_1 *)a1->f0x398_64;
                if (v6 != NULL) {
                    v6->f0x78_64 = 0;
                }
            } else {
                v2->f0x78_64 = (uint64_t)v3;
                v3->f0x80_64 = a2->f0x80_64;
                *(uint128_u *)&a2->f0x78_64 = 0;
            }
        } else {
            a1->f0x390_64 = v4->f0x78_64;
            a2->f0x78_64 = 0;
            v7 = (struct s_1417b0df0_1 *)a1->f0x390_64;
            if (v7 == NULL) {
                a1->f0x398_64 = 0;
            } else {
                v7->f0x80_64 = 0;
            }
        }
        a1->f0x3a0_64 = a1->f0x3a0_64 - 1;
        return (r14 & 0xffffffffffffff00) | 1;
    }
    if (((v1 >> 1) & a3) != 0) {
        return 0;
    }
    v8 = a5;
    if (a3 == 0) {
        sub_141622710(a2, 0, 0, a4);
        sub_142eff090(a1, ((void *)(a2->f0x0_64)), ((struct s_140314900_32 *)(a2->f0x8_64)), 0);
        v9 = (struct s_1417b0df0_32 *)a2->f0x8_64;
        if (v9 == NULL) {
            v10 = 0;
        } else if ((uint8_t)sub_142eff260(((struct s_140314900_32 *)(v9->f0x8_64)), ((struct s_141622800_33 *)(v9->f0x10_64)), 0) != 0) {
            v10 = 0;
        } else {
            v11 = (struct s_1417b0df0_35 *)a2->f0x60_64;
            v12 = (struct s_1417b0df0_36 *)a2->f0x58_64;
            v13 = (struct s_1417b0df0_37 *)a1->f0x110_64;
            if ((((void *)v13 == a2) | (((uint64_t)v11 | (uint64_t)v12) != 0)) == 1) {
                if ((void *)v13 != a2) {
                    v14 = (struct s_1417b0df0_41 *)a1->f0x118_64;
                    if ((void *)v14 == a2) {
                        a1->f0x118_64 = v14->f0x60_64;
                        a2->f0x60_64 = 0;
                        v15 = (struct s_1417b0df0_41 *)a1->f0x118_64;
                        if (v15 != NULL) {
                            v15->f0x58_64 = 0;
                        }
                    } else {
                        v11->f0x58_64 = (uint64_t)v12;
                        v12->f0x60_64 = a2->f0x60_64;
                        *(uint128_u *)&a2->f0x58_64 = 0;
                    }
                } else {
                    a1->f0x110_64 = v13->f0x58_64;
                    a2->f0x58_64 = 0;
                    v16 = (struct s_1417b0df0_37 *)a1->f0x110_64;
                    if (v16 == NULL) {
                        a1->f0x118_64 = 0;
                    } else {
                        v16->f0x60_64 = 0;
                    }
                }
                a1->f0x120_64 = a1->f0x120_64 - 1;
            }
            v17 = (struct s_1417b0df0_38 *)a2->f0x70_64;
            v18 = (struct s_1417b0df0_39 *)a2->f0x68_64;
            v19 = (struct s_1417b0df0_40 *)a1->f0x128_64;
            if ((((void *)v19 == a2) | (((uint64_t)v17 | (uint64_t)v18) != 0)) == 1) {
                if ((void *)v19 != a2) {
                    v20 = (struct s_1417b0df0_42 *)a1->f0x130_64;
                    if ((void *)v20 == a2) {
                        a1->f0x130_64 = v20->f0x70_64;
                        a2->f0x70_64 = 0;
                        v21 = (struct s_1417b0df0_42 *)a1->f0x130_64;
                        if (v21 != NULL) {
                            v21->f0x68_64 = 0;
                        }
                    } else {
                        v17->f0x68_64 = (uint64_t)v18;
                        v18->f0x70_64 = a2->f0x70_64;
                        *(uint128_u *)&a2->f0x68_64 = 0;
                    }
                } else {
                    a1->f0x128_64 = v19->f0x68_64;
                    a2->f0x68_64 = 0;
                    v22 = (struct s_1417b0df0_40 *)a1->f0x128_64;
                    if (v22 == NULL) {
                        a1->f0x130_64 = 0;
                    } else {
                        v22->f0x70_64 = 0;
                    }
                }
                a1->f0x138_64 = a1->f0x138_64 - 1;
            }
            sub_1456ab7c0(a2);
            v10 = 0;
        }
    } else {
        if (a6 != 0) {
            sub_1417b0d30(a1, local_e8, ((struct s_140314900_32 *)(a2->f0x8_64)), a4);
            if (*(uint32_u *)local_e8 != 0) {
                v23 = (a1->f0x390_64 != (uint64_t)a2) & ((a2->f0x78_64 | a2->f0x80_64) == 0);
                v24 = ((uint64_t)local_e8 & 0xffffffffffffff00) | v23;
                if (v23 != 1) {
                    return v24;
                }
                a2->f0x1c_32 = a4;
                a2->f0x20_32 = *(uint32_u *)&g_14abbef40;
                a2->f0x25_8 = v8;
                v25 = (struct s_1417b0df0_1 *)a1->f0x398_64;
                if (v25 == NULL) {
                    a1->f0x398_64 = (uint64_t)a2;
                } else {
                    v25->f0x78_64 = (uint64_t)a2;
                    a2->f0x80_64 = a1->f0x398_64;
                    a1->f0x398_64 = (uint64_t)a2;
                    if (a1->f0x390_64 != 0) {
                        a1->f0x3a0_64 = a1->f0x3a0_64 + 1;
                        return v24;
                    }
                }
                a1->f0x390_64 = (uint64_t)a2;
                a1->f0x3a0_64 = a1->f0x3a0_64 + 1;
                return v24;
            }
        }
        if (a4 != 5) {
            sub_142efefe0(a1->f0x3f4_32, ((void *)(a1->f0x3f8_64)), a2);
            sub_141622710(a2, 0, 1, a4);
            sub_142eff090(a1, ((void *)(a2->f0x0_64)), ((struct s_140314900_32 *)(a2->f0x8_64)), 1);
            sub_142eff210(a2, a4);
        } else {
            sub_141622710(a2, 0, 1, 5);
        }
        v26 = (struct s_1417b0df0_32 *)a2->f0x8_64;
        if (v26 == NULL) {
            v10 = 0;
        } else {
            v10 = (uint32_t)sub_142eff260(((struct s_140314900_32 *)(v26->f0x8_64)), ((struct s_141622800_33 *)(v26->f0x10_64)), a2);
        }
    }
    a2->f0x18_32 = a4;
    a2->f0x25_8 = 0;
    a2->f0x1c_64 = 0;
    if (a4 > 8) {
        v10 = 0;
    } else if (((uint32_t)433 >> (a4 & 0x1f)) & 1) {
        if (((uint8_t)v10 & a3) != 1) {
            v10 = 0;
        } else if (a2->f0x60_64 != 0 || a2->f0x58_64 != 0 || a1->f0x110_64 == (uint64_t)a2) {
            v10 = 0;
        } else if ((a2->f0x68_64 | a2->f0x70_64) != 0) {
            v10 = 0;
        } else {
            v10 = a1->f0x128_64 != (uint64_t)a2;
        }
    }
    if (*(uint64_u *)(a2->f0x0_64 + 56) != 0) {
        sub_14175d7d0(a1, ((struct s_14175ce30_0 *)(sub_145ecfab0(a1->f0xc4_32, ((void *)(a1->f0xc8_64)), a2))), a2);
    } else {
        sub_141522b60(a1, a2, a3, (uint8_t)v10);
    }
    if ((uint8_t)v10 != 0) {
        sub_140314900(a1, a2, 0, 1, a4 == 5);
    }
    v24 = (v10 & 0xffffffffffffff00) | 1;
    if (v8 == 0) {
        return v24;
    }
    v27 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v27 != NULL) {
        v28 = *(uint32_u *)a2->f0x0_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
        *(ptr_u *)local_e8 = (void *)&g_1463ad510;
        *(uint32_u *)&local_e8[160] = v28;
        *(uint32_u *)&local_e8[164] = a4;
        *(uint8_t *)&local_e8[168] = a3;
        *(uint32_u *)&local_e8[16] = 518;
        v27->vt->vf1(v27, local_e8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    }
    sub_142eff2b0(((struct s_142eff2b0_0 *)(a1)));
    return v24;
}
