#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ddcbd0_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcbd0_0) == 8, "");
struct s_140ddcc00_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcc00_0) == 72, "");
struct s_140ddcc00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcc00_1) == 16, "");
struct s_140ddcc00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcc00_32) == 40, "");
struct s_140ddcc00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcc00_33) == 24, "");

struct s_140ddcbd0_0;
struct s_140ddcc00_0;
struct s_140ddcc00_1;

void sub_140ddcbd0(struct s_140ddcbd0_0 *a1);
void sub_140ddcc00(struct s_140ddcc00_0 *a1, struct s_140ddcc00_1 *a2);

#ifdef __cplusplus
}
#endif
