#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140bb2100(struct s_140bb2100_0 *a1)
{
    struct s_140bb2100_32 *v1;
    struct s_1402c5990_1 *v2;
    uint64_t v3, v8, v16, v18, v22, v29;
    struct s_145454950_0 *v4;
    void *v5, *v6, *v12, *v24;
    uint32_t v7, v10, v11, v17, v20, v21, v25, v26;
    struct s_140bb2100_33 *v9;
    struct s_140bb2100_34 *v13;
    uint8_t v14;
    struct s_1402c5990_1 *v15;
    struct s_140bb2100_35 *v19;
    struct s_140bb2100_36 *v23;
    struct s_140bb2100_37 *v27;
    struct s_1402c5990_1 *v28;
    uint8_t local_2130[16];
    uint8_t local_2118[208];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    a1->f0x0_64 = 0xffffffff00000000;
    if (v1 != NULL) {
        v2 = (struct s_1402c5990_1 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1451986d0(v2, local_2118);
            v3 = *(uint64_u *)local_2118;
            a1->f0x0_64 = v3;
            if ((uint32_t)v3 != 0) {
                return;
            }
            v4 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
            if (v4 != NULL) {
                sub_145454950(v4, local_2118);
                v5 = *(ptr_u *)&local_2118[8];
                v6 = *(ptr_u *)&local_2118[16];
                while (v5 != v6) {
                    v7 = *(uint32_u *)v5;
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 == 0x1ffff) goto continue_b8;
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 == NULL) goto continue_b8;
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b8;
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) goto continue_b8;
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) goto continue_b8;
                    *(ptr_u *)local_2118 = v5;
                    v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
                    v14 = 0;
                    for (;;) {
                        v15 = (struct s_1402c5990_1 *)v13->f0x38_64;
                        if (v15 != NULL) {
                            sub_1451986d0(v15, local_2130);
                            v16 = *(uint64_u *)local_2130;
                            a1->f0x0_64 = v16;
                            if ((uint32_t)v16 != 0) {
                                return;
                            }
                        }
                        v5 = v5 + 4;
                        for (;;) {
                            if (v5 == v6) goto L_b29;
                            v17 = *(uint32_u *)v5;
                            v18 = (uint64_t)v17 & 0x1ffff;
                            if (v18 != 0x1ffff) {
                                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                                if (v19 != NULL) {
                                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                                    if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                                        v21 = v19->f0x30_32;
                                        if ((v20 & v21) != v21) {
                                            v22 = 0;
                                            goto continue_b21;
                                        }
                                        v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                                        goto continue_b21;
                                    }
                                }
                            }
                            v22 = 0;
                        continue_b21:
                            if (v22 != 0) {
                                if ((uint32_t)v18 == 0x1ffff) goto L_b29;
                                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                                if (v23 == NULL) goto L_b29;
                                break;
                            }
                            v5 = v5 + 4;
                        }
                        v24 = (void *)v23->f0x0_64;
                        v25 = v23->f0x30_32;
                        v26 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
                        if (((v14 | (v24 == NULL) | ((((v17 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0)) & 1) != 0) goto L_b29;
                        v13 = v24 + v23->f0x8_32 * (uint32_t)v18;
                        v14 = 1;
                    }
                continue_b8:
                    v5 = v5 + 4;
                }
            }
        }
    }
L_b29:
    v27 = *(ptr_u *)&g_14abbf348;
    if (v27->f0x14_16 == 0) {
        return;
    }
    sub_144f2b0e0(local_2118);
    *(uint32_u *)&local_2118[128] = 0;
    *(uint64_u *)&local_2118[16] = 0x42c8000042c80000;
    *(uint64_u *)&local_2118[24] = 0x42c8000042c80000;
    *(uint64_u *)&local_2118[144] = 0xffffffffffffffff;
    *(uint64_u *)&local_2118[152] = 0;
    *(uint64_u *)&local_2118[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2118[168] = 14;
    *(uint32_u *)&local_2118[172] = 0;
    *(uint16_u *)&local_2118[176] = 1;
    *(ptr_u *)&local_2118[200] = local_2048;
    *(uint64_u *)&local_2118[192] = 1024;
    sub_1453b1680(local_2130, v27, local_2118);
    if (sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2130 + 0x141a8), *(uint64_u *)&local_2130[8]) == 0) {
        v28 = NULL;
    } else {
        v28 = (struct s_1402c5990_1 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2130 + 0x141a8), *(uint64_u *)&local_2130[8]);
    }
    sub_1402c5990(a1, v28);
    sub_140740bc0(local_2130);
    *(uint32_u *)&local_2118[196] = 0;
    v29 = *(uint64_u *)&local_2118[200];
    if ((uint64_t)local_2048 == v29 || v29 == 0) {
        return;
    }
    sub_144d9c130(v29);
    return;
}
