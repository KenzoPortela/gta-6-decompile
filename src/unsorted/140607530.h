#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140607530_35 s_1401f6130_0

struct s_140607530_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_1) == 96, "");
struct s_140607530_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[95];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_32) == 120, "");
struct s_140607530_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[20535];
    uint64_t f0x5040_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_33) == 20552, "");
struct s_140607530_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20484];
    uint32_t f0x503c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_34) == 20544, "");
struct s_140607530_36 {
    uint8_t _pad_0x0[20540];
    uint32_t f0x503c_32;
    uint8_t _pad_0x5040[8];
    uint8_t f0x5048_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_36) == 20553, "");
struct s_140607530_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607530_37) == 16, "");

struct s_140607530_1;

void sub_140607530(void *a1, struct s_140607530_1 *a2);

#ifdef __cplusplus
}
#endif
