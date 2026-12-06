#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013efb0_37 s_140004430_0
#define s_14013efb0_34 s_140032520_39
#define s_14013efb0_32 s_140001550_32
#define s_14013efb0_33 s_14005ab20_36
#define s_14013efb0_35 s_140003a10_33
#define s_14013efb0_36 s_1400313f0_36
#define s_14013efb0_39 s_14000c2f0_34
#define s_14013efb0_40 s_140003a10_33
#define s_14013efb0_41 s_140003a10_33
#define s_14013efb0_42 s_140003a10_33
#define s_14013efb0_43 s_140003a10_33
#define s_14013efb0_44 s_140003a10_33

struct s_14013efb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013efb0_1) == 136, "");
struct s_14013efb0_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013efb0_38) == 112, "");
#define s_14013efb0_0 class_146202ec0

struct class_146202ec0;
struct s_14013efb0_1;

uint64_t sub_14013efb0(struct class_146202ec0 *a1, struct s_14013efb0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
