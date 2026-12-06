#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14020a1c0_32 s_1400016d0_33
#define s_14020a1c0_33 s_140049ac0_32
#define s_14020a1c0_35 s_140014c20_0
#define s_14020a300_16 s_140188910_0

struct s_14020a1c0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020a1c0_34) == 108, "");
#define s_14020a1c0_0 class_146629a40

struct class_146629a40;
struct s_140188910_0;

void sub_14020a1c0(struct class_146629a40 *a1);
struct s_14020a300_16 *sub_14020a300(struct class_146629a40 *a1);

#ifdef __cplusplus
}
#endif
