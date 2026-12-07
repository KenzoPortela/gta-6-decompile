#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315c680_0 s_140014c20_0

struct s_14315c680_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[78];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[3460];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315c680_32) == 3621, "");

struct s_140014c20_0;

void sub_14315c680(struct s_14315c680_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
