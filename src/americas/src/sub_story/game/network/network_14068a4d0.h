#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068a4e0_2 s_140005a50_0
#define s_14068a4e0_32 s_140001440_32
#define s_14068a4e0_33 s_140437550_32

struct s_14068a4e0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068a4e0_34) == 52, "");

struct s_140005a50_0;

void sub_14068a4d0(void *a1, void *a2, struct s_14068a4e0_2 *a3);
void sub_14068a4e0(void *a1, uint64_t a2, struct s_14068a4e0_2 *a3);

#ifdef __cplusplus
}
#endif
