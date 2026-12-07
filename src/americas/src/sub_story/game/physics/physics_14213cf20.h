#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213cf20_36 s_1400b2bd0_32
#define s_14213cf20_37 s_1400b2bd0_32
#define s_14213cf20_0 s_140007b80_0
#define s_14213cf20_32 s_140001440_32
#define s_14213cf20_34 s_1400b1780_35
#define s_14213cf20_35 s_1407bf0a0_39
#define s_14213cf20_39 s_14003aff0_32
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_14213cf20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213cf20_33) == 24, "");
struct s_14213cf20_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213cf20_38) == 48, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

int32_t sub_14213cf20(struct s_14213cf20_0 *a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
