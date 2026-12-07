#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14530a390_0 s_14012eab0_0
#define s_14530a390_32 s_14000b0e0_35
#define s_14530a390_33 s_140001000_32
#define s_14530a390_35 s_1404298d0_33
#define s_14530a390_36 s_1402af490_32

struct s_14530a390_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[46];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530a390_34) == 74, "");

struct class_1463cd620;

void sub_14530a390(struct class_1463cd620 *a1);

#ifdef __cplusplus
}
#endif
