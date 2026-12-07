#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399b9b0_1 s_140001440_32
#define s_14399b9b0_32 s_140082570_33
#define s_14399b9b0_34 s_140001440_32
#define s_14399b9b0_35 s_14007a9f0_0
#define s_14399b9b0_36 s_140001440_34

struct s_14399b9b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399b9b0_33) == 24, "");

struct s_140001440_32;

int32_t sub_14399b9b0(uint64_t a1, struct s_14399b9b0_1 *a2);

#ifdef __cplusplus
}
#endif
