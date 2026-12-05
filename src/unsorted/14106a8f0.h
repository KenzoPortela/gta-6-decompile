#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14106a8f0_0 s_1400016d0_33
#define s_14106a8f0_36 s_1400016d0_33
#define s_14106a8f0_34 s_140394a80_0
#define s_14106a8f0_33 s_140001440_32
#define s_14106a8f0_35 s_1400668b0_32
#define s_140846be0_0 s_14043fba0_0

struct s_14106a8f0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2119];
    uint32_t f0x858_32;
    uint8_t _pad_0x85c[60];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a8f0_32) == 2208, "");
struct s_14106a8f0_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a8f0_38) == 12, "");
#define s_14106a8f0_37 class_1463e5de0

struct s_14043fba0_0;
struct s_1400016d0_33;

void sub_14106a8f0(struct s_14106a8f0_0 *a1, struct s_140846be0_0 *a2, uint32_t a3);
int8_t sub_14106aae0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
