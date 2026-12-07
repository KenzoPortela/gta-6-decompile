#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094ecb0_32 s_1400016d0_33
#define s_14094ecb0_34 s_1400016d0_33
#define s_14094ee40_0 s_14094ec70_0
#define s_14094ecb0_33 s_140001440_32
#define s_14094ecb0_35 s_140001440_32
#define s_14094ee40_32 s_14094ee40_16

struct s_14094ec70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[396];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[21];
    uint8_t f0x1bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ec70_0) == 446, "");
struct s_14094ee40_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[46];
    uint64_t f0x134_64;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[224];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[46];
    uint64_t f0x274_64;
    uint8_t _pad_0x27c[4];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[10];
    uint8_t f0x292_8;
    uint8_t f0x293_8;
    uint8_t f0x294_8;
    uint8_t _pad_0x295[4];
    uint16_t f0x299_16;
    uint8_t _pad_0x29b[21];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ee40_16) == 696, "");
#define s_14094ecb0_0 class_1466a5a40

struct s_14094ec70_0;
#define s_14094ecb0_0 class_1466a5a40
struct class_1466a5a40;
struct s_14094ec70_0;

void sub_14094ec70(struct s_14094ec70_0 *a1);
void sub_14094eca0(void *a1);
void sub_14094ecb0(struct s_14094ecb0_0 *a1, uint64_t a2);
void sub_14094ee40(struct s_14094ee40_0 *a1);

#ifdef __cplusplus
}
#endif
