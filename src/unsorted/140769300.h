#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140769300_32 s_140007210_32

struct s_140769300_0 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140769300_0) == 84, "");

struct s_140769300_0;

void sub_140769300(struct s_140769300_0 *a1);

#ifdef __cplusplus
}
#endif
