#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145791fb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[258];
    uint16_t f0x1d6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791fb0_0) == 472, "");
#define s_145791ff0_0 class_1463ca1c0

struct s_145791fb0_0;
#define s_145791ff0_0 class_1463ca1c0
struct class_1463ca1c0;

uint64_t sub_145791fb0(struct s_145791fb0_0 *a1, uint8_t a2);
void sub_145791ff0(struct s_145791ff0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
