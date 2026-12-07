#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140129180_33 s_140026960_0

struct s_140129180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129180_0) == 34, "");
struct s_140129180_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129180_32) == 152, "");

struct s_140129180_0;

uint64_t sub_140129180(struct s_140129180_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
