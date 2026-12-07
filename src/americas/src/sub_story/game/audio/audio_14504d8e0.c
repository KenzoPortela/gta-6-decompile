#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504d8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504db90.h"
#include "americas/src/sub_story/game/audio/audio_14504dba0.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"

int32_t sub_14504d8e0(struct s_14504d8e0_0 *a1)
{
    int32_t v1, v2, v10, v16, v22;
    uint32_t v3, v14, v26;
    uint64_t v4, v6, v7, v8, v9, v13, v17, v18, v20, v21, v25;
    void *v5, *v11, *v12, *v15, *v19, *v27;
    struct s_14504d8e0_32 *v23, *v24;

    v1 = a1->f0x24_32;
    v2 = a1->f0x14_32;
    if ((uint8_t)sub_14504db90((uint32_t)v2, (uint32_t)v1) == 0) {
        a1->f0x14_32 = (uint32_t)v2 & 0x80000000;
        if (v1 < 0) {
            v3 = 0x80000000;
        } else {
            v4 = a1->f0x28_64;
            v5 = (void *)(v4 != 1 ? v4 + (uint64_t)a1 + 40 : 0);
            if (v1 == 0) {
                v3 = 0;
            } else {
                v6 = (uint64_t)(uint32_t)v1 << 5;
                do {
                    sub_14504dbc0(v5);
                    v5 = v5 + 32;
                    v6 = v6 - 32;
                } while (v6 != 0);
                v3 = 0;
            }
        }
        a1->f0x24_32 = v3;
    } else {
        a1->f0x14_32 = (uint32_t)v2 & 0x80000000;
        if (v2 < 0) {
            sub_145177040((void *)a1 + 24, 0);
            a1->f0x14_32 = 0;
        } else {
            v7 = a1->f0x18_64;
            v8 = v7 + (uint64_t)&a1->f0x18_64;
            if (((v8 == 0) | (v7 == 1)) == 0) {
                v9 = *(uint64_u *)&g_149e4ff18;
                if (((v9 <= v8) & (v9 != 0) & (v9 + 0x1000000 > v8)) != 0) {
                    v10 = *(uint32_u *)&g_149e4ff10;
                    if (v10 != 0) {
                        v11 = *(ptr_u *)&g_149e4ff08;
                        v12 = v11;
                        v13 = ((uint64_t)(uint32_t)v10 << 3) + ((uint64_t)(uint32_t)v10 << 4);
                        for (;;) {
                            if (*(uint64_u *)v12 == v8) {
                                *(uint8_t *)(v12 + 16) = 0;
                                break;
                            }
                            if (v13 == 24) break;
                            v12 = v12 + 24;
                            v13 = v13 - 24;
                        }
                        if (v10 >= 1) {
                            v14 = v10 - 1;
                            v15 = v11 + (uint64_t)v14 * 24;
                            if (*(uint64_u *)v15 == v8) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v15 + 8);
                                *(uint32_u *)&g_149e4ff10 = v14;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v8);
                }
            }
            sub_14504d8b0((void *)a1 + 24);
        }
        a1->f0x10_32 = 0;
        v16 = a1->f0x24_32;
        if (v16 < 0) {
            sub_1402a6d50((void *)a1 + 40, 0);
            a1->f0x24_32 = 0;
        } else {
            v17 = a1->f0x28_64;
            v18 = v17 + (uint64_t)&a1->f0x28_64;
            v19 = (void *)(v17 != 1 ? v18 : 0);
            if (v16 != 0) {
                v20 = (int64_t)v16 << 5;
                do {
                    sub_14504dbc0(v19);
                    v19 = v19 + 32;
                    v20 = v20 - 32;
                } while (v20 != 0);
                v17 = a1->f0x28_64;
                v18 = v17 + (uint64_t)&a1->f0x28_64;
            }
            a1->f0x24_32 = 0;
            if (((v18 == 0) | (v17 == 1)) == 0) {
                v21 = *(uint64_u *)&g_149e4ff18;
                if (((v21 <= v18) & (v21 != 0) & (v21 + 0x1000000 > v18)) != 0) {
                    v22 = *(uint32_u *)&g_149e4ff10;
                    if (v22 != 0) {
                        v23 = *(ptr_u *)&g_149e4ff08;
                        v24 = v23;
                        v25 = ((uint64_t)(uint32_t)v22 << 3) + ((uint64_t)(uint32_t)v22 << 4);
                        for (;;) {
                            if (v24->f0x0_64 == v18) {
                                v24->f0x10_8 = 0;
                                break;
                            }
                            if (v25 == 24) break;
                            v24 = (void *)v24 + 24;
                            v25 = v25 - 24;
                        }
                        if (v22 >= 1) {
                            v26 = v22 - 1;
                            v27 = (void *)v23 + (uint64_t)v26 * 24;
                            if (*(uint64_u *)v27 == v18) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v27 + 8);
                                *(uint32_u *)&g_149e4ff10 = v26;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v18);
                }
            }
            sub_14504d8b0((void *)a1 + 40);
        }
        a1->f0x20_32 = 0;
    }
    return sub_14504dba0(a1);
}
