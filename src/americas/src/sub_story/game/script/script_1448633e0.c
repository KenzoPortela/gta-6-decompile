#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448633e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144863340.h"

void sub_1448633e0(struct s_1448633e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v3, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v4, v5, v12;

    v1 = a1->f0x30_32;
    if (v1 != a2) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = a1->f0x38_32;
            if (v3 == a2) {
                v4 = 1;
                v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                *(float_u *)v5 = a3;
                return;
            }
            if (v3 == 0) {
                v2 = 1;
            } else {
                v6 = a1->f0x40_32;
                if (v6 == a2) {
                    v4 = 2;
                    v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                    *(float_u *)v5 = a3;
                    return;
                }
                if (v6 == 0) {
                    v2 = 2;
                } else {
                    v7 = a1->f0x48_32;
                    if (v7 == a2) {
                        v4 = 3;
                        v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                        *(float_u *)v5 = a3;
                        return;
                    }
                    if (v7 == 0) {
                        v2 = 3;
                    } else {
                        v8 = a1->f0x50_32;
                        if (v8 == a2) {
                            v4 = 4;
                            v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                            *(float_u *)v5 = a3;
                            return;
                        }
                        if (v8 == 0) {
                            v2 = 4;
                        } else {
                            v9 = a1->f0x58_32;
                            if (v9 == a2) {
                                v4 = 5;
                                v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                                *(float_u *)v5 = a3;
                                return;
                            }
                            if (v9 == 0) {
                                v2 = 5;
                            } else {
                                v10 = a1->f0x60_32;
                                if (v10 == a2) {
                                    v4 = 6;
                                    v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                                    *(float_u *)v5 = a3;
                                    return;
                                }
                                if (v10 == 0) {
                                    v2 = 6;
                                } else {
                                    v11 = a1->f0x68_32;
                                    if (v11 == a2) {
                                        v4 = 7;
                                        v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
                                        *(float_u *)v5 = a3;
                                        return;
                                    }
                                    if (v11 != 0) {
                                        return;
                                    }
                                    v2 = 7;
                                }
                            }
                        }
                    }
                }
            }
        }
        v12 = (uint64_t)&a1->f0x30_32 + (v2 << 3);
        *(uint32_u *)v12 = a2;
        v5 = v12 + 4;
        *(float_u *)v5 = a3;
        return;
    }
    v4 = 0;
    v5 = (uint64_t)&a1->f0x30_32 + (v4 << 3) + 4;
    *(float_u *)v5 = a3;
    return;
}
