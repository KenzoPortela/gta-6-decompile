#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407de290_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de290_0) == 40, "");
struct s_1407de290_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de290_32) == 32, "");
struct s_1407de290_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[92];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407de290_33) == 109, "");

struct s_1407de290_0;

void sub_1407de290(struct s_1407de290_0 *a1, void *a2);
int8_t sub_1407de380(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
