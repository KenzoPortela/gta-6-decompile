#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc9c10_33 s_140a22620_33
#define s_140fc9c10_0 s_1400189b0_35

struct s_140fc9c10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[88];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9c10_1) == 385, "");
struct s_140fc9c10_32 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[28];
    uint32_t f0x8b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9c10_32) == 2232, "");

struct s_1400189b0_35;
struct s_140fc9c10_1;

int8_t sub_140fc9c10(struct s_140fc9c10_0 *a1, struct s_140fc9c10_1 *a2);

#ifdef __cplusplus
}
#endif
