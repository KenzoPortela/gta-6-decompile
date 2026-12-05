#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2e150_32 s_140003fc0_36

struct s_140c2e150_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e150_0) == 96, "");

struct s_140c2e150_0;

void sub_140c2e150(struct s_140c2e150_0 *a1);

#ifdef __cplusplus
}
#endif
