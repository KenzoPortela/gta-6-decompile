#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411983d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411983d0_32) == 40, "");
struct s_141198490_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141198490_0) == 56, "");
struct s_141198490_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[1];
    uint8_t f0xda_8;
    uint8_t f0xdb_8;
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141198490_32) == 222, "");

struct s_141198490_0;

void sub_1411983d0(void *a1);
void sub_141198490(struct s_141198490_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16);

#ifdef __cplusplus
}
#endif
