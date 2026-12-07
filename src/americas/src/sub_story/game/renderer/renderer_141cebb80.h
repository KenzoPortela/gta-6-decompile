#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cebb80_33 s_141794fa0_33

struct s_141cebb80_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cebb80_0) == 36, "");
struct s_141cebb80_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cebb80_1) == 40, "");
struct s_141cebb80_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cebb80_32) == 48, "");

struct s_141cebb80_0;
struct s_141cebb80_1;

void sub_141cebb80(struct s_141cebb80_0 *a1, struct s_141cebb80_1 *a2);

#ifdef __cplusplus
}
#endif
