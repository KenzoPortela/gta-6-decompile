#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8ffb0_2 s_140005030_32
#define s_141d8ffb0_33 s_140316980_32

struct s_141d8ffb0_32 {
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ffb0_32) == 704, "");

struct s_140005030_32;

int8_t sub_141d8ffb0(void *a1, void *a2, struct s_141d8ffb0_2 *a3);

#ifdef __cplusplus
}
#endif
