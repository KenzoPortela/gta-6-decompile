#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420584b0_0 s_1406d3150_0

struct s_1420584b0_1 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[72];
    uint32_t f0x67c_32;
    uint8_t _pad_0x680[528];
    uint64_t f0x890_64;
    uint64_t f0x898_64;
    uint64_t f0x8a0_64;
    uint64_t f0x8a8_64;
    uint32_t f0x8b0_32;
    uint32_t f0x8b4_32;
    uint64_t f0x8b8_64;
    uint32_t f0x8c0_32;
    uint32_t f0x8c4_32;
    uint8_t f0x8c8_8;
    uint8_t _pad_0x8c9[3];
    uint32_t f0x8cc_32;
    uint32_t f0x8d0_32;
    uint32_t f0x8d4_32;
    uint8_t _pad_0x8d8[4];
    uint32_t f0x8dc_32;
    uint8_t f0x8e0_8;
    uint8_t f0x8e1_8;
    uint8_t f0x8e2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420584b0_1) == 2275, "");

struct s_1406d3150_0;
struct s_1420584b0_1;

struct s_1420584b0_0 *sub_1420584b0(struct s_1420584b0_0 *a1, struct s_1420584b0_1 *a2);

#ifdef __cplusplus
}
#endif
