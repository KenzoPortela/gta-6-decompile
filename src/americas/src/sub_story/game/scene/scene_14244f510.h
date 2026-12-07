#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244f510_0 s_14007c4d0_32
#define s_14244f510_32 s_140001440_34
#define s_14244f510_33 s_140001440_34
#define s_14244f680_32 s_1404fbb70_58
#define s_1450bc1b0_1 s_1400016d0_33

struct s_14244f680_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244f680_0) == 136, "");

struct s_14007c4d0_32;
struct s_14244f680_0;
struct s_1400016d0_33;

void sub_14244f510(struct s_14244f510_0 *a1);
void sub_14244f680(struct s_14244f680_0 *a1, float a2, struct s_1450bc1b0_1 *a3);

#ifdef __cplusplus
}
#endif
