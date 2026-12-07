#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f33810_0 s_1400016d0_33
#define s_145f33810_35 s_140536190_37

struct s_145f33810_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f33810_32) == 152, "");
struct s_145f33810_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f33810_33) == 40, "");
struct s_145f33810_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f33810_34) == 48, "");

struct s_1400016d0_33;

int32_t sub_145f33810(struct s_145f33810_0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
