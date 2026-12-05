#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031a5d0_1 s_140300240_0
#define s_14031a5d0_0 s_14003d350_38
#define s_14031a5d0_32 s_140006c10_32

struct s_14031a5d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[72];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031a5d0_2) == 110, "");

struct s_14003d350_38;
struct s_140300240_0;
struct s_14031a5d0_2;

int32_t sub_14031a5d0(struct s_14031a5d0_0 *a1, struct s_14031a5d0_1 *a2, struct s_14031a5d0_2 *a3);

#ifdef __cplusplus
}
#endif
