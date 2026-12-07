#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581c980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"

void sub_14581c980(struct class_1461bf888 *a1, struct s_14581c980_1 *a2, struct s_14581c980_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14529f360_0 *v1;
    struct s_14581c980_32 *v2;
    struct s_14047f650_0 *v3;
    uint32_t v4, v5, v11, v12, v15, v16, v17, v18, v19, v20;
    uint8_t v6;
    uint16_t v7, v23;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_14581c980_33 *v10;
    int8_t v13;
    uint64_t v14;
    void *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v24;
    uint8_t local_8e8[16];
    uint128_t local_8d8;
    uint64_t local_8c8;
    uint8_t local_858[653];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_430[144];
    uint8_t local_3a0[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    ((struct class_1461bf888 *)(a1))->ctor_5();
    if (v1 != NULL) {
        v2 = (struct s_14581c980_32 *)a5;
        *(uint64_u *)local_8e8 = a3->f0x14_64;
        *(uint64_u *)&local_8e8[8] = a3->f0x1c_64;
        if ((uint8_t)sub_1451565c0(v2->f0x40_32, v2->f0x58_32) != 0) {
            if ((uint8_t)sub_140d49890(v1, v2) != 0) {
                if ((uint32_t)sub_141059680(v1, v2) == 5) {
                    v3 = (struct s_14047f650_0 *)sub_145418c10(v1, v2);
                    sub_140f20b70(a1, v2);
                    goto L_b10;
                }
            }
        }
        local_8d8 = *(uint128_t *)a3;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(local_8e8)), &local_8d8);
        v4 = a3->f0x40_32;
        if (((uint8_t)v4 & 1) != 0) {
            *(uint8_t *)&local_858[652] = 0;
        } else {
            if ((uint8_t)a4 != 0) {
                v5 = 0x3f000000;
            } else {
                v5 = *(uint32_u *)&g_14a950bbc;
            }
            *(uint32_u *)&local_858[644] = v5;
        }
        v6 = (v4 >> 19) & 1;
        sub_140402630(((struct s_1401bd0b0_0 *)(local_858)), 14, v6);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_858)), 13, v6);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_430)), ((struct class_14641c458 *)(local_3a0)));
        sub_140f20b70(a1, ((struct class_1461bf888 *)(local_430)));
        v3 = (struct s_14047f650_0 *)sub_145418c10(v1, a1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->dtor();
        local_8c8 = (uint64_t)&g_1466e1680;
        v7 = *(uint16_u *)&local_510[18];
        if (v7 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_510[8])), v7);
        }
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v9 = (struct s_1450cb0e0_0 *)local_518;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_518);
        }
    L_b10:
        if (v3 != NULL) {
            v10 = (struct s_14581c980_33 *)sub_14047f650(v3, 0xffffffff);
            if (v10 != NULL) {
                v11 = (uint8_t)sub_144e72530(a2->f0x9c_32) != 0 ? (uint32_t)0xa21bd53b : 0x86075b97;
                sub_1405c23b0(v10, v11);
                if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
                    sub_141aa1ce0(((struct s_1401bd0b0_0 *)(((char *)((void *)v10)) + 112)), 1);
                }
                v10->f0x3d0_64 = ((v10->f0x3d0_64 & 0xffefffdffffffffb) + ((uint64_t)((a3->f0x40_32 >> 20) & 1) << 2)) | 0x10002000000000;
                v10->f0x398_64 = a3->f0x48_64;
                v10->f0x3d9_8 = v10->f0x3d9_8 | 0x20;
                v12 = a3->f0x40_32;
                if (((uint8_t)v12 & 4) != 0) {
                    v13 = v12;
                } else {
                    sub_14040bf10(((struct s_14040bf10_0 *)(v10)), a3->f0x10_32);
                    v10->f0x2fc_8 = 1;
                    v13 = a3->f0x40_32;
                }
                if ((v13 & 8) != 0) {
                    v10->f0x2fd_8 = 0;
                }
                if (v13 < 0) {
                    sub_1435382f0(((struct s_1401bd0b0_0 *)(((char *)((void *)v10)) + 112)), 1);
                }
                if (a3->f0x68_16 != 0) {
                    v14 = 0;
                    for (;;) {
                        sub_145d59dd0(v10, ((struct s_1400016d0_33 *)(*(uint64_u *)(a3->f0x60_64 + (v14 << 3)))));
                        v14 = v14 + 1;
                        if (v14 >= a3->f0x68_16) break;
                    }
                }
                v15 = a3->f0x40_32;
                v16 = v10->f0x3d8_32;
                if ((v15 >> 11) & 1) {
                    v17 = v16 | 2;
                    v10->f0x3d8_32 = v17;
                    v18 = a3->f0x40_32;
                    v19 = v17;
                } else {
                    v18 = v15;
                    v19 = v16;
                }
                if ((v18 >> 12) & 1) {
                    v20 = v19 | 0x800000;
                    v10->f0x3d8_32 = v20;
                    v18 = a3->f0x40_32;
                    v19 = v20;
                }
                v10->f0x388_32 = (v18 >> 2) & 0x4000;
                v10->f0x3d8_32 = ((a3->f0x40_32 >> 9) & 0x100) | (v19 & 0xfffffeff);
                if ((a3->f0x42_8 & 0x40) != 0) {
                    v21 = ((char *)((void *)v10)) + 112;
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(v21)), 4);
                    sub_1404026b0(((struct s_1401bd0b0_0 *)(v21)), 4);
                    sub_1405c26a0(((struct s_1401bd0b0_0 *)(v21)), ((char *)((void *)v10)) + 148, 0.0f);
                    sub_1405c26a0(((struct s_1401bd0b0_0 *)(v21)), ((char *)((void *)v10)) + 196, 0.0f);
                    sub_1435382c0(((struct s_1401bd0b0_0 *)(v21)), 0, 0.0);
                    sub_1435382c0(((struct s_1401bd0b0_0 *)(v21)), 1, 0.0);
                    sub_1435382c0(((struct s_1401bd0b0_0 *)(v21)), 2, 0.0);
                    sub_1435382c0(((struct s_1401bd0b0_0 *)(v21)), 3, 0.0);
                    sub_1435382c0(((struct s_1401bd0b0_0 *)(v21)), 4, 0.0);
                }
            }
        }
    }
    v22 = (struct s_1450cb0e0_0 *)a3->f0x70_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)a3)) + 112);
    }
    a3->f0x70_64 = 0;
    v23 = a3->f0x6a_16;
    if (v23 != 0) {
        sub_140155e40(((void *)(a3->f0x60_64)), v23);
    }
    v24 = (struct s_1450cb0e0_0 *)a3->f0x58_64;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, ((char *)((void *)a3)) + 88);
    }
    a3->f0x58_64 = 0;
    return;
}
