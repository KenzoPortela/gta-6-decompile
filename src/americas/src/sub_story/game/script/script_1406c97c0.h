#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c9820_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1387];
    uint8_t f0x5c3_8;
    uint8_t f0x5c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c9820_0) == 1477, "");
struct s_1406c98a0_0 {
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c98a0_0) == 1400, "");
struct s_1406c98a0_32 {
    uint8_t _pad_0x0[18];
    uint32_t f0x12_32;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c98a0_32) == 23, "");

struct s_1406c9820_0;
struct s_1406c98a0_0;

int32_t sub_1406c97c0(uint64_t a1, uint8_t a2);
int8_t sub_1406c9820(struct s_1406c9820_0 *a1);
void sub_1406c98a0(struct s_1406c98a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
