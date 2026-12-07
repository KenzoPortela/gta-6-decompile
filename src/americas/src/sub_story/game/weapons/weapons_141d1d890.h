#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1d890_32 s_141d1d890_1

struct s_141d1d890_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d890_1) == 37, "");

struct s_141d1d890_1;

int32_t sub_141d1d890(uint32_t a1, struct s_141d1d890_1 *a2);

#ifdef __cplusplus
}
#endif
