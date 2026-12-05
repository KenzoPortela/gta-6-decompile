#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f2300_33 s_1404502a0_32

struct s_1409f2300_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint8_t f0xc2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2300_0) == 195, "");
struct s_1409f2300_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2300_32) == 229, "");
#define s_1409f2300_34 class_1463d8f38

struct class_1465b14e0;

int32_t sub_1409f2300(struct class_1465b14e0 *a1);

#ifdef __cplusplus
}
#endif
