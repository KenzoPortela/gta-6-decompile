#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf8340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140ac4d20.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"
#include "americas/src/sub_story/game/animation/animation_1418d4180.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd60.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_142cbefc0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int32_t sub_142cf8340(struct s_142cf8340_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v15, v16, v21, v26, v27, v32, v37, v39;
    struct s_142cf8340_33 *v2;
    struct s_142cf8340_32 *v3;
    struct s_142cf8340_34 *v6;
    struct s_142cf8340_35 *v7;
    struct s_142cf8340_36 *v8;
    uint64_t v11, v17, v18, v22, v23, v25, v36;
    uint16_t v12, v28, v33;
    struct s_142cf8340_37 *v13;
    struct s_142cf8340_38 *v14;
    struct s_142cf8340_39 *v19;
    struct s_142cf8340_40 *v20;
    struct s_142cf8340_49 *v24;
    struct s_142cf8340_41 *v29;
    struct s_142cf8340_42 *v30;
    struct s_142cf8340_43 *v31;
    struct s_142cf8340_44 *v34;
    int32_t v35;
    struct s_142cf8340_45 *v38;
    struct s_142cf8340_46 *v40;
    struct s_142cf8340_47 *v41;
    struct s_142cf8340_48 *v42;

    if (a1->f0xfc8_64 == 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cf8340_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cf8340_34 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xfd8_64)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142cf8340_35 *)sub_145009180(v2->f0x9c_32);
    if (v7 != NULL && *(uint32_u *)&g_14abbef44 - v7->f0x90_32 < 2) {
        return 0;
    }
    if ((uint8_t)sub_140ad8080(v6->f0x214_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451dc740(v6, 1) != 0) {
        return 0;
    }
    if ((a1->f0x12da_8 & 4) != 0) {
        return 0;
    }
    v8 = (struct s_142cf8340_36 *)a1->f0xfc8_64;
    v9 = (uint32_t)sub_142cbefc0(v8, ((struct s_142cbefc0_1 *)(a1->f0xfd0_64)), ((struct s_140ac4de0_36 *)(v6)));
    if (v9 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141fd35f0(v2->f0x9c_32) != 0), 1)) {
            return 0;
        }
    } else if (v9 == 3) {
        if ((uint8_t)sub_140afa8b0(a1->f0x0_32, a1->f0x68_32, 1) != 0) {
            return 0;
        }
        v10 = a1->f0x0_32;
        v11 = sub_140af8640(v10, ((struct s_14099eae0_40 *)(a1->f0x1018_64)));
        v8 = (struct s_142cf8340_36 *)a1->f0xfc8_64;
        if ((uint8_t)v11 != 0) {
            v12 = v8->f0x40_32;
            if (!((v12 >> 8) & 1)) {
                if (!((v12 >> 10) & 1)) {
                    return 0;
                }
                v13 = (struct s_142cf8340_37 *)sub_144f200a0(a1->f0x68_32);
                if (v10 == 0x1ffff) {
                    return 0;
                }
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v10 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    return 0;
                }
                if ((v16 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    return 0;
                }
                v17 = v14->f0x0_64;
                if (((v17 == 0) | (v13 == NULL)) != 0) {
                    return 0;
                }
                v18 = v15 * v14->f0x8_32;
                v19 = (struct s_142cf8340_39 *)sub_144da6540(v13->f0x9c_32);
                if (v19 == NULL) {
                    return 0;
                }
                v20 = (struct s_142cf8340_40 *)v19->f0x10c8_64;
                if (v20 == NULL) {
                    return 0;
                }
                v21 = v20->f0x14f0_32;
                v22 = v17 + v18;
                v23 = (uint64_t)v21 & 0x1ffff;
                if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v24 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = v24->f0x30_32;
                        v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        v25 = (((v21 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
                    }
                } else {
                    v25 = 0;
                }
                if (v25 != v22) {
                    return 0;
                }
            }
        }
    }
    v28 = v8->f0x40_16;
    v29 = (struct s_142cf8340_41 *)v6->f0x1c0_64;
    if (v29 != NULL) {
        if ((v29->f0x4_32 & 0xc0000) == 0x40000) {
            v30 = (struct s_142cf8340_42 *)v6->f0x1c8_64;
            if (v30 != NULL) {
                if ((int32_t)v30->f0xa40_32 > 1) goto L_b34;
                if (((uint32_t)v28 & 4) != 0) goto L_b38;
                goto L_b34;
            }
        }
    }
    if (((uint8_t)v28 & 4) == 0) {
    L_b34:
        v31 = (struct s_142cf8340_43 *)sub_145009180(v2->f0x9c_32);
        if (v31 != NULL) {
            if ((uint8_t)sub_1452ec100(v31, 1) != 0) {
                v32 = v31->f0x94_32;
                if (v32 != 0xe66a5622 && v32 != 0xaba711d3) {
                    return 0;
                }
            }
        }
    }
L_b38:
    v33 = *(uint16_u *)(a1->f0xfc8_64 + 64);
    if (((uint8_t)v33 & 0x10) != 0) {
        if ((uint8_t)sub_142cf8df0(a1->f0x0_32) == 0) {
            return 0;
        }
    }
    v34 = (struct s_142cf8340_44 *)sub_144da10f0(v2->f0x9c_32);
    if (v34 != NULL && (v34->f0x3c1_8 & 0x40) != 0) {
        v35 = v34->f0x3b8_32;
        if (v35 >= 1) {
            v36 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v34)) + (v36 << 2) + 850) << 16 == 0x8e0000) {
                    v37 = v33;
                    goto L_b51;
                }
                v36 = v36 + 1;
            } while ((uint64_t)v35 != v36);
        }
    }
    if (((uint8_t)v33 & 8) != 0) {
        if ((uint8_t)sub_140afab30(a1->f0x0_32, a1->f0x68_32) != 0) {
            return 0;
        }
    }
    if (((uint8_t)v33 & 0x20) == 0) {
        v37 = v33;
    } else {
        if ((uint8_t)sub_142cf8eb0(a1->f0x0_32) == 0) {
            return 0;
        }
        v37 = *(uint16_u *)(a1->f0xfc8_64 + 64);
    }
