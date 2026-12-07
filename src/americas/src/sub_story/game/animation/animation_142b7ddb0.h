#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7ddb0_2 s_142b7ddb0_1

struct s_142b7ddb0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7ddb0_0) == 113, "");
struct s_142b7ddb0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7ddb0_1) == 113, "");

struct s_142b7ddb0_0;
struct s_142b7ddb0_1;
struct s_142b7ddb0_1;

void sub_142b7ddb0(struct s_142b7ddb0_0 *a1, struct s_142b7ddb0_1 *a2, struct s_142b7ddb0_2 *a3);

#ifdef __cplusplus
}
#endif
