#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144309f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"
#include "americas/src/sub_story/game/camera/camera_144309e40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465c7a80::vf4()
{
    struct s_144309f80_32 *v1;
    struct s_140217560_1 *v2;
    uint8_t v3;
    uint64_t v4, v8, v9;
    struct s_144309f80_33 *v5;
    uint32_t v6, v11, v13, v14;
    void *v7, *v15;
    struct s_144309f80_34 *v10;
    struct s_144309f80_35 *v12;
    struct s_144309f80_36 *v16;

    v1 = (struct s_144309f80_32 *)this->f0x10_64;
    v2 = (struct s_140217560_1 *)sub_144db7a60(v1);
    v3 = v2 == NULL;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(((v1 == NULL) | v3) != 0), 1)) {
        return v4;
    }
    v5 = (struct s_144309f80_33 *)v1->f0x20_64;
    for (;;) {
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b7;
                v4 = VCALL(v10, 0)(v10, 0x1da56761);
                if ((uint8_t)v4 == 0) goto continue_b7;
                v11 = v10->f0x48_32;
                v4 = (uint64_t)v11 & 0x1ffff;
                if (v4 == 0x1ffff) {
                    return v4;
                }
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return v4;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v4 << 2));
                if (((v13 >> 17) & 0x3ff) != v11 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
                    return v4;
                }
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    return v4;
                }
                v4 = sub_140bd27a0(v2, ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v4 * v12->f0x8_32)), 0xbcd04b33);
                if ((uint8_t)v4 == 0) {
                    return v4;
                }
                v16 = (struct s_144309f80_36 *)this->f0x8_64;
                if (v16->f0x10_32 == 0) {
                    return v4;
                }
                return sub_14430a0e0(v16, ((struct s_140214df0_32 *)(this->f0x10_64)), 1);
            continue_b7:
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        v5 = (struct s_144309f80_33 *)v5->f0x28_64;
        if (v5 == NULL) break;
    }
    return v4;
}

struct class_1465c7a80 *class_1465c7a80::vf6()
{
    struct s_14430a0c0_32 *v1;

    v1 = (struct s_14430a0c0_32 *)this->f0x8_64;
    if (v1->f0x10_32 == 0) {
        return this;
    }
    return ((struct class_1465c7a80 *)(sub_14430a0e0(v1, ((struct s_140214df0_32 *)(this->f0x10_64)), 0)));
}

uint64_t sub_14430a0e0(struct s_14430a0e0_0 *a1, struct s_144db7a60_0 *a2, uint8_t a3)
{
    struct s_14430a0e0_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4, v5, v8, v9, v10, v11, v12;
    struct s_140ddd730_0 *v6;
    uint32_t v7;

    v1 = (struct s_14430a0e0_32 *)sub_144db7a60(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14430a0e0_32 *)sub_144d9fa60(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 48)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return (uint64_t)v1;
        }
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v8 != 30) {
        v5 = v8;
        v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return (uint64_t)v1;
        }
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    v9 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v9 != 30) {
        v5 = v9;
    } else {
        v10 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v10 != 30) {
            v5 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v11 != 30) {
                v5 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v12 == 30) {
                    return (uint64_t)v1;
                }
                v5 = v12;
            }
        }
    }
    v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
    if (v6 != NULL) {
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    return (uint64_t)v1;
}
