#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f1c960_0 s_140835480_0
#define s_140f1c7d0_33 s_14001b020_1
#define s_140f1c7d0_34 s_14001b020_1
#define s_140f1ca80_32 s_140001550_32
#define s_140f1ca80_33 s_140003a10_33
#define s_140f1ca80_34 s_140003fc0_33
#define s_140f1ca80_35 s_140003a10_33

struct s_140f1c900_0 {
    uint8_t _pad_0x0[588];
    uint16_t f0x24c_16;
    uint8_t _pad_0x24e[38];
    uint16_t f0x274_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1c900_0) == 630, "");
struct s_140f1ca80_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    uint16_t f0x74_16;
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint32_t f0x78_32;
    uint16_t f0x7c_16;
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[1];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ca80_0) == 240, "");
#define s_140f1c7d0_0 class_1465fc0b0
#define s_140f1c7d0_32 class_146628a10

#define s_140f1c7d0_0 class_1465fc0b0
struct class_1465fc0b0;
struct s_140f1c900_0;
struct s_140835480_0;
struct s_140f1ca80_0;

void *sub_140f1c7d0(struct s_140f1c7d0_0 *a1, void *a2);
struct s_140f1c900_0 *sub_140f1c900(struct s_140f1c900_0 *a1);
int32_t sub_140f1c960(struct s_140f1c960_0 *a1);
struct s_140f1ca80_0 *sub_140f1ca80(struct s_140f1ca80_0 *a1);

#ifdef __cplusplus
}
#endif
