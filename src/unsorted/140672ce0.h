#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140672ce0_0 s_140004390_0
#define s_140672ce0_32 s_140001550_32
#define s_140672ce0_34 s_140003a10_33
#define s_140672ce0_35 s_140004390_34

struct s_140672ce0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672ce0_33) == 115, "");

struct s_140004390_0;

void sub_140672ce0(struct s_140672ce0_0 *a1);

#ifdef __cplusplus
}
#endif
