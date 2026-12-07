#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd7460_33 s_140001440_34

struct s_141fd7460_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7460_1) == 78, "");
struct s_141fd7460_32 {
    uint8_t _pad_0x0[6392];
    uint64_t f0x18f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7460_32) == 6400, "");

struct s_141fd7460_1;

int8_t sub_141fd7460(void *a1, struct s_141fd7460_1 *a2);

#ifdef __cplusplus
}
#endif
