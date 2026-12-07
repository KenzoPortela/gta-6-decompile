#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a3cc70_0 s_1424a0d10_0

struct s_1424a0d10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[22];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[38];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a0d10_0) == 124, "");
struct s_1424a0d10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a0d10_32) == 52, "");

struct s_1424a0d10_0;
struct s_1424a0d10_0;

extern uint8_t g_14a9e9060[];

void sub_1424a0d00(void);
void sub_1424a0d10(struct s_1424a0d10_0 *a1);
struct s_145a3cc70_0 *sub_1424a11f0(void);
void sub_1424a1220(uint64_t a1, struct s_145a3cc70_0 *a2);
void sub_1424a1230(uint64_t a1, struct s_1424a0d10_0 *a2);

#ifdef __cplusplus
}
#endif