L_b51:
    v38 = (struct s_142cf8340_45 *)sub_144f200a0(a1->f0x68_32);
    v39 = a1->f0x0_32;
    if (v38 != NULL && (v37 & 0x200) != 0) {
        if ((uint8_t)sub_140afa660(v39) != 0) {
            if ((uint8_t)sub_1408087c0(v2->f0xa0_32, v2->f0xa4_32, v38->f0xa0_32, v38->f0xa4_32, 0) == 0) {
                return 0;
            }
        }
    }
    v40 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v41 = (struct s_142cf8340_47 *)sub_1450f21c0(*(uint32_u *)(v40->f0x0_64 + (v39 & 0x1ffff) * v40->f0x8_32 + 156));
    if (v41 != NULL) {
        if ((uint8_t)sub_144ead4e0(v41->f0x8_64, ((void *)(v41->f0x28_64))) != 0) {
            return 0;
        }
    }
    v42 = (struct s_142cf8340_48 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (v42 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14308bdf0(v42->f0xd0_32, v42->f0x518_64) == 0), 1)) {
            if ((uint8_t)sub_14308be10(((struct s_1405c9a70_37 *)(v42->f0x3f0_64)), (uint8_t)v42->f0x538_16) != 0) {
                return 0;
            }
        }
    }
    return sub_140afa530(v39);
}

