#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143684530_32 s_140057970_32
#define s_143684730_0 s_143684600_0
#define s_143684600_32 s_140057970_32
#define s_1436847d0_32 s_14005bce0_43

struct s_143684530_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684530_0) == 66, "");
struct s_143684600_0 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[94];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684600_0) == 202, "");
#define s_1436847d0_33 class_146628a10

struct s_143684530_0;
struct s_143684600_0;
struct s_143684600_0;

void *sub_143684530(struct s_143684530_0 *a1, uint32_t a2);
void *sub_143684600(struct s_143684600_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_143684730(struct s_143684730_0 *a1, uint32_t a2);
void *sub_1436847d0(struct s_143684530_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
