#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/peds/peds_144eb12a0.h"

void *sub_144eb1010(struct s_144eb1010_0 *a1, uint32_t a2)
{
    struct s_144eb1250_0 *v1;
    struct s_144eb1010_32 *v2;
    uint32_t v3, v4, v5, v9, v12, v16, v18, v22, v23, v25, v26, v30, v31;
    uint8_t v6, v7, v24;
    uint64_t v8, v10, v11, v14, v15, v17, v19, v20, v21, v27, v28, v32, v33;
    struct s_144eb1010_34 *v13;
    struct s_144eb1010_33 *v29;

    v1 = (struct s_144eb1250_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144eb1250(v1, a1->f0x28_32) != 0), 0)) {
        v2 = (struct s_144eb1010_32 *)sub_144eb1270(a1->f0x0_64, v1, a2);
        v3 = v2->f0x8_32;
        v4 = v2->f0x3c_32;
        if (((v3 ^ 0x1ffff) | v4) != 0) {
            v5 = a1->f0x18_32;
            v6 = (uint8_t)((v5 & 2) >> 1) & (v3 != 0x1ffff);
            v7 = (v4 == 0) | (((uint8_t)v5 & 4) == 0);
            if (v6 != 1 || v7 == 0) {
                if (v6 == 0) {
                    v8 = 0;
                } else {
                    v9 = v2->f0x34_32;
                    if (__builtin_expect(!!(v9 == 0), 0)) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = 31 - clz32(-v9 & v9);
                    }
                    if ((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 28) >> ((uint32_t)v10 & 0x1f)) & 1) {
                        v11 = a1->f0x20_64;
                        if (__builtin_expect(!!(v11 != 0), 0)) {
                            v12 = v3 & 0x1ffff;
                            if (v12 != 0x1ffff) {
                                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                                if (v13 == NULL) {
                                    v14 = 0;
                                    v15 = v12;
                                    v8 = (v15 & 0xffffffffffffff00) | (uint8_t)(v11 != v14);
                                } else {
                                    v16 = v13->f0x30_32;
                                    v17 = v12 * v13->f0x8_32 + v13->f0x0_64;
                                    v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v12 << 2));
                                    v19 = (((v3 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v16) ^ v16)) == 0 ? v17 : 0;
                                    v8 = (v17 & 0xffffffffffffff00) | (uint8_t)(v11 != v19);
                                }
                            } else {
                                v20 = 0;
                                v21 = v12;
                                v8 = (v21 & 0xffffffffffffff00) | (uint8_t)(v11 != v20);
                            }
                        } else {
                            v8 = (v10 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v8 = 0;
                    }
                }
                if (v7 == 0) {
                    v22 = 31 - clz32(-v4 & v4);
                    v23 = *(uint32_u *)((void *)a1 + ((uint64_t)(v22 >> 5) << 2) + 28);
                    v24 = (v23 >> (v22 & 0x1f)) & 1;
                    return (void *)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v24));
                }
            } else {
                v25 = v2->f0x34_32;
                if (v25 == 0) {
                    v26 = 0xffffffff;
                } else {
                    v26 = 31 - clz32(-v25 & v25);
                }
                if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v26 >> 5) << 2) + 28) >> (v26 & 0x1f)) & 1) {
                    v27 = a1->f0x20_64;
                    if (v27 != 0) {
                        v28 = (uint64_t)v3 & 0x1ffff;
                        if (v28 != 0x1ffff) {
                            v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                            if (v29 != NULL) {
                                v30 = v29->f0x30_32;
                                v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                                v32 = (((v3 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
                                v8 = (v27 & 0xffffffffffffff00) | (uint8_t)(v27 != v32);
                                v24 = 0;
                                return (void *)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v24));
                            }
                        }
                        v32 = 0;
                        v8 = (v27 & 0xffffffffffffff00) | (uint8_t)(v27 != v32);
                        v24 = 0;
                        return (void *)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v24));
                    }
                    v8 = (v27 & 0xffffffffffffff00) | 1;
                } else {
                    v8 = 0;
                }
            }
            v24 = 0;
            return (void *)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v24));
        }
        v33 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v33 = 0;
    }
    return (void *)v33;
}

int8_t sub_144eb1250(struct s_144eb1250_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((((int32_t)a2 > -1) & (a1 != NULL)) == 1), 0)) {
        return a1->f0x1c_32 > a2;
    }
    return 0;
}

uint64_t sub_144eb1270(struct s_144eb12a0_0 *a1, struct s_144eb1270_1 *a2, uint32_t a3)
{
    if (a1 != NULL) {
        return sub_144eb12a0(a1, a3);
    }
    if (a2 == NULL) {
        return (uint64_t)&g_148fe3e90;
    }
    return sub_140069990(a2->f0x1c_32, a2->f0x20_64, a3);
}
