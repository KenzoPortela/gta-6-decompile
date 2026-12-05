#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac8bc0_32 s_140001550_32
#define s_140ac8bc0_34 s_140003a10_33

struct s_140ac8bc0_33 {
    uint8_t _pad_0x0[2552];
    uint8_t f0x9f8_8;
    uint8_t _pad_0x9f9[2223];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bc0_33) == 4784, "");
struct s_140ac8bc0_35 {
    uint8_t _pad_0x0[75043];
    uint8_t f0x12523_8;
    uint8_t _pad_0x12524[12];
    uint32_t f0x12530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bc0_35) == 75060, "");

void sub_140ac8bc0(void);

#ifdef __cplusplus
}
#endif
