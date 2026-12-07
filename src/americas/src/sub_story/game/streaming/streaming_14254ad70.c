#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void sub_14254ad70(struct s_14254ad70_0 *a1, void *a2)
{
    struct s_14254ad70_33 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v15, v17, v18, v21, v23, v24, v27, v29, v30, v33, v35, v36;
    struct s_14254ad70_34 *v3;
    void *v6, *v13, *v19, *v25, *v31, *v37;
    struct s_14254ad70_32 *v7;
    struct s_14254ad70_35 *v8;
    struct s_14254ad70_36 *v10;
    struct s_14254ad70_37 *v14;
    struct s_14254ad70_38 *v16;
    struct s_14254ad70_39 *v20;
    struct s_14254ad70_40 *v22;
    struct s_14254ad70_41 *v26;
    struct s_14254ad70_42 *v28;
    struct s_14254ad70_43 *v32;
    struct s_14254ad70_44 *v34;

    v1 = (struct s_14254ad70_33 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if (sub_144eaa5a0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156)) == (uint64_t)a2) {
                            v7 = (void *)a1 + 48;
                            v7->f0x24_8 = v7->f0x24_8 | 2;
                            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_14254ad70_35 *)a1->f0x58_64;
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        if (sub_144eaa5a0(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156)) == (uint64_t)a2) {
                            v7 = (void *)a1 + 88;
                            v7->f0x24_8 = v7->f0x24_8 | 2;
                            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_14254ad70_37 *)a1->f0x80_64;
    if (v14 != NULL) {
        v15 = v14->f0x18_32;
        if (v15 != 0x1ffff) {
            v16 = *(ptr_u *)&g_14abbe2e8;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0) {
                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        if (sub_144eaa5a0(*(uint32_u *)(v19 + v17 * v16->f0x8_32 + 156)) == (uint64_t)a2) {
                            v7 = (void *)a1 + 128;
                            v7->f0x24_8 = v7->f0x24_8 | 2;
                            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
                        }
                    }
                }
            }
        }
    }
    v20 = (struct s_14254ad70_39 *)a1->f0xa8_64;
    if (v20 != NULL) {
        v21 = v20->f0x18_32;
        if (v21 != 0x1ffff) {
            v22 = *(ptr_u *)&g_14abbe2e8;
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) == 0) {
                if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                    v25 = (void *)v22->f0x0_64;
                    if (v25 != NULL) {
                        if (sub_144eaa5a0(*(uint32_u *)(v25 + v23 * v22->f0x8_32 + 156)) == (uint64_t)a2) {
                            v7 = (void *)a1 + 168;
                            v7->f0x24_8 = v7->f0x24_8 | 2;
                            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
                        }
                    }
                }
            }
        }
    }
    v26 = (struct s_14254ad70_41 *)a1->f0xd0_64;
    if (v26 != NULL) {
        v27 = v26->f0x18_32;
        if (v27 != 0x1ffff) {
            v28 = *(ptr_u *)&g_14abbe2e8;
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v28->f0x30_32) == 0) {
                if ((v30 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                    v31 = (void *)v28->f0x0_64;
                    if (v31 != NULL) {
                        if (sub_144eaa5a0(*(uint32_u *)(v31 + v29 * v28->f0x8_32 + 156)) == (uint64_t)a2) {
                            v7 = (void *)a1 + 208;
                            v7->f0x24_8 = v7->f0x24_8 | 2;
                            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
                        }
                    }
                }
            }
        }
    }
    v32 = (struct s_14254ad70_43 *)a1->f0xf8_64;
    if (v32 == NULL) {
        return;
    }
    v33 = v32->f0x18_32;
    if (v33 == 0x1ffff) {
        return;
    }
    v34 = *(ptr_u *)&g_14abbe2e8;
    v35 = v33 & 0x1ffff;
    v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
    if ((~v36 & v34->f0x30_32) != 0) {
        return;
    }
    if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
        v37 = (void *)v34->f0x0_64;
        if (v37 != NULL) {
            if (sub_144eaa5a0(*(uint32_u *)(v37 + v35 * v34->f0x8_32 + 156)) == (uint64_t)a2) {
                v7 = (void *)a1 + 248;
                v7->f0x24_8 = v7->f0x24_8 | 2;
                sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64); return;
            }
        }
    }
    return;
}
