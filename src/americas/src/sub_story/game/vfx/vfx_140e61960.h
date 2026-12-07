#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e61960_32 s_140073030_34
#define s_140e61b80_0 s_140e61960_32
#define s_140e61960_33 s_1400682f0_33
#define s_140e61b80_32 s_1400682f0_33
#define s_140e61c30_32 s_140067d10_33

struct s_140e61960_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e61960_34) == 18, "");

struct class_14653d680;
struct s_140073030_34;

void *sub_140e61b80(struct s_140e61b80_0 *a1, uint32_t a2);
void *sub_140e61c30(uint32_t a1);

#ifdef __cplusplus
}
#endif
