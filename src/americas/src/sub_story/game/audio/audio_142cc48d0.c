#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc48d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void class_1463664b0__vf19(uint64_t a1, struct s_142cc48d0_1 *a2)
{
    uint32_t v1, v3, v4, v11, v14, v15, v18, v21, v22, v25, v26;
    struct s_142cc48d0_32 *v2;
    void *v5, *v9, *v10, *v16, *v27;
    uint64_t v6, v7, v12, v19, v23;
    struct s_145454950_0 *v8;
    struct s_142cc48d0_33 *v13;
    struct s_144ef6160_0 *v17;
    struct s_142cc48d0_34 *v20;
    struct s_142cc48d0_35 *v24;
    struct s_14532e230_0 *v28;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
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
    v8 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    sub_145454950(v8, local_58);
    v9 = *(ptr_u *)&local_58[8];
    v10 = *(ptr_u *)&local_58[16];
    if (v9 == v10) {
        return;
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_142cc49d4;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_142cc49d4;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) goto continue_142cc49d4;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_142cc49d4;
        *(ptr_u *)local_58 = v9;
        v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
        for (;;) {
            if ((uint8_t)sub_144ef6160(v17) != 0) break;
            v9 = v9 + 4;
            for (;;) {
                if (v9 == v10) {
                    return;
                }
                v18 = *(uint32_u *)v9;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                    if (v20 != NULL) {
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                            v22 = v20->f0x30_32;
                            if ((v21 & v22) != v22) {
                                v23 = 0;
                                goto continue_b24;
                            }
                            v23 = v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                            goto continue_b24;
                        }
                    }
                }
                v23 = 0;
            continue_b24:
                if (v23 == 0) {
                    v9 = v9 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v19 == 0x1ffff) {
                return;
            }
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                return;
            }
            v25 = *(uint32_u *)(v24->f0x28_64 + (v19 << 2));
            if (((v25 >> 17) & 0x3ff) != v18 >> 22) {
                return;
            }
            v26 = v24->f0x30_32;
            if ((v25 & v26) != v26) {
                return;
            }
            v27 = (void *)v24->f0x0_64;
            if (v27 == NULL) {
                return;
            }
            v17 = v27 + v24->f0x8_32 * (uint32_t)v19;
        }
        v28 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)v7);
        if (v28 == NULL) break;
        sub_142cc3ee0(*(uint64_u *)(local_60 + 128));
        sub_141705f70(v28, v17);
        break;
    continue_142cc49d4:
        v9 = v9 + 4;
    } while (v9 != v10);
    return;
}
