#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b49640_32 s_14002dec0_2
#define s_140b49640_33 s_140001440_32

struct s_140b49640_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[184];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49640_0) == 224, "");

struct s_140b49640_0;

void sub_140b49640(struct s_140b49640_0 *a1);

#ifdef __cplusplus
}
#endif
