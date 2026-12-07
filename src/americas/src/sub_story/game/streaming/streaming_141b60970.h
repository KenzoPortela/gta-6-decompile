#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b60b20_0 s_1409ab5e0_0
#define s_141b60b60_0 s_1409ab630_0

struct s_141b60970_1 {
    uint8_t _pad_0x0[9140];
    uint32_t f0x23b4_32;
    uint8_t _pad_0x23b8[388];
    uint32_t f0x253c_32;
    uint8_t _pad_0x2540[976];
    uint32_t f0x2910_32;
    uint8_t _pad_0x2914[4];
    uint16_t f0x2918_16;
    uint8_t _pad_0x291a[6];
    uint64_t f0x2920_64;
    uint8_t _pad_0x2928[376];
    uint64_t f0x2aa0_64;
    uint8_t _pad_0x2aa8[16];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b60970_1) == 10944, "");
struct s_141b60ba0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1376];
    uint16_t f0x568_16;
    uint8_t _pad_0x56a[6];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b60ba0_0) == 1400, "");

struct class_1463985b0;
struct s_141b60970_1;
struct s_1409ab5e0_0;
struct s_1409ab630_0;
struct s_141b60ba0_0;

uint64_t sub_141b60b20(struct s_141b60b20_0 *a1, uint32_t a2);
uint64_t sub_141b60b60(struct s_141b60b60_0 *a1, uint32_t a2);
uint64_t sub_141b60ba0(struct s_141b60ba0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
