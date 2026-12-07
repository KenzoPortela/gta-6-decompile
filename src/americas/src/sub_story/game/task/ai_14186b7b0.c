#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14186b7b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"

uint64_t sub_14186b7b0(struct s_14186b7b0_0 *a1, struct s_14186b7b0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    void *v6;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (a1->f0x30_32 != v1 || a1->f0x34_32 != v2) {
        if (a1->f0x38_32 != v1 || a1->f0x3c_32 != v2) {
            if (a1->f0x40_32 != v1 || a1->f0x44_32 != v2) {
                if (a1->f0x48_32 != v1 || a1->f0x4c_32 != v2) {
                    if (a1->f0x50_32 != v1 || a1->f0x54_32 != v2) {
                        if (a1->f0x58_32 != v1 || a1->f0x5c_32 != v2) {
                            if (a1->f0x60_32 != v1 || a1->f0x64_32 != v2) {
                                if (a1->f0x68_32 != v1 || a1->f0x6c_32 != v2) {
                                    if (a1->f0x70_32 != v1 || a1->f0x74_32 != v2) {
                                        if (a1->f0x78_32 != v1 || a1->f0x7c_32 != v2) {
                                            v3 = a1->f0xa8_32;
                                            if (v3 == 0) {
                                                return 0;
                                            }
                                            v4 = v3 - 1;
                                            a1->f0xa8_32 = v4;
                                            v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 128);
                                            v6 = (void *)a1 + (v5 << 2) + 8;
                                            *(uint64_u *)((void *)a1 + (v5 << 3) + 48) = a2->f0x0_64;
                                            sub_140f154c0(v6);
                                            return (uint64_t)v6;
                                        }
                                        v7 = 9;
                                    } else {
                                        v7 = 8;
                                    }
                                } else {
                                    v7 = 7;
                                }
                            } else {
                                v7 = 6;
                            }
                        } else {
                            v7 = 5;
                        }
                    } else {
                        v7 = 4;
                    }
                } else {
                    v7 = 3;
                }
            } else {
                v7 = 2;
            }
        } else {
            v7 = 1;
        }
    } else {
        v7 = 0;
    }
    return (uint64_t)a1 + (v7 << 2) + 8;
}
