#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0b710_1 s_140014c20_0
#define s_140f0b780_0 s_140f0b710_32

struct s_140f0b710_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[89];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b710_32) == 98, "");

struct class_14668c1b0;
struct s_140014c20_0;
struct s_140f0b710_32;

void sub_140f0b780(struct s_140f0b780_0 *a1);

#ifdef __cplusplus
}
#endif