void sub_142cf87d0(struct s_142cf87d0_0 *a1)
{
    uint32_t v1, v4, v5, v13;
    struct s_142cf87d0_34 *v2;
    struct s_142cf87d0_33 *v3;
    struct s_1451dc190_0 *v6;
    struct s_142cf87d0_35 *v7;
    uint64_t v8, v10;
    struct s_142cf87d0_36 *v9;
    struct s_141bdf310_0 *v11;
    void *v12;
    struct s_142cf87d0_39 *v14;
    struct s_14223b650_0 *v15;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cf87d0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1451dc190_0 *)a1->f0xfd8_64;
    if (sub_1451dc190(v6) == 0) {
        return;
    }
    v7 = (struct s_142cf87d0_35 *)sub_1451dc190(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_142cf87d0_36 *)v7->f0x1c8_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = v9->f0xa3c_32;
        }
        *(ptr_u *)local_50 = a1;
        *(uint32_u *)&local_50[8] = v8;
        *(uint32_u *)&local_50[12] = 2;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
            sub_142cf8a60(a1, (uint32_t)v8, 2);
        } else {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_142cf8a40;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
        v10 = ((uint64_t)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfd8_64))))) + 685));
        *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
        v11 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfd8_64)));
        if ((uint32_t)sub_141bdf310(v11) != 0) {
            sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)a1)) + 4072)), ((struct s_140322280_0 *)(((char *)((void *)a1)) + 4056)));
            v12 = (void *)a1->f0x1018_64;
            if (v12 != NULL) {
                sub_14546b690(((char *)(v12)) + 8, v2);
            }
        }
    }
    a1->f0x126c_32 = (uint32_t)sub_141d4fd60(((struct s_1403feb80_0 *)(a1->f0xfc8_64 + 8)));
    v13 = v8 * 9;
    a1->f0x1270_32 = ((v13 >> 11) ^ v13) * 0x8001;
    v14 = (struct s_142cf87d0_39 *)sub_144da6540(v2->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_14223b650_0 *)v14->f0x1098_64;
        if (v15 != NULL) {
            sub_14223b650(v15);
        }
    }
    return;
}

void sub_142cf8980(struct s_142cf8980_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    struct s_142cf8980_32 *v2;
    void *v3;
    struct s_142cf8980_33 *v4;
    struct s_142cf8980_34 *v5;
    uint8_t local_20[12];

    v1 = a1->f0x11d0_32;
    if (__builtin_expect(!!(((v1 != 0) & (v1 == a2)) == 0), 1)) {
        a1->f0x11d0_32 = a2;
        a1->f0x11d4_32 = 1;
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (void *)sub_145009180(*(uint32_u *)(v2->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v2->f0x8_32 + 156));
        if (v3 != NULL) {
            v4 = (struct s_142cf8980_33 *)VCALL(v3, 8)(v3);
            if (v4 != NULL) {
                v5 = (struct s_142cf8980_34 *)v4->f0x20_64;
                if (v5 != NULL) {
                    *(uint64_u *)local_20 = 0;
                    *(uint32_u *)&local_20[8] = 0;
                    v6 = v5->f0x8_32 * 9;
                    a1->f0x11d8_32 = (uint32_t)sub_14014c950(((v6 >> 11) ^ v6) * 0x8001, a2, ((struct s_140040120_33 *)(local_20)));
                }
            }
        }
    } else {
        a1->f0x11d4_32 = a1->f0x11d4_32 + 1;
    }
    return;
}

void sub_142cf8a40(struct s_142cf8a40_0 *a1)
{
    sub_142cf8a60(((struct s_140ac4de0_0 *)(a1->f0x0_64)), a1->f0x8_32, a1->f0xc_32); return;
}

void sub_142cf8a60(struct s_142cf8a60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14195b880_0 *v1;
    uint32_t v2, v5, v6;
    void *v3, *v9;
    struct s_142cf8a60_32 *v4;
    uint64_t v7;
    uint8_t v8;

    v1 = (struct s_14195b880_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfd8_64)));
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_14154efc0(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x68_32))), v3, 0);
    if (a3 == 0) {
        v8 = 1;
    } else {
        v8 = ((uint8_t)v7 ^ 1) | (v1 == NULL);
    }
    v9 = ((char *)((void *)a1)) + 4136;
    sub_142cf8b70(a1, ((struct s_142cf8b70_1 *)(v9)), a2, (a3 == 1) & (v8 ^ 1));
    if (v8 != 1) {
        a1->f0x1228_32 = (uint32_t)sub_14195b880(v1, ((uint64_t)(sub_1418d4180)), v9);
        return;
    }
    sub_1418d43e0(((struct s_1402112f0_0 *)(a1)), ((struct s_1418d43e0_1 *)(v9)), 0); return;
}

