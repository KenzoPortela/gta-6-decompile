#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1454d0ec0(void)
{
    int32_t v1, v18, v19;
    void *v2, *v5, *v6, *v16, *v20;
    uint64_t v3;
    struct s_1454d0ec0_32 *v4;
    int64_t v7, v21;
    uint8_t v8;
    struct s_1454d0ec0_33 *v9, *v12;
    uint32_t v10, v14;
    struct s_1443e0410_0 *v11;
    struct s_1409519a0_0 *v13;
    struct s_1454d0ec0_34 *v15;
    struct s_1409519a0_0 *v17;
    uint64_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[752];
    uint8_t local_6e[46];

    sub_140004b40(&g_14aa27c68);
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14aa27c88;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 == NULL) goto continue_1454d0efd;
            for (;;) {
                if (v4->f0x30_64 != 0) {
                    if (*(int32_u *)&g_14aa282a0 > 0) {
                        v5 = (void *)v4 + 32;
                        local_410 = (uint64_t)v4 + 16;
                        v6 = (void *)&g_14aa27cc8;
                        v7 = 0;
                        v8 = 0;
                        for (;;) {
                            if (*(uint64_u *)(v6 - 40) == v4->f0x30_64) {
                                sub_1443dff00(local_410);
                                v9 = (struct s_1454d0ec0_33 *)sub_1443e04a0(*(uint64_u *)v6, *(uint64_u *)(v6 - 8));
                                v8 = 1;
                                if (v9 != NULL) {
                                    if (sub_144da31b0(v5) == 0) {
                                        v10 = (uint32_t)sub_144e66270(v9->f0x28_32);
                                        if (v10 != 0xe38fcf16 && v10 != 0) {
                                            v11 = (struct s_1443e0410_0 *)local_410;
                                            local_3f8 = *(uint128_t *)(v6 - 24);
                                            sub_1443e0410(v11, v9->f0x28_64, &local_3f8);
                                        }
                                    }
                                    v12 = (struct s_1454d0ec0_33 *)v4->f0x28_64;
                                    if (v12 != NULL) {
                                        v13 = (struct s_1409519a0_0 *)sub_144da31b0(v5);
                                        if (v13 != NULL && v9 != v12) {
                                            sub_1409519a0(v13, 1, 0x7585d45d);
                                        }
                                    }
                                    if (sub_144da31b0(v5) == 0) {
                                        v14 = (uint32_t)sub_144e66270(v9->f0x90_32);
                                        if (v14 != 0xe38fcf16 && v14 != 0) {
                                            sub_1452b3070(local_3e8);
                                            *(uint128_t *)local_3e8 = *(uint128_t *)(v6 - 24);
                                            *(uint64_u *)&local_3e8[744] = v4->f0x58_64;
                                            sub_14544b920(local_3e8, 0xc3628da0, *(uint32_u *)(g_149ce48dc + ((uint64_t)*(uint8_t *)&g_149ce48e8 << 2)), 1);
                                            sub_140203990(&g_14aa27b80, v9->f0x90_64, v5, local_3e8);
                                            sub_144de1380(local_6e);
                                        }
                                    }
                                    v15 = (struct s_1454d0ec0_34 *)sub_144da31b0(v5);
                                    if (v15 != NULL) {
                                        v16 = (void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                        local_408 = *(uint128_t *)(v6 - 24);
                                        sub_145020110(v16, &local_408, 1);
                                    }
                                    v4->f0x28_64 = (uint64_t)v9;
                                }
                            }
                            v7 = v7 + 1;
                            v6 = v6 + 48;
                            if (v7 >= *(int32_u *)&g_14aa282a0) break;
                        }
                        if ((v8 & 1) != 0) goto L_b8;
                    }
                    v17 = (struct s_1409519a0_0 *)sub_144da31b0((void *)v4 + 32);
                    if (v17 != NULL) {
                        sub_1409519a0(v17, 1, 0x7585d45d);
                    }
                }
            L_b8:
                v4 = (struct s_1454d0ec0_32 *)v4->f0xa0_64;
                if (v4 == NULL) {
                    v18 = *(uint32_u *)&g_14aa27c90;
                    v19 = v3 + 1;
                    if (v19 < v18) {
                        v20 = *(ptr_u *)&g_14aa27c88;
                        v21 = (int64_t)v19 + 1;
                        for (;;) {
                            v4 = *(ptr_u *)(v20 + (v21 << 3) - 8);
                            if (((v4 == NULL) & (v21 < v18)) != 0) {
                                v21 = v21 + 1;
                            } else {
                                break;
                            }
                        }
                        v3 = v21 - 1;
                    }
                }
                if (v4 == NULL) goto break_b4;
            }
        continue_1454d0efd:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
break_b4:
    *(uint32_u *)&g_14aa282a0 = 0;
    sub_144d9dab0(&g_14aa27c68);
    return;
}
