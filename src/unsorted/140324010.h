#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140324010_33 s_14000b830_32

struct s_140324010_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324010_0) == 160, "");
struct s_140324010_32 {
    uint8_t _pad_0x0[772];
    uint8_t f0x304_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324010_32) == 773, "");

struct s_140324010_0;

int8_t sub_140324010(struct s_140324010_0 *a1);

#ifdef __cplusplus
}
#endif
