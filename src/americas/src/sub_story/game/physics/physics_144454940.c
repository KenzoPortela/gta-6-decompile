#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144454940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144454940(void *a1, struct s_144454940_1 *a2)
{
    uint64_t v1, v6, v11, v13, v15, v17, v19, v26, v29, v32;
    uint16_t v2, v7, v27;
    uint32_t v3, v25, v28, v30;
    struct s_144454940_34 *v4, *v20, *v22, *v33;
    void *v5, *v12, *v16, *v18, *v21;
    struct s_144454940_35 *v8;
    uint8_t v9, v10;
    struct s_144454940_36 *v14;
    struct s_144454940_37 *v23;
    struct s_144454940_38 *v24;
    bool v31;
    uint8_t local_58[24];

    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_144454940_34 *)a2->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(uint16_u *)v6;
            v8 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            v10 = v9;
            if (v7 != 0) {
                v11 = v4->f0xa8_64;
                if (v9 == 0) {
                    v10 = 0;
                    v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v10 = v14->f0x8_8;
                        }
                        if (*(uint64_u *)v12 == v11) break;
                        v15 = *(uint16_u *)v6;
                        v13 = v13 + 1;
                        if (v13 >= v15) goto L_b16;
                        v12 = v12 + 16;
                    }
                } else {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    while (*(uint64_u *)v16 != v11) {
                        v13 = v13 + 1;
                        if (v7 == v13) {
                            *(uint32_u *)local_58 = v7;
                            *(uint16_u *)v6 = v7 + 1;
                            v15 = v7;
                            goto L_b18;
                        }
                        v16 = v16 + 16;
                    }
                }
                *(uint32_u *)local_58 = (uint16_t)v13;
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v13 << 4) + 4856;
                *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                goto L_b20;
            }
            v15 = 0;
        L_b16:
            *(uint16_u *)v6 = v15 + 1;
            *(uint32_u *)local_58 = (uint16_t)v15;
            if (v10 == 0) {
                sub_1455db994();
            }
        L_b18:
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v15 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
        }
    }
L_b20:
    *(ptr_u *)&local_58[8] = a2;
    v20 = (struct s_144454940_34 *)a2->f0x38_64;
    *(ptr_u *)&local_58[16] = v20;
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v22 = v20;
        for (;;) {
            v23 = (struct s_144454940_37 *)v22->f0x98_64;
            if (v23 != NULL) break;
            v22 = (struct s_144454940_34 *)v22->f0x88_64;
            if (v22 == NULL) {
                v21 = NULL;
                goto L_b26;
            }
        }
        v21 = (void *)v23->f0x80_64;
        if (v21 == a2) {
            sub_140735f40(local_58);
            return;
        }
    }
    for (;;) {
    L_b26:
        v24 = *(ptr_u *)a1;
        v25 = a2->f0x10_32;
        v26 = v24->f0x8_64 + ((uint64_t)(uint16_t)v25 << 1);
        v27 = *(uint16_u *)v26;
        if (v27 >= (uint16_t)v24->f0x14_32 || *(uint32_u *)(v24->f0x18_64 + ((uint64_t)v27 << 2)) != v25) {
            v28 = v24->f0x10_32;
            if ((uint16_t)v24->f0x14_32 < (uint16_t)v28) {
                *(uint16_u *)v26 = v24->f0x14_32;
                v29 = v24->f0x14_32;
                for (;;) {
                    if ((uint32_t)v29 == v28) break;
                    v30 = atomic_cas32((uint64_t)&v24->f0x14_32, (uint32_t)v29, (uint32_t)(v29 + 1));
                    v31 = (uint32_t)v29 == v30;
                    v32 = v31 ? v29 : (uint64_t)v30;
                    if ((uint32_t)v29 == v30) {
                        *(uint32_u *)(v24->f0x18_64 + ((uint64_t)(uint32_t)v32 << 2)) = v25;
                        break;
                    }
                    v29 = v32;
                }
            }
        }
        if (v20 == NULL) {
            a2 = NULL;
            v20 = NULL;
        } else {
            v33 = (struct s_144454940_34 *)v20->f0xa0_64;
            if (v33 == NULL) {
                a2 = NULL;
            } else {
                a2 = (struct s_144454940_1 *)v33->f0x80_64;
                v20 = v33;
            }
        }
        if (a2 == v21) {
            sub_140735f40(local_58);
            return;
        }
    }
}
