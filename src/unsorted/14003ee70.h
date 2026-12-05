#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003ee70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[48];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ee70_0) == 86, "");
struct s_14003ee70_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ee70_32) == 157, "");
struct s_14003ee70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[68];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ee70_33) == 124, "");

struct s_14003ee70_0;

void *sub_14003ee70(struct s_14003ee70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
