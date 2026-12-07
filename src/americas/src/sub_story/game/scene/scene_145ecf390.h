#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecf390_32 s_140001550_32
#define s_145ecf390_33 s_140003a10_33
#define s_145ecf390_34 s_140003fc0_33

struct s_145ecf390_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecf390_0) == 52, "");

struct s_145ecf390_0;

struct s_145ecf390_0 *sub_145ecf390(struct s_145ecf390_0 *a1);

#ifdef __cplusplus
}
#endif
