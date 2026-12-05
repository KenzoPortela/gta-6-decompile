#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e3370_1 s_140001440_32

struct s_1403e32e0_2 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[92];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[100];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e32e0_2) == 337, "");
#define s_1403e32e0_0 class_146209ce0

#define s_1403e32e0_0 class_146209ce0
struct class_146209ce0;
struct s_1403e32e0_2;
struct s_140001440_32;

int32_t sub_1403e32e0(struct s_1403e32e0_0 *a1, struct s_1403e3370_1 *a2, struct s_1403e32e0_2 *a3);

#ifdef __cplusplus
}
#endif
