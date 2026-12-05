#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140536190_32 s_1400016d0_33
#define s_140536190_33 s_1400016d0_33

struct s_140536190_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536190_0) == 288, "");
struct s_140536190_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536190_34) == 152, "");
struct s_140536190_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536190_35) == 40, "");
struct s_140536190_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536190_36) == 48, "");
struct s_140536190_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536190_37) == 24, "");

struct s_140536190_0;

void sub_140536190(struct s_140536190_0 *a1);

#ifdef __cplusplus
}
#endif
