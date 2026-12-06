#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141212950_32 s_14025f410_34

struct s_141212950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[19];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1096];
    uint8_t f0x4c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212950_0) == 1225, "");
struct s_141212950_33 {
    uint8_t _pad_0x0[821];
    uint8_t f0x335_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212950_33) == 822, "");

struct s_141212950_0;

uint64_t sub_141212950(struct s_141212950_0 *a1);

#ifdef __cplusplus
}
#endif
