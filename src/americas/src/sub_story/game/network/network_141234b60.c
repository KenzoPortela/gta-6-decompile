#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141234b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/audio/audio_145744940.h"

void sub_141234b60(struct s_141234b60_0 *a1, struct s_141234b60_1 *a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4, v10;
    uint8_t v6, v8, v11, v12, v16, v21, v22, v25, v28, v30;
    struct s_141234fa0_0 *v7, *v23, *v29;
    v256_t v9;
    uint64_t v13, v17, v18, v27, v32;
    void *v14, *v15, *v19, *v20, *v26, *v31;
    struct s_145744940_1 *v24;

    v1 = a2->f0x108_32;
    if (v1 <= -1) {
        return;
    }
    v2 = a2->f0x100_32;
    v3 = a1->f0x100_32;
    v4 = v2 & 1;
    if ((v4 & v3) != 0 || ((v2 | v3) & 1) == 0) {
        v5 = a1->f0x108_32;
        if (v1 <= v5) {
            if (v1 != v5) {
                return;
            }
            v6 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
            a1->f0x170_8 = v6;
            v7 = (struct s_141234fa0_0 *)a1->f0xe0_64;
            if (v7 != NULL) {
                sub_145744940(v7, a2->f0xe0_64);
                v8 = a1->f0x170_8;
            } else {
                v8 = v6;
            }
            if ((v8 & 2) == 0 && (a2->f0x170_8 & 2) != 0) {
                a1->f0x170_8 = v8 | 2;
                v9 = *(v256_u *)((void *)a2 + 304);
                *(v256_u *)((void *)a1 + 288) = *(v256_u *)((void *)a2 + 288);
                *(v256_u *)((void *)a1 + 304) = v9;
                sub_144fdafd0((void *)a1 + 336, (void *)a2 + 336);
                v10 = a2->f0x16b_32;
                a1->f0x168_32 = a2->f0x168_32;
                a1->f0x16b_32 = v10;
            }
            v11 = a2->f0x11_8;
            if (v11 != 0) {
                v12 = a1->f0x10_8;
                v13 = (uint64_t)a2 + ((uint64_t)v11 << 3) + 24;
                v14 = (void *)a1 + 24;
                v15 = (void *)a2 + 24;
                v16 = a1->f0x11_8;
                do {
                    v17 = *(uint64_u *)v15;
                    v18 = (uint64_t)v16 << 3;
                    v19 = v14 + v18;
                    if (v16 == 0) {
                        v20 = v14;
                    } else {
                        v20 = v14;
                        while (*(uint64_u *)v20 != v17) {
                            if (v18 == 8) {
                                v20 = v19;
                                break;
                            }
                            v20 = v20 + 8;
                            v18 = v18 - 8;
                        }
                    }
                    if (v20 == v19 && v16 != v12) {
                        v21 = v16 + 1;
                        a1->f0x11_8 = v21;
                        *(uint64_u *)v19 = v17;
                        v16 = v21;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v15 != v13);
            }
            if (a1->f0x10c_32 == 0) {
                a1->f0x10c_32 = a2->f0x10c_32;
            }
            if (a1->f0xf0_32 == 0 || a1->f0xf4_32 == 0) {
                a1->f0xf0_64 = a2->f0xf0_64;
            }
            if (a1->f0xf8_32 == 0 || a1->f0xfc_32 == 0) {
                a1->f0xf8_64 = a2->f0xf8_64;
            }
            if (a1->f0x9_8 == 255) {
                a1->f0x8_16 = a2->f0x8_16;
            }
            if (a1->f0x0_32 == -1) {
                a1->f0x0_64 = a2->f0x0_64;
            }
            if (a1->f0x110_64 == 0) {
                a1->f0x110_64 = a2->f0x110_64;
            }
            if ((uint8_t)sub_1450c0880(a1->f0x104_32) == 0) {
                a1->f0x104_32 = a2->f0x104_32;
            }
        } else {
            v22 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
            a1->f0x170_8 = v22;
            a1->f0x170_8 = (v22 & 0xfd) | (a2->f0x170_8 & 2);
            v23 = (struct s_141234fa0_0 *)a1->f0xe0_64;
            if (v23 != NULL) {
                v24 = (struct s_145744940_1 *)a2->f0xe0_64;
                sub_145744940(v23, v24);
            }
            if ((void *)a2 != a1) {
                a1->f0x11_8 = 0;
                v25 = a2->f0x11_8;
                if (v25 != 0) {
                    v26 = (void *)a2 + 24;
                    v27 = (uint32_t)v25 << 3;
                    if (a1->f0x10_8 < v25) {
                        a1->f0x10_8 = v25;
                    }
                    memcpy((void *)a1 + 24, v26, v27);
                    a1->f0x11_8 = v25;
                }
            }
            a1->f0x108_32 = a2->f0x108_32;
            a1->f0x10c_32 = a2->f0x10c_32;
            a1->f0xf0_64 = a2->f0xf0_64;
            a1->f0xf8_64 = a2->f0xf8_64;
            a1->f0x110_64 = a2->f0x110_64;
            a1->f0x104_32 = a2->f0x104_32;
            a1->f0x8_16 = a2->f0x8_16;
            a1->f0x0_64 = a2->f0x0_64;
        }
    } else {
        if ((((v4 == 0) | (uint8_t)v3) & 1) != 0) {
            return;
        }
        v28 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
        a1->f0x170_8 = v28;
        a1->f0x170_8 = (v28 & 0xfd) | (a2->f0x170_8 & 2);
        v29 = (struct s_141234fa0_0 *)a1->f0xe0_64;
        if (v29 != NULL) {
            sub_145744940(v29, a2->f0xe0_64);
        }
        if ((void *)a2 != a1) {
            a1->f0x11_8 = 0;
            v30 = a2->f0x11_8;
            if (v30 != 0) {
                v31 = (void *)a2 + 24;
                v32 = (uint32_t)v30 << 3;
                if (a1->f0x10_8 < v30) {
                    a1->f0x10_8 = v30;
                }
                memcpy((void *)a1 + 24, v31, v32);
                a1->f0x11_8 = v30;
            }
        }
        a1->f0x108_32 = a2->f0x108_32;
        a1->f0x10c_32 = a2->f0x10c_32;
        a1->f0xf0_64 = a2->f0xf0_64;
        a1->f0xf8_64 = a2->f0xf8_64;
        a1->f0x110_64 = a2->f0x110_64;
        a1->f0x104_32 = a2->f0x104_32;
        a1->f0x8_16 = a2->f0x8_16;
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x100_32 = (a1->f0x100_32 & 0xfffffffe) | (a2->f0x100_32 & 1);
    }
    return;
}
