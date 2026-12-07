#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f259e0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/scene/scene_140129a30.h"
#include "americas/src/sub_story/game/audio/audio_140487730.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_144f259e0(struct s_144f259e0_0 *a1, struct s_144f259e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144f259e0_32 *v1;
    uint8_t v2, v7, v8, v25;
    struct s_140094360_1 *v3;
    uint64_t v4, v6, v11, v13, v20, v23, v26, v29;
    struct s_144f259e0_33 *v5, *v10;
    struct s_144f259e0_34 *v9, *v27, *v30;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v31;
    struct s_144f259e0_35 *v24;
    uint32_t v28;
    uint8_t local_38[8];

    v1 = (struct s_144f259e0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_8;
    if (v2 == 255) {
        return;
    }
    v3 = (struct s_140094360_1 *)a5;
    v4 = v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v2 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3);
    v5 = *(ptr_u *)v4;
    v6 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v6 != (uint64_t)sub_145161cf0) {
        ((fn_t)v6)(a1, v5, a3);
        v7 = a2->f0x8_8;
        if (v7 == 255) goto L_b33;
        v8 = v7;
        a3 = (uint32_t)a3;
    } else {
        v9 = (struct s_144f259e0_34 *)a1->f0x8_64;
        v10 = (struct s_144f259e0_33 *)v9->f0x10_64;
        if (v10 == v5) {
            v8 = v2;
        } else {
            if (v5 == NULL || v10 == NULL) {
                v11 = 0x700002f0ff;
            } else {
                v12 = (void *)v10->f0xe8_64;
                if (v12 == NULL) {
                    v13 = 4113;
                } else {
                    v14 = (void *)v5->f0xe8_64;
                    if (v14 == NULL) {
                        v13 = 4113;
                    } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                        v13 = 4113;
                    } else if (v5->f0x108_8 != v10->f0x108_8) {
                        v13 = 4113;
                    } else {
                        v13 = 0;
                    }
                }
                v15 = (void *)v10->f0xf0_64;
                if (v15 == NULL) {
                    v13 = v13 | 0x2022;
                } else {
                    v16 = (void *)v5->f0xf0_64;
                    if (v16 == NULL) {
                        v13 = v13 | 0x2022;
                    } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                        v13 = v13 | 0x2022;
                    } else if (v5->f0x109_8 != v10->f0x109_8) {
                        v13 = v13 | 0x2022;
                    }
                }
                v17 = (void *)v10->f0xf8_64;
                if (v17 == NULL) {
                    v13 = v13 | 0x4044;
                } else {
                    v18 = (void *)v5->f0xf8_64;
                    if (v18 == NULL) {
                        v13 = v13 | 0x4044;
                    } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                        v13 = v13 | 0x4044;
                    } else if (v5->f0x10a_8 != v10->f0x10a_8) {
                        v13 = v13 | 0x4044;
                    }
                }
                v19 = (void *)v10->f0x100_64;
                if (v19 == NULL) {
                    v20 = v13 | 0x8088;
                    v11 = v20 | 0x20000;
                } else {
                    v21 = (void *)v5->f0x100_64;
                    if (v21 == NULL) {
                        v13 = v13 | 0x8088;
                    } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                        v13 = v13 | 0x8088;
                    } else if (v5->f0x10b_8 != v10->f0x10b_8) {
                        v13 = v13 | 0x8088;
                    }
                    v11 = v13 | 0x20000;
                }
            }
            v9->f0x10_64 = (uint64_t)v5;
            v9->f0x20_64 = v9->f0x20_64 | v11;
            v8 = v2;
        }
    }
    v22 = (void *)v1->f0xc68_64;
    v23 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22 + ((uint64_t)v8 << 2)) >> 15) & 0x1ff) * 24 + 5);
    v24 = *(ptr_u *)(v1->f0xc60_64 + (v23 << 3));
    if (v24 != NULL) {
        v25 = v24->f0x10f_8;
        if (v25 != 2) {
            if (v25 == 1) {
                VCALL(a1, 17)(a1, (uint32_t)a3, a3, v22);
            }
        } else {
            v26 = *(uint64_u *)(a1->f0x0_64 + 128);
            if (v26 != (uint64_t)sub_140129a30) {
                ((fn_t)v26)(a1, (uint32_t)a3, 0, v22);
            } else {
                v27 = (struct s_144f259e0_34 *)a1->f0x8_64;
                *(uint32_u *)local_38 = a3;
                *(uint32_u *)&local_38[4] = 0;
                sub_144e96580(v27, local_38, 2, 0);
            }
        }
    }
L_b33:
    v28 = a4 << 5;
    v29 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (v29 != (uint64_t)sub_140487730) {
        ((fn_t)v29)(a1, v3, v28); return;
    }
    v30 = (struct s_144f259e0_34 *)a1->f0x8_64;
    v30->f0x121a4_8 = 1;
    sub_140094360(v30, v3, v28);
    if ((*(uint32_u *)v30->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144f25d00(v30) == 0) {
        return;
    }
    v31 = (void *)v30->f0x12198_64;
    while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
        sub_140037a50(v31, 0, 1);
    }
    sub_1456a4940(v30, __noarg, __noarg); return;
}
