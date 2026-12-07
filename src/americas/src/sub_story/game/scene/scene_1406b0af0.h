#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b0af0_1 s_140196350_32

struct s_1406b0af0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[94];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[97];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[26];
    uint16_t f0xfc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b0af0_32) == 254, "");
#define s_1406b0af0_0 class_1465f9850

struct class_1465f7b50;
struct s_140196350_32;

int32_t sub_1406b0af0(struct class_1465f7b50 *a1, struct s_1406b0af0_1 *a2);

#ifdef __cplusplus
}
#endif
