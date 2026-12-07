#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141857420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"

uint64_t sub_141857420(struct s_141857430_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_141857430(a1, a2, a3, a4, a5, a6, a7);
}

void *sub_141857430(struct s_141857430_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3, v5, v8, v10, v12;
    uint64_t v2, v4, v6, v7, v9, v11, v13;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 == 0) {
        a1 = NULL;
    } else {
        v4 = (uint32_t)a2 << 5;
        if (__builtin_expect(!!((uint32_t)a4 == 0), 0)) {
            for (;;) {
                if (v2 == 0 || a1->f0x10_64 == v2) {
                    v5 = a1->f0x18_8;
                    if (__builtin_expect(!!((v1 == 0 || (v5 & 1) != 0) && (uint8_t)((v5 & 2) == 0) != v3 && (v6 = a1->f0x0_64, ((v6 == (uint64_t)a3) | (((uint64_t)a3 | v6) == 0)) != 0)), 1)) {
                        return (void *)a1;
                    }
                }
                a1 = (void *)a1 + 32;
                v7 = v4 - 32;
                if (v4 == 32) {
                    a1 = NULL;
                    return (void *)a1;
                }
                v4 = v7;
            }
        }
        if (a3 != NULL) {
            for (;;) {
                if (v2 != 0 && a1->f0x10_64 != v2) goto continue_b9;
                v8 = a1->f0x18_8;
                if (v1 == 0 || (v8 & 1) != 0) {
                    if ((uint8_t)((v8 & 2) == 0) != v3 && a1->f0x0_64 == (uint64_t)a3) {
                        v9 = sub_14108d2a0(a4);
                        if ((uint32_t)v9 == (uint32_t)sub_14108d2a0(a1->f0x8_64)) {
                            return (void *)a1;
                        }
                    }
                }
            continue_b9:
                if (v4 == 32) {
                    a1 = NULL;
                    return (void *)a1;
                }
                a1 = (void *)a1 + 32;
                v4 = v4 - 32;
            }
        }
        if (v2 == 0) {
            for (;;) {
                v10 = a1->f0x18_8;
                if ((v1 == 0 || (v10 & 1) != 0) && (uint8_t)((v10 & 2) == 0) != v3 && a1->f0x0_64 == 0 && (uint32_t)a4 == a1->f0x8_32) break;
                a1 = (void *)a1 + 32;
                v11 = v4 - 32;
                if (v4 == 32) {
                    a1 = NULL;
                    return (void *)a1;
                }
                v4 = v11;
            }
        } else {
            for (;;) {
                if (a1->f0x10_64 == v2) {
                    v12 = a1->f0x18_8;
                    if ((v1 == 0 || (v12 & 1) != 0) && (uint8_t)((v12 & 2) == 0) != v3 && a1->f0x0_64 == 0 && (uint32_t)a4 == a1->f0x8_32) break;
                }
                a1 = (void *)a1 + 32;
                v13 = v4 - 32;
                if (v4 == 32) {
                    a1 = NULL;
                    return (void *)a1;
                }
                v4 = v13;
            }
        }
    }
    return (void *)a1;
}
