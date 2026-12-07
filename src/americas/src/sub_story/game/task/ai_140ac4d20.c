#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_142cbeb70.h"
#include "americas/src/sub_story/game/task/ai_142cf8200.h"
#include "americas/src/sub_story/game/task/ai_142cf8340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"

int32_t sub_140ac4d20(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    sub_140ac4d50(v1);
    return sub_140ac4d90(v1);
}

void sub_140ac4d50(struct s_14532e230_0 *a1)
{
    struct s_140ac5010_0 *v1;
    uint8_t local_a[2];

    sub_145302b30(local_a, 1);
    v1 = (struct s_140ac5010_0 *)sub_14532e230(a1);
    if (v1 != NULL) {
        sub_140ac5010(v1);
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return;
}

int32_t sub_140ac4d90(struct s_14532e230_0 *a1)
{
    uint64_t rbx;
    struct s_140ac4de0_0 *v1, *v2;
    uint32_t v3;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_140ac4de0_0 *)sub_14532e230(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140ac4de0_0 *)sub_140ac4de0(v1);
    }
    v3 = (rbx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v3;
}

int8_t sub_140ac4de0(struct s_140ac4de0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v11, v12, v13, v15, v24;
    struct s_140ac4de0_32 *v2;
    struct s_140ac4de0_33 *v5;
    struct s_140ac4de0_34 *v7;
    uint64_t v8, v9, v19, v22, v25, v26;
    struct s_140ac4de0_35 *v10;
    uint8_t v14;
    struct s_140ac4de0_36 *v16;
    struct s_140ac4de0_37 *v17;
    struct s_141893ce0_1 *v18;
    struct s_140ac4de0_38 *v20;
    struct s_140ac4de0_39 *v21;
    struct s_140ac4de0_40 *v23;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_140ac4de0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                goto L_b5;
            }
        }
    }
    v5 = NULL;
L_b5:
    v6 = a1->f0x68_32;
    v7 = (struct s_140ac4de0_34 *)sub_144f200a0(v6);
    v8 = sub_140af8bb0(v1);
    v9 = a1->f0x12d8_64;
    if (((uint8_t)v9 & 8) != 0) {
        v10 = (struct s_140ac4de0_35 *)sub_1451dc190(a1->f0xfe8_64);
        if (v10 != NULL) {
            v11 = v10->f0x218_32;
            if (v11 == 1) {
                v12 = v1;
                v13 = v6;
            } else {
                if (v11 != 0) goto L_b12;
                if ((int32_t)sub_140628580(v10) < 750) {
                    v14 = 1;
                    goto L_b14;
                }
                v9 = a1->f0x12d8_64;
                v12 = a1->f0x0_32;
                v13 = a1->f0x68_32;
            }
            sub_142cf8200(v12, v13, (uint8_t)((uint32_t)(v9 >> 42) & 1));
            v9 = a1->f0x12d8_64;
        }
    L_b12:
        a1->f0x12d8_64 = v9 & 0xfffffbfffffffff7;
    }
    v14 = 0;
