#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400686d0_0 s_140067d10_34
#define s_140068730_32 s_140001440_34

struct s_140068730_0 {
    uint8_t _pad_0x0[7320];
    uint32_t f0x1c98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068730_0) == 7324, "");
struct s_140068730_33 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068730_33) == 3716, "");

struct s_140067d10_34;
struct s_140068730_0;

void sub_1400686d0(struct s_1400686d0_0 *a1, void *a2);
void *sub_140068730(struct s_140068730_0 *a1);

#ifdef __cplusplus
}
#endif
