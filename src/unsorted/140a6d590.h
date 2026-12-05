#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6d590_32 s_140001440_34
#define s_140a6d590_34 s_14055e570_33
#define s_140a6d590_35 s_14000b830_32
#define s_140a6d590_36 s_140014c20_0

struct s_140a6d590_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[88];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[115];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d590_33) == 353, "");

struct class_146535270;

int32_t class_146535270__vf8(struct class_146535270 *self, uint16_t a2);

#ifdef __cplusplus
}
#endif
