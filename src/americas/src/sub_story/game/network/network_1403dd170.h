#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403dd170_32 s_140001550_32
#define s_1403dd170_33 s_140066080_33

struct s_1403dd170_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd170_0) == 52, "");

struct s_1403dd170_0;

uint64_t sub_1403dd170(struct s_1403dd170_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
