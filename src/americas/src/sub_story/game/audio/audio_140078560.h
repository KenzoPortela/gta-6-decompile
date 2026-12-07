#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140078560_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078560_1) == 92, "");
struct s_140078560_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078560_32) == 97, "");
struct s_140078560_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078560_33) == 29, "");

struct s_140078560_1;

int8_t sub_140078560(void *a1, struct s_140078560_1 *a2);

#ifdef __cplusplus
}
#endif
