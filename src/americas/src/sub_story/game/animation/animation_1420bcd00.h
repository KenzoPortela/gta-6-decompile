#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bcd00_2 s_1402169a0_33
#define s_1420bcd00_33 s_14029af50_34

struct s_1420bcd00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcd00_0) == 40, "");
struct s_1420bcd00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcd00_1) == 68, "");
struct s_1420bcd00_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcd00_32) == 48, "");

struct s_1420bcd00_0;
struct s_1420bcd00_1;
struct s_1402169a0_33;

uint64_t sub_1420bcd00(struct s_1420bcd00_0 *a1, struct s_1420bcd00_1 *a2, struct s_1420bcd00_2 *a3);

#ifdef __cplusplus
}
#endif
