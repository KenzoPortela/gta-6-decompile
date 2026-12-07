#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458db740_0 s_1458db690_32

struct s_1458db690_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458db690_32) == 128, "");
struct s_1458db8d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[4736];
            uint64_t f0x12d0_64;
            uint32_t f0x12d8_32;
            uint8_t _pad_0x12dc[4];
            uint32_t f0x12e0_32;
            uint8_t _pad_0x12e4[4];
            uint64_t f0x12e8_64;
            uint64_t f0x12f0_64;
            uint64_t f0x12f8_64;
            uint8_t _pad_0x1300[16];
            uint64_t f0x1310_64;
            uint64_t f0x1318_64;
            uint64_t f0x1320_64;
            uint8_t f0x1328_8;
            uint8_t _pad_0x1329[23];
            uint32_t f0x1340_32;
            uint32_t f0x1344_32;
            uint8_t _pad_0x1348[9600];
            uint64_t f0x38c8_64;
            uint8_t _pad_0x38d0[9616];
            uint8_t f0x5e60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4928];
            uint64_t f0x1340_64;
            uint8_t _pad1_0x1348[9604];
            uint32_t f0x38cc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458db8d0_0) == 24161, "");

struct s_1458db690_32;
struct s_1458db8d0_0;

void sub_1458db690(uint32_t a1);
struct s_1458db740_0 *sub_1458db740(struct s_1458db740_0 *a1);
void sub_1458db860(struct s_1458db8d0_0 *a1);
void *sub_1458db870(void *a1, void *a2);
void *sub_1458db880(void *a1, void *a2);
void *sub_1458db890(void *a1, void *a2);
void *sub_1458db8a0(void *a1, void *a2);
void *sub_1458db8b0(void *a1, void *a2);
void *sub_1458db8c0(void *a1, void *a2);
struct s_1458db8d0_0 *sub_1458db8d0(struct s_1458db8d0_0 *a1);

#ifdef __cplusplus
}
#endif
