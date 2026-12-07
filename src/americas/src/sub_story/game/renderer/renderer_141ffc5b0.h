#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffc5b0_32 s_140001550_32
#define s_141ffc5b0_33 s_140003a10_33

struct s_141ffc5b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffc5b0_1) == 89, "");

struct s_141ffc5b0_1;

int8_t sub_141ffc5b0(void *a1, struct s_141ffc5b0_1 *a2);

#ifdef __cplusplus
}
#endif
