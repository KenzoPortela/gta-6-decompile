#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc45b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/audio/audio_142cc4550.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void class_146366560::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v8, v12, v15, v16, v21, v24, v25, v28, v29;
    struct s_142cc45b0_32 *v2;
    void *v5, *v10, *v11, *v17, *v30;
    uint64_t v6, v7, v13, v22, v26;
    struct s_145454950_0 *v9;
    struct s_142cc45b0_33 *v14;
    struct s_142cc45b0_34 *v18;
    struct s_14532e230_0 *v19;
    struct s_142cc45b0_38 *v20;
    struct s_142cc45b0_36 *v23;
    struct s_142cc45b0_37 *v27;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_60 = (uint64_t)a2;
    v7 = (uint64_t)v5 + v6 + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_145454950_0 *)sub_144f20050(v8);
    if (v9 == NULL) {
        return;
    }
    if (this->f0x8_8 != 1) {
        local_68 = 0;
    } else {
        local_68 = ((uint64_t)(sub_144ef6380(v8)));
    }
    sub_145454950(v9, ((struct s_140cac2c0_32 *)(local_58)));
    v10 = *(ptr_u *)&local_58[8];
    v11 = *(ptr_u *)&local_58[16];
    if (v10 == v11) {
        return;
    }
    do {
        v12 = *(uint32_u *)v10;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_142cc46e5;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_142cc46e5;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_142cc46e5;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_142cc46e5;
        *(ptr_u *)local_58 = v10;
        v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        local_69 = (local_68 != 0) & this->f0x8_8;
        do {
            if ((uint8_t)sub_144fd55e0(v18->f0x9c_32) != 0) {
                if (local_69 != 0) {
                    if ((uint8_t)sub_140f59580(((struct s_140f59580_0 *)(*(uint64_u *)(local_68 + 64))), v18) == 0) goto L_b21;
                }
                v19 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)v7);
                v20 = (struct s_142cc45b0_38 *)local_60;
                if (v19 == NULL) {
                    return;
                }
                sub_142cc3ee0(v20->f0x80_64);
                sub_141705f70(v19, v18);
                return;
            }
        L_b21:
            v10 = ((char *)(v10)) + 4;
            for (;;) {
                if (v10 == v11) {
                    return;
                }
                v21 = *(uint32_u *)v10;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) != v25) {
                                v26 = 0;
                                goto continue_b29;
                            }
                            v26 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                            goto continue_b29;
                        }
                    }
                }
                v26 = 0;
            continue_b29:
                if (v26 == 0) {
                    v10 = ((char *)(v10)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v22 == 0x1ffff) {
                return;
            }
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                return;
            }
            v28 = *(uint32_u *)(v27->f0x28_64 + (v22 << 2));
            if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                return;
            }
            v29 = v27->f0x30_32;
            if ((v28 & v29) != v29) {
                return;
            }
            v30 = (void *)v27->f0x0_64;
            v18 = ((struct s_1400016d0_33 *)(((char *)(v30)) + v27->f0x8_32 * (uint32_t)v22));
        } while (v30 != NULL);
        break;
    continue_142cc46e5:
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    return;
}