L_b14:
    if ((((uint8_t)v8 ^ 1) | (v7 == NULL)) == 0) {
        v15 = v7->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v15) != 0) {
            if ((uint8_t)sub_14546cbb0(v15) != 0) {
                if ((uint8_t)sub_141fd35f0(v5->f0x9c_32) == 0) {
                    v16 = (struct s_140ac4de0_36 *)sub_1451dc190(a1->f0xfe8_64);
                    if (v16 != NULL && (v16->f0x2a4_8 & 1) != 0) {
                        sub_140d87a10(v16, 0);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_142cf8340(a1) != 0) {
        sub_142cf87d0(a1);
        v17 = (struct s_140ac4de0_37 *)sub_1451dc190(a1->f0xfe8_64);
        if (v17 == NULL) {
            v18 = NULL;
            v19 = 0;
            sub_141893ce0(a1, v18, v19);
            return 1;
        }
        v20 = (struct s_140ac4de0_38 *)v17->f0x1c0_64;
        if (v20 == NULL || (v20->f0x4_32 & 0xc0000) != 0x40000) {
            v18 = NULL;
            v19 = 0;
            sub_141893ce0(a1, v18, v19);
            return 1;
        }
        v21 = (struct s_140ac4de0_39 *)v17->f0x1c8_64;
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = v21->f0xa3c_32;
        }
        sub_142cf8980(a1, v22);
        if (a1->f0x11d4_32 + 1 <= a1->f0x11d8_32) {
            v18 = (struct s_141893ce0_1 *)a1->f0xfc8_64;
            v19 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_141893ce0(a1, v18, v19);
            return 1;
        }
        v18 = NULL;
        v19 = 0;
        sub_141893ce0(a1, v18, v19);
        return 1;
    }
    v23 = (struct s_140ac4de0_40 *)sub_1451dc190(a1->f0xfd8_64);
    if (v23 != NULL) {
        v24 = v23->f0x214_32;
        v25 = sub_140ad8080(v24);
        if ((uint8_t)v25 != 0) {
            return 1;
        }
        v26 = sub_140361bd0(v24);
        if ((uint8_t)v26 != 0) {
            return 1;
        }
    }
    return (uint8_t)v8 | v14;
}

void sub_140ac5010(struct s_140ac5010_0 *a1)
{
    uint64_t v1, v10, v17, v20;
    uint32_t v2, v4, v5, v6, v11;
    struct s_140ac5010_32 *v3;
    struct s_140ac5010_33 *v7;
    struct s_140e810f0_0 *v8;
    struct s_140ac5010_34 *v9;
    struct s_140ac5010_35 *v12;
    uint8_t v13;
    struct s_140ac5010_36 *v14;
    struct s_14223b7a0_0 *v15;
    struct s_140ac5010_37 *v16;
    struct s_140ac5010_38 *v18;
    struct s_1403222f0_0 *v19;
    uint8_t local_208[228];
    uint8_t local_e8[184];

    v1 = a1->f0x12d8_64;
    if (!((v1 >> 37) & 1)) {
        return;
    }
    a1->f0x12d8_64 = v1 & 0xffffffdfffffffff;
    v2 = a1->f0x0_32;
    v3 = *(ptr_u *)&g_14abb6918;
    if (v2 != 0x1ffff) {
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = v4;
            v7 = NULL;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = v4;
            v7 = NULL;
        } else {
            v6 = v4;
            v7 = (struct s_140ac5010_33 *)(v3->f0x8_32 * v4 + v3->f0x0_64);
        }
    } else {
        v6 = 0x1ffff;
        v7 = NULL;
    }
    v8 = (struct s_140e810f0_0 *)sub_140a60af0(v6 * v3->f0x8_32 + v3->f0x0_64, 0);
    v9 = (struct s_140ac5010_34 *)a1->f0xfd0_64;
    if (v9 == NULL || v9->f0x0_32 == 0 || v8 == NULL) {
        *(uint128_u *)&a1->f0xfc8_64 = 0;
        return;
    }
    if (a1->f0xfc8_64 == 0) {
        *(uint128_u *)&a1->f0xfc8_64 = 0;
        return;
    }
    v10 = a1->f0x12d8_64;
    if ((v10 >> 41) & 1) {
        v11 = a1->f0x11d0_32;
        a1->f0x12d8_64 = v10 & 0xfffffdffffffffff;
    } else {
        v11 = 0;
    }
    sub_1407d1e30(local_208);
    sub_142cbeb70(a1, a1->f0xfc8_64, a1->f0xfd0_64, local_208, v11);
    sub_1403da4b0(v8, (void *)a1 + 4056, local_208);
    v12 = (struct s_140ac5010_35 *)sub_1451dc190(a1->f0xfd8_64);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        if ((v12->f0x2b1_8 & 0x10) != 0) {
            v14 = (struct s_140ac5010_36 *)sub_144da6540(v7->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_14223b7a0_0 *)v14->f0x1098_64;
                if (v15 != NULL) {
                    v16 = (struct s_140ac5010_37 *)v12->f0x1c8_64;
                    if (v16 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = v16->f0xa3c_32;
                    }
                    v18 = (struct s_140ac5010_38 *)sub_14223b7a0(v15, v17);
                    if (v18 != NULL) {
                        v19 = (struct s_1403222f0_0 *)sub_1451dc190(v18->f0x0_64);
                        if (v19 != NULL) {
                            sub_14068ade0((void *)a1 + 4056);
                            sub_140322280((void *)a1 + 4056, v19);
                            sub_14068ade0(v18);
                        }
                    }
                }
            }
        }
        v13 = (uint32_t)sub_1403da470(v12) != 2;
    }
    if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
        if (a1->f0x11dc_8 == 1) {
            a1->f0x11dc_8 = 0;
        }
    }
    if (v13 == 0) {
        *(uint128_u *)&a1->f0xfc8_64 = 0;
    } else if ((uint8_t)sub_144e238f0(v7->f0x9c_32) == 0) {
        a1->f0x12da_8 = a1->f0x12da_8 | 4;
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] == 0) {
        return;
    }
    v20 = *(uint64_u *)&local_208[216];
    if (v20 == 0) {
        return;
    }
    sub_144d9c130(v20);
    return;
}
