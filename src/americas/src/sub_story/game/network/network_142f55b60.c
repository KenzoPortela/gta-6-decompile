#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

uint64_t sub_142f55b60(uint32_t a1)
{
    struct s_142f55b60_32 *v1;
    uint32_t v2, v3, v9, v12, v13, v18, v21, v22, v25, v26;
    void *v4, *v5, *v7, *v8, *v14, *v27;
    struct s_145454950_0 *v6;
    uint64_t v10, v16, v19, v23;
    struct s_142f55b60_33 *v11;
    struct s_142f55b60_34 *v15;
    struct s_142f55b60_36 *v17;
    struct s_142f55b60_37 *v20;
    struct s_142f55b60_38 *v24;
    uint64_t local_60;
    uint8_t local_58[24];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(v5 + 156));
    if (v6 == NULL) {
        return 0;
    }
    local_60 = (uint64_t)v6;
    sub_145454950(v6, local_58);
    v7 = *(ptr_u *)&local_58[8];
    v8 = *(ptr_u *)&local_58[16];
    if (v7 == v8) {
        return 0;
    }
    do {
        v9 = *(uint32_u *)v7;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_142f55c60;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_142f55c60;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) goto continue_142f55c60;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_142f55c60;
        *(ptr_u *)local_58 = v7;
        v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
        do {
            if (v15 != v5) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v15->f0x20_64 + 612)) != 0) {
                    v16 = sub_144e23940(v15->f0x9c_32);
                    if ((uint8_t)sub_145125400(v15, (uint32_t)v16) != 0) {
                        v17 = (struct s_142f55b60_36 *)sub_144ffa120(local_60, v15);
                        if (v17 != NULL && (v17->f0x215_8 & 2) != 0 && (int32_t)v17->f0x208_32 < 2) {
                            return (uint64_t)v15;
                        }
                    }
                }
            }
            v7 = v7 + 4;
            for (;;) {
                if (v7 == v8) {
                    return 0;
                }
                v18 = *(uint32_u *)v7;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                    if (v20 != NULL) {
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                            v22 = v20->f0x30_32;
                            if ((v21 & v22) != v22) {
                                v23 = 0;
                                goto continue_b29;
                            }
                            v23 = v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                            goto continue_b29;
                        }
                    }
                }
                v23 = 0;
            continue_b29:
                if (v23 == 0) {
                    v7 = v7 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v19 == 0x1ffff) {
                return 0;
            }
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                return 0;
            }
            v25 = *(uint32_u *)(v24->f0x28_64 + (v19 << 2));
            if (((v25 >> 17) & 0x3ff) != v18 >> 22) {
                return 0;
            }
            v26 = v24->f0x30_32;
            if ((v25 & v26) != v26) {
                return 0;
            }
            v27 = (void *)v24->f0x0_64;
            v15 = v27 + v24->f0x8_32 * (uint32_t)v19;
        } while (v27 != NULL);
        return 0;
    continue_142f55c60:
        v7 = v7 + 4;
    } while (v7 != v8);
    return 0;
}
