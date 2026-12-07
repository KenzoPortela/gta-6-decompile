#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9d980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_14631ee50::vf3(uint32_t a2)
{
    struct s_141b9d9b0_0 *v1;

    v1 = (struct s_141b9d9b0_0 *)this->f0xb80_64;
    if (v1 != NULL) {
        sub_141b9d9b0(v1, a2);
        this->f0xb80_64 = 0;
    }
    return;
}

void sub_141b9d9b0(struct s_141b9d9b0_0 *a1, uint32_t a2)
{
    uint16_t v1, v18, v21, v23;
    void *v2, *v8, *v11, *v15, *v22;
    uint64_t v3, v4, v6, v9, v12, v13, v14, v19, v20, v24, v25;
    struct s_141b9d9b0_32 *v5;
    struct s_141b9d9b0_34 *v7;
    uint32_t v10, v26, v27;
    struct s_141b9d9b0_33 *v16;
    int32_t v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa26978)));
    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aa26950)));
    }
    v1 = *(uint16_u *)&g_14aa26948;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14aa26940;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a1) goto continue_141b9d9fa;
            v4 = (uint64_t)(uint32_t)v3 << 3;
            v5 = ((struct s_1415d5f10_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v5->f0x20_32 = a2;
            v6 = *(uint64_u *)&g_14aa26928;
            if (v6 == 0) {
                v7 = ((struct s_141b9d9b0_34 *)(*(ptr_u *)&g_14aa26930));
                if (v7 != NULL) {
                    v7->f0x10_64 = (uint64_t)v5;
                    v5->f0x18_64 = *(uint64_u *)&g_14aa26930;
                    *(ptr_u *)&g_14aa26930 = v5;
                    if (*(uint64_u *)&g_14aa26928 == 0) {
                        *(ptr_u *)&g_14aa26928 = v5;
                    }
                } else {
                    v8 = (void *)&g_14aa26930;
                    *(ptr_u *)v8 = v5;
                    *(ptr_u *)&g_14aa26928 = v5;
                }
            } else {
                v5->f0x10_64 = v6;
                v9 = *(uint64_u *)&g_14aa26928 + 24;
                *(ptr_u *)v9 = v5;
                *(ptr_u *)&g_14aa26928 = v5;
            }
            *(uint64_u *)&g_14aa26938 = *(uint64_u *)&g_14aa26938 + 1;
            v10 = (uint32_t)v1 - 1;
            v11 = *(ptr_u *)&g_14aa26940;
            *(uint16_u *)&g_14aa26948 = v10;
            *(uint64_u *)(((char *)(v11)) + v4) = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3));
            if ((uint16_t)v10 < 2) break;
            v12 = *(uint64_u *)&g_14aa26940;
            v13 = 1;
            v14 = v10;
            do {
                v15 = (void *)(v12 + (v13 << 3));
                v16 = ((struct s_14001b020_1 *)(*(ptr_u *)v15));
                if (v16 == NULL) goto continue_b31;
                v17 = v16->f0x8_32;
                if (v17 < 0) goto continue_b31;
                if (v16->f0x0_64 != a1->f0x0_64 || (uint32_t)v17 != a1->f0x8_32) goto continue_b31;
                v18 = v14 - 1;
                *(uint16_u *)&g_14aa26948 = v18;
                *(uint64_u *)v15 = *(uint64_u *)(v12 + ((uint64_t)v18 << 3));
                if (v18 != *(uint16_u *)&g_14aa2694a) {
                    if (v18 != 0) {
                        v19 = (uint64_t)v18 + 1;
                        do {
                            v20 = *(uint64_u *)&g_14aa26940 + (v19 << 3);
                            *(uint64_u *)(v20 - 8) = *(uint64_u *)(v20 - 16);
                            v19 = v19 - 1;
                        } while (v19 > 1);
                    }
                    *(uint16_u *)&g_14aa26948 = v14;
                    *(ptr_u *)*(uint64_u *)&g_14aa26940 = v16;
                    v12 = *(uint64_u *)&g_14aa26940;
                } else {
                    v21 = (uint32_t)v14 + 15;
                    *(uint16_u *)&g_14aa2694a = v21;
                    v12 = sub_144d9c140(16, (uint32_t)v21 << 3);
                    *(ptr_u *)v12 = v16;
                    v22 = *(ptr_u *)&g_14aa26940;
                    v23 = *(uint16_u *)&g_14aa26948;
                    if (v23 != 0) {
                        v24 = (uint64_t)v23 << 3;
                        v25 = 0;
                        do {
                            *(uint64_u *)(v12 + v25 + 8) = *(uint64_u *)(((char *)(v22)) + v25);
                            v25 = v25 + 8;
                        } while (v24 != v25);
                        v22 = *(ptr_u *)&g_14aa26940;
                    }
                    if (v22 == NULL) {
                        v26 = v23;
                    } else {
                        sub_144d9c130(((uint64_t)(v22)));
                        v26 = *(uint16_u *)&g_14aa26948;
                    }
                    v27 = v26 + 1;
                    *(uint64_u *)&g_14aa26940 = v12;
                    *(uint16_u *)&g_14aa26948 = v27;
                    v14 = v27;
                }
            continue_b31:
                v13 = v13 + 1;
            } while (v13 < (uint16_t)v14);
            break;
        continue_141b9d9fa:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa26950)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa26978))); return;
}
