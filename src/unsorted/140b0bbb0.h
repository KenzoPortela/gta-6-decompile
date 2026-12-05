#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0bc80_0 s_14049e000_0
#define s_140b0bc80_33 s_140001440_34
#define s_140b0bc80_34 s_14001cf20_0

struct s_140b0bbd0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0bbd0_0) == 136, "");
struct s_140b0bc50_32 {
    uint8_t _pad_0x0[8336];
    uint64_t f0x2090_64;
    uint8_t _pad_0x2098[20];
    uint8_t f0x20ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0bc50_32) == 8365, "");
struct s_140b0bc80_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[22];
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0bc80_32) == 97, "");

struct s_140b0bbd0_0;
struct s_14049e000_0;

int8_t sub_140b0bbb0(void *a1);
int8_t sub_140b0bbd0(struct s_140b0bbd0_0 *a1);
int8_t sub_140b0bc50(uint32_t a1);
int32_t sub_140b0bc80(struct s_140b0bc80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
