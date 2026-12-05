#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140057af0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057af0_32) == 72, "");
struct s_140057af0_33 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057af0_33) == 276, "");

int32_t sub_140057af0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
