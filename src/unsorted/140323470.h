#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140323470_32 s_140050480_35
#define s_140323470_33 s_140007210_32
#define s_140323470_34 s_140001550_33

struct s_140323470_0 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint64_t f0x5f8_64;
    uint64_t f0x600_64;
    uint64_t f0x608_64;
    uint64_t f0x610_64;
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint8_t f0x620_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323470_0) == 1569, "");

struct s_140323470_0;

void sub_140323470(struct s_140323470_0 *a1);

#ifdef __cplusplus
}
#endif
