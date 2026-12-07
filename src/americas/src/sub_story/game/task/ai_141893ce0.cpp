#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/task/ai_140ac4d20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/task/ai_14178ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_142cbeb70.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_142cbefc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

void sub_141893ce0(struct s_141893ce0_0 *a1, struct s_141893ce0_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v10, v15, v35;
    uint8_t v2;
    struct s_141893ce0_33 *v3;
    struct s_141893ce0_32 *v4;
    uint64_t v7, v11, v20, v22, v27, v29, v30, v32;
    bool v8;
    void *v9, *v12, *v13, *v33;
    struct s_141893ce0_34 *v14, *v17, *v23, *v24;
    struct s_142cbee30_0 *v16;
    struct s_141893ce0_35 *v18;
    struct s_141893ce0_36 *v19;
    struct s_1451dc190_0 *v21;
    struct s_141893ce0_37 *v25;
    struct s_141893ce0_39 *v26;
    struct s_141893ce0_41 *v28;
    struct s_141893ce0_44 *v31;
    struct s_1416f5440_0 *v34;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[228];
    uint8_t local_f8[184];

    v1 = a1->f0x0_32;
    v2 = a3;
    if (v1 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141893ce0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_144fb28c0(v3->f0x9c_32);
    if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
        v2 = (uint8_t)a3 | a1->f0x11dc_8;
    }
    v8 = a2 == NULL;
    if ((((uint8_t)v7 ^ 1) | v8) == 0) {
        if ((a2->f0x1c_8 & 8) != 0) {
            v9 = ((char *)((void *)a2)) + 8;
            if (v2 == 0) {
                v10 = 0;
            } else {
                v10 = a1->f0x11d0_32;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
            sub_142cbeb70(a1, a2, ((struct s_1403feb80_0 *)(v9)), ((struct s_1402246e0_0 *)(local_218)), v10);
            if ((a2->f0x1c_8 & 0x10) != 0) {
                sub_141aa9b10(((struct s_1402246e0_0 *)(local_218)), 0x3755f240);
            }
            sub_141799750(*(uint64_u *)(((char *)(sub_144dd30d0(v3->f0x9c_32))) + 8), ((struct s_1400010f0_32 *)(local_218)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            if (*(uint16_u *)&local_218[226] == 0) {
                return;
            }
            v11 = *(uint64_u *)&local_218[216];
            if (v11 == 0) {
                return;
            }
            sub_144d9c130(v11);
            return;
        }
    }
    v12 = ((char *)((void *)a1)) + 4056;
    *(uint128_u *)&a1->f0xfc8_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(v12)));
    a1->f0x12d8_64 = a1->f0x12d8_64 & 0xfffffddffffbffff;
    if (v2 == 0) {
        a1->f0x11d5_64 = 0;
        a1->f0x11d0_64 = 0;
    }
    if (v8) {
        return;
    }
    v13 = (void *)sub_144f200a0(a1->f0x68_32);
    if ((uint8_t)v7 == 0) {
        return;
    }
    v14 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) + 8));
    if ((a2->f0x40_8 & 0x40) != 0) {
        v15 = a2->f0x3c_32;
        v16 = ((struct s_142cbee30_0 *)(*(ptr_u *)&g_14abb6910));
        local_22c = v15;
        v17 = (struct s_141893ce0_34 *)((struct class_146351ac8 *)(v16))->sub_142cbee30(v3, v13, v15, ((uint64_t)(local_218)), 0);
        v14 = v17 != NULL ? v17 : v14;
        v18 = (struct s_141893ce0_35 *)sub_144da6540(v3->f0x9c_32);
        if (v18 != NULL) {
            v19 = (struct s_141893ce0_36 *)v18->f0x1098_64;
            if (v19 != NULL) {
                v20 = ((uint64_t)(sub_14178ecf0(v19->f0xc8_32, ((void *)(v19->f0xd0_64)), local_22c)));
                if (v20 != 0) {
                    v21 = ((struct s_1403222f0_0 *)(*(ptr_u *)v20));
                    local_220 = v20;
                    v22 = ((uint64_t)(sub_1451dc190(v21)));
                    local_228 = v22;
                    if (v22 != 0) {
                        a1->f0xfc8_64 = (uint64_t)a2;
                        v23 = (struct s_141893ce0_34 *)sub_14223b990(v19->f0xd8_32, ((void *)(v19->f0xe0_64)), local_22c);
                        v24 = v23 != NULL ? v23 : v14;
                        a1->f0xfd0_64 = (uint64_t)v24;
                        v25 = (struct s_141893ce0_37 *)local_228;
                        if ((uint32_t)sub_142cbefc0(a2, ((struct s_142cbefc0_1 *)(v24)), ((struct s_140ac4de0_36 *)(v25))) == 2) {
                            v25->f0x2ad_8 = v25->f0x2ad_8 | 0x40;
                        }
                        sub_140322280(((struct s_140322280_0 *)(v12)), ((struct s_1403222f0_0 *)(v25)));
                        sub_14068ade0(((struct s_140322280_0 *)(local_220)));
                        sub_14223b650(((struct s_140d005c0_33 *)(*(uint64_u *)(((char *)(sub_144da6540(v3->f0x9c_32))) + 4248))));
                        v26 = ((struct s_141893ce0_39 *)(*(ptr_u *)&g_14ab760a0));
                        v27 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
                        sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(v26->f0x440_64 + 648))), ((void *)(v27)));
                        v28 = ((struct s_141893ce0_41 *)(*(ptr_u *)&g_14ab760a0));
                        v29 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
                        sub_140af8990(((struct class_1461fd800 *)(*(uint64_u *)(v28->f0x440_64 + 648))), v29);
                        return;
                    }
                }
            }
        }
    }
    if (v14->f0x0_32 == 0) {
        return;
    }
    if (sub_140a60af0(v3, 0) != 0) {
        a1->f0xfc8_64 = (uint64_t)a2;
        a1->f0xfd0_64 = (uint64_t)v14;
        v30 = a1->f0x12d8_64;
        a1->f0x12d8_64 = v2 == 0 ? (v30 & 0xfffffddfffffffff) | 0x2000000000 : v30 | 0x22000000000;
        v31 = ((struct s_141893ce0_44 *)(*(ptr_u *)&g_14ab760a0));
        v32 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
        sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(v31->f0x440_64 + 648))), ((void *)(v32))); return;
    }
    if ((uint8_t)sub_144e72530(v3->f0x9c_32) == 0 || v14->f0x0_32 == 0) {
        return;
    }
    if (sub_1453df200(v3->f0x30_8) == 0) {
        return;
    }
    v33 = (void *)VCALL(v3, 45)(v3, 1);
    if (v33 == NULL) {
        return;
    }
    v34 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v33, 44)(v33))), 0xe61709e7);
    if (v34 == NULL) {
        return;
    }
    v35 = sub_140115aa0(((void *)(".Animals")), v14->f0x0_32) * 9;
    sub_1416f53f0(v34, ((v35 >> 11) ^ v35) * 0x8001); return;
}
