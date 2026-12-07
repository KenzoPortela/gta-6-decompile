#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dafc0_1 s_1404fbb70_58
#define s_1420dafc0_2 s_14018aa50_32
#define s_1420dafc0_32 s_1400019e0_34

struct s_1420dafc0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dafc0_0) == 160, "");

struct s_1420dafc0_0;
struct s_1404fbb70_58;
struct s_14018aa50_32;

void sub_1420dafc0(struct s_1420dafc0_0 *a1, struct s_1420dafc0_1 *a2, struct s_1420dafc0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