void sub_142cf8b70(struct s_142cf8b70_0 *a1, struct s_142cf8b70_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v7, v9, v11, v13;
    uint64_t v2, v10;
    struct s_142cf8b70_32 *v3;
    void *v6;
    struct s_142cf8b70_33 *v8;
    struct s_142cf8b70_34 *v12;
    struct s_142cf8b70_35 *v14;
    struct s_142cf8b70_36 *v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    a2->f0x0_64 = 0x1ffff0001ffff;
    a2->f0x1c_64 = 0;
    a2->f0x24_32 = 0;
    v6 = ((char *)((void *)a2)) + 12;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)(((char *)(v6)) + 8) = 0xffffffff;
    a2->f0x2c_16 = 0;
    a2->f0x38_32 = 0;
    a2->f0x30_64 = 0xffffffff;
    a2->f0x8_16 = 0;
    a2->f0x40_32 = 0;
    a2->f0x44_16 = 0;
    if (v2 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    a2->f0x0_32 = v7;
    v10 = ((uint64_t)(sub_144f200a0(a1->f0x68_32)));
    if (v10 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a2->f0x4_32 = v11;
    a2->f0x40_32 = a3;
    a2->f0x44_8 = a4;
    a2->f0x45_8 = 1;
    v14 = (struct s_142cf8b70_35 *)a1->f0xfd0_64;
    if (v14 != NULL) {
        *(uint128_u *)v6 = *(uint128_u *)v14;
        a2->f0x1c_64 = v14->f0x10_64;
        a2->f0x24_32 = v14->f0x18_32;
        *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)(((char *)((void *)v14)) + 28);
        a2->f0x38_64 = v14->f0x2c_64;
    }
    v15 = (struct s_142cf8b70_36 *)a1->f0xfc8_64;
    if (v15 != NULL) {
        a2->f0x8_16 = v15->f0x40_16;
    }
    return;
}

void sub_142cf8cf0(struct s_142cf8cf0_0 *a1, void *a2, struct s_142cf8cf0_2 *a3, uint32_t a4)
{
    struct s_142cf8cf0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x60_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x388_32 = a4 + *(uint32_u *)&g_14abbef40;
    a1->f0x248_64 = a3->f0x0_64;
    a1->f0x250_32 = a3->f0x8_32;
    sub_141544ce0(((struct s_1402112f0_0 *)(a1))); return;
}

void sub_142cf8d50(struct s_142cf8d50_0 *a1, struct s_142cf8d50_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6, v7;

    a1->f0x1e0_64 = a2->f0x10_64;
    a1->f0x1f8_32 = a2->f0x18_32;
    v1 = a2->f0x20_8;
    if (a1->f0x210_8 != v1) {
        a1->f0x210_8 = v1;
    }
    v2 = a2->f0x21_8;
    if (a1->f0x228_8 != v2) {
        a1->f0x228_8 = v2;
    }
    v3 = a2->f0x2c_32;
    if (a1->f0x240_32 != v3) {
        a1->f0x240_32 = v3;
    }
    v4 = a2->f0x0_32;
    if (a1->f0x198_32 != v4) {
        a1->f0x198_32 = v4;
    }
    v5 = v4 * 9;
    v6 = v4 == 0 ? v4 : ((v5 >> 11) ^ v5) * 0x8001;
    if (a1->f0x1c8_32 != v6) {
        a1->f0x1c8_32 = v6;
    }
    v7 = (uint32_t)sub_144fd53c0();
    if (a1->f0x1b0_32 != v7) {
        a1->f0x1b0_32 = v7;
    }
    return;
}

