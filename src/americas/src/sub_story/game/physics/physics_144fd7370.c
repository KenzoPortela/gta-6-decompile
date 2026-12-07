#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/audio/audio_1402951a0.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/peds/peds_1454bacb0.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_144fd7370(struct s_144fd7370_0 *a1, struct s_144fd7370_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144fd7370_32 *v1;
    uint8_t v2;
    void *v3, *v5, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v29;
    uint32_t v4, v24;
    uint64_t v6, v8, v9, v12, v14, v21, v23, v25, v27;
    struct s_144fd7370_33 *v7, *v11;
    struct s_144fd7370_34 *v10, *v26, *v28;
    uint32_t local_44;

    v1 = (struct s_144fd7370_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_8;
    if (v2 == 255) {
        return;
    }
    v3 = (void *)v1->f0xc68_64;
    v4 = a5;
    v5 = (void *)v1->f0xc70_64;
    v6 = v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + (uint64_t)((*(uint32_u *)(v3 + ((uint64_t)v2 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3);
    v7 = *(ptr_u *)v6;
    v8 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v8 != (uint64_t)sub_145161cf0) {
        ((fn_t)v8)(a1, v7);
        v3 = (void *)v1->f0xc68_64;
        v9 = a2->f0x8_8;
        v5 = (void *)v1->f0xc70_64;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v10 = (struct s_144fd7370_34 *)a1->f0x8_64;
        v11 = (struct s_144fd7370_33 *)v10->f0x10_64;
        if (v11 == v7) {
            v9 = v2;
        } else {
            if (v7 == NULL || v11 == NULL) {
                v12 = 0x700002f0ff;
            } else {
                v13 = (void *)v11->f0xe8_64;
                if (v13 == NULL) {
                    v14 = 4113;
                } else {
                    v15 = (void *)v7->f0xe8_64;
                    if (v15 == NULL) {
                        v14 = 4113;
                    } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                        v14 = 4113;
                    } else if (v7->f0x108_8 != v11->f0x108_8) {
                        v14 = 4113;
                    } else {
                        v14 = 0;
                    }
                }
                v16 = (void *)v11->f0xf0_64;
                if (v16 == NULL) {
                    v14 = v14 | 0x2022;
                } else {
                    v17 = (void *)v7->f0xf0_64;
                    if (v17 == NULL) {
                        v14 = v14 | 0x2022;
                    } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                        v14 = v14 | 0x2022;
                    } else if (v7->f0x109_8 != v11->f0x109_8) {
                        v14 = v14 | 0x2022;
                    }
                }
                v18 = (void *)v11->f0xf8_64;
                if (v18 == NULL) {
                    v14 = v14 | 0x4044;
                } else {
                    v19 = (void *)v7->f0xf8_64;
                    if (v19 == NULL) {
                        v14 = v14 | 0x4044;
                    } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                        v14 = v14 | 0x4044;
                    } else if (v7->f0x10a_8 != v11->f0x10a_8) {
                        v14 = v14 | 0x4044;
                    }
                }
                v20 = (void *)v11->f0x100_64;
                if (v20 == NULL) {
                    v21 = v14 | 0x8088;
                    v12 = v21 | 0x20000;
                } else {
                    v22 = (void *)v7->f0x100_64;
                    if (v22 == NULL) {
                        v14 = v14 | 0x8088;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                        v14 = v14 | 0x8088;
                    } else if (v7->f0x10b_8 != v11->f0x10b_8) {
                        v14 = v14 | 0x8088;
                    }
                    v12 = v14 | 0x20000;
                }
            }
            v10->f0x10_64 = (uint64_t)v7;
            v10->f0x20_64 = v10->f0x20_64 | v12;
            v9 = v2;
        }
    }
    v23 = v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + (uint64_t)((*(uint32_u *)(v3 + (v9 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3);
    v24 = (uint32_t)*(uint8_t *)(*(uint64_u *)v23 + 271) - 1;
    if (v24 <= 3) {
        switch ((uint64_t)v24) {
        case 0:
            v25 = *(uint64_u *)(a1->f0x0_64 + 136);
            if (v25 != (uint64_t)sub_1454bacb0) {
                ((fn_t)v25)(a1, (uint32_t)a3);
            } else {
                v26 = (struct s_144fd7370_34 *)a1->f0x8_64;
                local_44 = a3;
                sub_144e96580(v26, &local_44, 1, 0);
            }
            break;
        case 1:
            VCALL(a1, 16)(a1, (uint32_t)a3, (uint32_t)a4);
            break;
        case 2:
            VCALL(a1, 15)(a1, (uint32_t)a3, (uint32_t)a4, 0xffffffff);
            break;
        case 3:
            VCALL(a1, 14)(a1, (uint32_t)a3, (uint32_t)a4, 0xffffffff, 0xffffffff);
            break;
        default:
            __unreachable();
        }
    }
    v27 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (v27 != (uint64_t)sub_1402951a0) {
        ((fn_t)v27)(a1, v4, 1, 1); return;
    }
    v28 = (struct s_144fd7370_34 *)a1->f0x8_64;
    v28->f0x121a4_8 = 1;
    sub_14013e340(v28, v4, 1, 1);
    if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144f25d00(v28) == 0) {
        return;
    }
    v29 = (void *)v28->f0x12198_64;
    while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
        sub_140037a50(v29, 0, 1);
    }
    sub_1456a4940(v28, __noarg, __noarg); return;
}
