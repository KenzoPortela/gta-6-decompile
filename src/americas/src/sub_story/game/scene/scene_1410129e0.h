#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410129e0_0 s_140c12500_0
#define s_141012a60_0 s_140057c80_38

struct s_1410129e0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410129e0_32) == 154, "");

struct s_140c12500_0;
struct s_140057c80_38;

int32_t sub_1410129e0(struct s_1410129e0_0 *a1, void *a2, uint8_t a3);
void *sub_141012a60(struct s_141012a60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
