#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244f150_0 s_140750050_0
#define s_14244ee80_32 s_140001440_34
#define s_14244ee80_33 s_140002320_36
#define s_14244eff0_32 s_1404fbb70_58

struct s_14244ee80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244ee80_0) == 56, "");
struct s_14244eff0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244eff0_0) == 112, "");

struct s_14244ee80_0;
struct s_14244eff0_0;
struct s_140750050_0;

void sub_14244ee80(struct s_14244ee80_0 *a1);
void sub_14244eff0(struct s_14244eff0_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4);
void sub_14244f150(struct s_14244f150_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
