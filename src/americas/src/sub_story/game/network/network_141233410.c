#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141233410.h"
#include "americas/src/sub_story/game/system/system_140018740.h"

void sub_141233410(struct s_141233410_0 *a1)
{
    uint64_t v1, v4, v5, v6, v9, v10;
    uint16_t v2, v7;
    void *v3, *v8;
    uint8_t local_24[12];

    sub_141233500(local_24, a1);
    a1->f0x30_32 = *(uint32_u *)local_24;
    a1->f0x18e_8 = (a1->f0x18e_8 & 0x7f) | (*(uint8_t *)&local_24[4] << 7);
    if (a1->f0x38_32 == 0) {
        a1->f0x38_32 = *(uint32_u *)&local_24[8];
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x74de9439)   != 0) {
        v1 = a1->f0x1c0_64;
        if (v1 != 0) {
            sub_141233410(v1);
        }
        v2 = a1->f0x1d8_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x1d0_64;
            v4 = (uint32_t)v2 << 3;
            v5 = 0;
            do {
                sub_141233410(*(uint64_u *)(v3 + v5));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xe700da0)   == 0) {
            return;
        }
        v6 = a1->f0x1d0_64;
        if (v6 != 0) {
            sub_141233410(v6);
        }
        v7 = a1->f0x1e8_16;
        if (v7 != 0) {
            v8 = (void *)a1->f0x1e0_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                sub_141233410(*(uint64_u *)(v8 + v10));
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    return;
}

void sub_141233500(struct s_141233500_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x74de9439)   != 0) {
        a1->f0x0_32 = 0x10000;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe700da0)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x1a1aeeb8)   != 0) {
                a1->f0x0_32 = 0x400000;
                a1->f0x4_8 = 0;
                a1->f0x8_32 = 0x43e2b939;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x5cc656a9)   != 0) {
                a1->f0x0_32 = 2048;
                a1->f0x4_8 = 0;
                a1->f0x8_32 = 0x5cc656a9;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x6601d515)   != 0) {
                a1->f0x0_32 = 1024;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xbd6a329e)   != 0) {
                    a1->f0x0_32 = 0x40000;
                    a1->f0x4_8 = 1;
                    a1->f0x8_32 = 0xd8d714e3;
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x946ce264)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xc2fbb86a)   != 0) {
                        a1->f0x0_32 = 512;
                        a1->f0x4_8 = 1;
                        a1->f0x8_32 = 0x803c2426;
                        return;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x4d4cea11)   != 0) {
                        a1->f0x0_32 = 64;
                    } else {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x5a176515)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xd79df044)   != 0) {
                                a1->f0x0_32 = 256;
                            } else {
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xf32bc254)   != 0), 0)) {
                                    a1->f0x0_32 = 4;
                                    a1->f0x4_8 = 1;
                                    a1->f0x8_32 = 0x3fde2d56;
                                    return;
                                }
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x8a3d63f3)   != 0), 0)) {
                                    a1->f0x0_32 = 0x80000;
                                    a1->f0x4_8 = 0;
                                    a1->f0x8_32 = 0x67872434;
                                    return;
                                }
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa47eab50)   != 0), 0)) {
                                    a1->f0x0_32 = 0x20000;
                                    goto L_b42;
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x63b2a15f)   == 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x8e9bd241)   != 0) {
                                        a1->f0x0_32 = 0x4000;
                                    } else {
                                        VCALL(a2, 1)(a2, 0x755ed4f2);
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x83fd7258)   != 0), 0)) {
                                            a1->f0x0_32 = 0x8000;
                                            a1->f0x4_8 = 1;
                                            a1->f0x8_32 = 0x8eadf292;
                                            return;
                                        }
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x78bcfaa5)   != 0), 0)) {
                                            a1->f0x0_32 = 2;
                                            a1->f0x4_8 = 1;
                                            a1->f0x8_32 = 0x4865b942;
                                            return;
                                        }
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe4253a19)   != 0) {
                                            a1->f0x0_32 = 16;
                                            goto L_b26;
                                        }
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x5796d8e6)   != 0), 0)) {
                                            a1->f0x0_32 = 4096;
                                            a1->f0x4_8 = 1;
                                            a1->f0x8_32 = 0x7882c469;
                                            return;
                                        }
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x5299c421)   == 0), 0)) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x71957727)   == 0) {
                                                a1->f0x8_32 = 0;
                                                a1->f0x0_64 = 0;
                                                return;
                                            }
                                            a1->f0x0_32 = 1;
                                            a1->f0x4_8 = 0;
                                            a1->f0x8_32 = 0x9c65c3a8;
                                            return;
                                        }
                                        a1->f0x0_32 = 8192;
                                    }
                                    a1->f0x4_8 = 1;
                                    a1->f0x8_32 = 0xb26cdc0f;
                                    return;
                                }
                                a1->f0x0_32 = 128;
                            }
                            a1->f0x4_8 = 1;
                            a1->f0x8_32 = 0xfdb489f2;
                            return;
                        }
                        a1->f0x0_32 = 32;
                    }
                L_b26:
                    a1->f0x4_8 = 0;
                    a1->f0x8_32 = 0x3d65b51b;
                    return;
                }
                a1->f0x0_32 = 8;
            }
            a1->f0x4_8 = 1;
            a1->f0x8_32 = 0x41a30b67;
            return;
        }
        a1->f0x0_32 = 0x200000;
    }
L_b42:
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    return;
}
