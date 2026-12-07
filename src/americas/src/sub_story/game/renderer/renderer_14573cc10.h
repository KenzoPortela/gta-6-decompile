#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573cc10_16 s_140340570_37
#define s_14573cc10_32 s_140340570_37
#define s_14573cc10_33 s_140340570_37

struct s_14573cc10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573cc10_0) == 32, "");

struct s_14573cc10_0;

void sub_14573cc10(struct s_14573cc10_0 *a1);

#ifdef __cplusplus
}
#endif
