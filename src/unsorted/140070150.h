#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140070150_32 s_14003f3f0_0

struct s_140070150_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070150_0) == 40, "");

struct s_140070150_0;

void sub_140070150(struct s_140070150_0 *a1);

#ifdef __cplusplus
}
#endif
