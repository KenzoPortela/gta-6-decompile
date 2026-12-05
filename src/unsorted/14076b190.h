#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076b190_33 s_1401808c0_33

struct s_14076b190_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b190_0) == 12, "");
struct s_14076b190_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b190_1) == 10, "");
struct s_14076b190_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b190_32) == 24, "");

struct s_14076b190_0;
struct s_14076b190_1;

void sub_14076b190(struct s_14076b190_0 *a1, struct s_14076b190_1 *a2);

#ifdef __cplusplus
}
#endif