int32_t sub_142cf8df0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v9;
    uint32_t v2;
    struct s_142cf8df0_32 *v3;
    struct s_142cf8df0_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_142cf8df0_34 *v6;
    struct s_142cf8df0_35 *v7;
    int32_t v8;

    v1 = sub_140af91b0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_142cf8df0_33 *)sub_144da10f0(*(uint32_u *)(v3->f0x0_64 + (a1 & 0x1ffff) * v3->f0x8_32 + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
    v6 = (struct s_142cf8df0_34 *)sub_1452f0240(v5);
    if (v6 != NULL) {
        v7 = (struct s_142cf8df0_35 *)v6->f0x128_64;
        if (v7 == NULL || (int8_t)v7->f0xb6_8 > -1) {
            return v2;
        }
    }
    if ((int8_t)v4->f0x3c3_8 >= 0) {
        return 0;
    }
    v8 = v4->f0x3b8_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v9 << 2) + 850) << 16 != 0x9f0000) {
        v9 = v9 + 1;
        if ((uint64_t)v8 == v9) {
            return 0;
        }
    }
    if (sub_144f3ea40(v5, 159) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_142cf8eb0(uint32_t a1)
{
    struct s_142cf8eb0_33 *v1;
    struct s_142cf8eb0_32 *v2;
    uint32_t v3, v4, v5, v11, v13, v21;
    struct s_142cf8eb0_34 *v6;
    bool v7;
    struct s_142cf8eb0_35 *v8;
    uint64_t v9, v24, v26, v27, v29, v30;
    struct s_142cf8eb0_36 *v10;
    struct s_142cf8eb0_37 *v12;
    struct s_142cf8eb0_38 *v14;
    uint8_t v15, v17;
    struct s_142cf8eb0_39 *v16;
    uint128_t v18, v19;
    struct s_142cf8eb0_43 *v20;
    struct s_142cf8eb0_41 *v22;
    struct s_142cf8eb0_42 *v23;
    int32_t v25, v28;
    uint8_t local_b8[92];

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_142cf8eb0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_142cf8eb0_34 *)sub_144da10f0(v5);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = (struct s_142cf8eb0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 114);
        if (v8 != NULL) {
            v9 = sub_1454167c0(v8->f0xd0_32, v8->f0x6a0_32, 0);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    v10 = (struct s_142cf8eb0_36 *)sub_144dd79f0(v5);
    if (v10 == NULL) {
        v11 = v5;
    } else {
        v12 = (struct s_142cf8eb0_37 *)v10->f0x11e8_64;
        if (v12 == NULL) {
            v11 = v5;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
                v11 = v1->f0x9c_32;
            } else {
                v13 = v1->f0x9c_32;
                v14 = (struct s_142cf8eb0_38 *)sub_144d9f7c0(v13);
                v15 = 1;
                if (v14->f0x1490_f32 > 0.0f) {
                    return v15;
                }
                v11 = v13;
            }
        }
    }
    v16 = (struct s_142cf8eb0_39 *)sub_144e58980(v11);
    if (v16 != NULL) {
        v17 = v16->f0x30_8;
        if (v17 == 2) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v16->f0x9c_32))), local_b8);
            v18 = *(uint128_t *)local_b8;
            v19 = v_fmul32x4(v18, v18);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 1.0f) {
                v20 = (struct s_142cf8eb0_43 *)sub_14522be80(v16->f0x9c_32);
                if (v20 != NULL) {
                    if (__builtin_expect(!!((int32_t)v20->f0x15f0_32 > 0), 1)) {
                        return 1;
                    }
                }
            }
        } else if (v17 == 3) {
            v21 = v16->f0x9c_32;
            v22 = ((struct s_1400eedf0_33 *)(*(ptr_u *)(sub_144dd79f0(v21) + 4584)));
            if (v22 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                if ((uint8_t)sub_145156580(v22->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v22->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                    v23 = (struct s_142cf8eb0_42 *)sub_144d9f7c0(v21);
                    v15 = 1;
                    if (__builtin_expect(!!(v23->f0x1490_f32 > 0.0f), 1)) {
                        return v15;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v7), 1)) {
        return 0;
    }
    v24 = v6->f0x3c0_64;
    if ((v24 >> 46) & 1) {
        v25 = v6->f0x3b8_32;
        if (v25 >= 1) {
            v26 = 0;
            while ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v26 << 2) + 850) << 16 != 0x16e0000) {
                v26 = v26 + 1;
                if ((uint64_t)v25 == v26) goto L_b26;
            }
            v27 = sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 366);
            if (__builtin_expect(!!(v27 != 0), 1)) {
                return 1;
            }
        }
    }
L_b26:
    if (((uint8_t)v24 & 0x20) == 0) {
        return 0;
    }
    v28 = v6->f0x3b8_32;
    if (v28 < 1) {
        return 0;
    }
    v29 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v29 << 2) + 850) << 16 != 0x850000) {
        v29 = v29 + 1;
        if ((uint64_t)v28 == v29) {
            return 0;
        }
    }
    v30 = sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 133);
    if (v30 != 0) {
        return 1;
    }
    return 0;
}
