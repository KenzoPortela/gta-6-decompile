#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cbf00_35 s_140018380_32

struct s_1455cbf00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cbf00_0) == 16, "");
struct s_1455cbf00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cbf00_32) == 128, "");
struct s_1455cbf00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cbf00_33) == 182, "");
struct s_1455cbf00_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cbf00_34) == 128, "");

struct s_1455cbf00_0;

void sub_1455cbf00(struct s_1455cbf00_0 *a1);

#ifdef __cplusplus
}
#endif
