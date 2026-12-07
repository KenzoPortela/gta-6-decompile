#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d93fa0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142510130.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141d93fa0(struct s_141d93fa0_0 *a1, void *a2)
{
    struct s_141d93fa0_0 *v1, *v2;
    uint32_t v3, v5, v11, v12, v13, v15;
    struct s_141d93fa0_32 *v4, *v14, *v16;
    uint64_t v6, v7, v10, v17, v19, v21, v22, v25;
    void *v8, *v9, *v20, *v23, *v24;
    struct s_142510130_1 *v18;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a1 == a2) {
        return a2;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        v1 = a1;
    } else {
        v2 = (void *)a1 + 24;
        v1 = a1;
        for (;;) {
            v3 = a1->f0x18_32;
            if (v1->f0x0_32 != v3) {
                if (v1 == a1) {
                    v1 = (void *)v1 + 24;
                    goto continue_b10;
                }
                v1->f0x18_32 = v3;
                v4 = (struct s_141d93fa0_32 *)v1->f0x28_64;
                v5 = v1->f0x24_32;
                if (v5 != 0) {
                    v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                    local_70 = v6;
                    v7 = 0;
                    do {
                        v8 = (void *)v4 + v7;
                        *(uint32_u *)(v8 + 28) = 0;
                        v9 = v8 + 32;
                        v10 = *(uint64_u *)v9;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        *(uint32_u *)(v8 + 24) = 0;
                        *(uint64_u *)v9 = 0;
                        v7 = v7 + 40;
                    } while (v6 != v7);
                    v4 = (struct s_141d93fa0_32 *)v1->f0x28_64;
                }
                v1->f0x24_32 = 0;
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v1->f0x28_64 = 0;
                v1->f0x20_32 = 0;
                v11 = a1->f0x24_32;
                v12 = a1->f0x20_32;
                if (((v12 != 0) | (v11 == 0)) != 1) {
                    sub_142b07b50((void *)v1 + 32, v11);
                    v13 = a1->f0x24_32;
                    v14 = (struct s_141d93fa0_32 *)v1->f0x28_64;
                    if (v13 == 0) {
                        v15 = 0;
                    } else {
                        v16 = (struct s_141d93fa0_32 *)a1->f0x28_64;
                        v17 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
                        local_60 = v17;
                        local_70 = (uint64_t)v16;
                        v18 = (void *)v16 + 24;
                        v19 = v17;
                        for (;;) {
                            if (v14 != NULL) {
                                v14->f0xe_64 = *(uint64_u *)((void *)v18 - 10);
                                v20 = (void *)v14 + 24;
                                *(uint128_u *)v14 = *(uint128_u *)((void *)v18 - 24);
                                *(uint128_u *)v20 = 0;
                                sub_142510130(v20, v18);
                            }
                            v21 = v19 - 40;
                            local_68 = v21;
                            if (v19 != 40) {
                                v14 = (void *)v14 + 40;
                                v18 = (void *)v18 + 40;
                                v19 = v21;
                            } else {
                                break;
                            }
                        }
                        v22 = 0;
                        do {
                            v23 = (void *)v16 + v22;
                            *(uint32_u *)(v23 + 28) = 0;
                            v24 = v23 + 32;
                            v25 = *(uint64_u *)v24;
                            if (v25 != 0) {
                                sub_144d9c130(v25);
                            }
                            *(uint32_u *)(v23 + 24) = 0;
                            *(uint64_u *)v24 = 0;
                            v22 = v22 + 40;
                        } while (v17 != v22);
                        v15 = a1->f0x24_32;
                        v14 = (struct s_141d93fa0_32 *)v1->f0x28_64;
                    }
                    v1->f0x20_32 = a1->f0x20_32;
                    a1->f0x20_32 = 0;
                    v1->f0x24_32 = v15;
                    a1->f0x24_32 = 0;
                    if (v14 != NULL) {
                        sub_144d9c130(v14);
                    }
                } else {
                    v1->f0x20_32 = v12;
                    v1->f0x24_32 = v11;
                    a1->f0x24_32 = 0;
                }
                v1->f0x28_64 = 0;
                v1->f0x28_64 = a1->f0x28_64;
                a1->f0x28_64 = 0;
                a1->f0x20_32 = 0;
                v1 = (void *)v1 + 24;
            }
        continue_b10:
            if ((void *)&v2->f0x18_32 != a2) {
                a1 = v2;
                v2 = (void *)v2 + 24;
            } else {
                break;
            }
        }
    }
    a2 = (void *)v1 + 24;
    return a2;
}
