#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_1446323c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"

int8_t sub_145204f00(struct s_145204f00_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v13;
    uint8_t v2;
    struct s_145204f00_32 *v3;
    uint64_t v4, v7, v9, v11, v12;
    void *v5;
    int32_t v6, v8, v10;
    struct s_145204f00_33 *v14;
    uint8_t local_38[14];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = a1->f0x9c_32;
        v2 = a5;
        v3 = (struct s_145204f00_32 *)sub_144da10f0(v1);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            if (v2 == 0) goto L_b26;
        } else {
            v4 = v3->f0x190_64;
            v5 = (void *)v3 + 288;
            if ((v4 >> 36) & 1) {
                v6 = v3->f0x188_32;
                if (v6 >= 1) {
                    v7 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(v5 + (v7 << 2) + 2) << 16 == 0x240000) {
                            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        }
                        v7 = v7 + 1;
                    } while ((uint64_t)v6 != v7);
                }
            }
            if ((v4 >> 34) & 1) {
                v8 = v3->f0x188_32;
                if (v8 >= 1) {
                    v9 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(v5 + (v9 << 2) + 2) << 16 == 0x220000) {
                            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        }
                        v9 = v9 + 1;
                    } while ((uint64_t)v8 != v9);
                }
            }
            if ((v4 >> 35) & 1) {
                v10 = v3->f0x188_32;
                if (v10 >= 1) {
                    v11 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(v5 + (v11 << 2) + 2) << 16 == 0x230000) {
                            v3 = (struct s_145204f00_32 *)(uint64_t)v10;
                            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        }
                        v11 = v11 + 1;
                    } while ((uint64_t)v10 != v11);
                }
            }
            v3 = (struct s_145204f00_32 *)sub_144e92640(v5, 34);
            if (__builtin_expect(!!((uint32_t)(uint64_t)v3 != -1), 0)) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            if (a6 != 0) {
                v12 = ((int8_t (*)(FD_ANYARGS))sub_1446323c0)(v1, 34);
            } else {
                v12 = ((int8_t (*)(FD_ANYARGS))sub_144edcb60)(v1, 34);
            }
            if (((v2 ^ 1) | (uint8_t)v12) != 0) {
                if ((a3 | (uint8_t)v12) == 0) {
                    v13 = v1;
                    goto L_b10;
                }
                return v12;
            }
        }
        *(uint64_u *)&local_38[6] = 0;
        *(uint64_u *)local_38 = 0;
        if ((uint8_t)sub_1451d1cf0(v1, local_38) != 0) {
            v3 = (struct s_145204f00_32 *)sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), *(uint32_u *)local_38);
            if (__builtin_expect(!!(v3 != NULL && (v3->f0xb6_8 & 0x20) != 0), 0)) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b26:
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return 0;
    }
    v13 = a1->f0x9c_32;
L_b10:
    v14 = (struct s_145204f00_33 *)sub_144d9f7c0(v13);
    if (v14 == NULL) {
        return 0;
    }
    v3 = (struct s_145204f00_32 *)sub_1452050d0((__clobbered_rcx & 0xffffffffffffff00) | v14->f0xf45_8, a2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_1452050d0(uint32_t a1, uint8_t a2)
{
    return sub_1452050e0(a1, a2);
}

int8_t sub_1452050e0(uint8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & ((a1 & 8) >> 3)) != 0), 1)) {
        return 0;
    }
    return (a1 & 2) >> 1;
}
