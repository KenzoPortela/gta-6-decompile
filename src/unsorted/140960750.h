#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140960750_33 s_14002e3c0_35

struct s_140960750_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960750_0) == 32, "");
struct s_140960750_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960750_32) == 40, "");
struct s_140960750_34 {
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint16_t f0xa4_16;
    uint16_t f0xa6_16;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint16_t f0xac_16;
    uint16_t f0xae_16;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
    uint16_t f0xb4_16;
    uint16_t f0xb6_16;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960750_34) == 190, "");

struct s_140960750_0;

int8_t sub_140960750(struct s_140960750_0 *a1);

#ifdef __cplusplus
}
#endif
