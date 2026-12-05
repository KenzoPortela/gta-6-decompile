#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d0850_0 s_140bdbaf0_0
#define s_1411d0850_32 s_140bdbaf0_32
#define s_1411d0850_34 s_140bdbaf0_34
#define s_1411d0850_33 s_140bdbaf0_35
#define s_1411d0b20_32 s_1400032a0_0

struct s_1411d0b20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0b20_0) == 24, "");
struct s_1411d0b20_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0b20_16) == 144, "");
struct s_1411d0b20_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[48];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0b20_33) == 200, "");
struct s_1411d0b20_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[140];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0b20_34) == 200, "");

struct s_140bdbaf0_0;
struct s_1411d0b20_0;
struct s_1411d0b20_16;

extern const uint8_t g_14663fc18[];

void sub_1411d0850(struct s_1411d0850_0 *a1, uint32_t a2);
struct s_1411d0b20_16 *sub_1411d0b20(struct s_1411d0b20_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
