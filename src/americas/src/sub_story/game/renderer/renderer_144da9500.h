#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144da9500_0 {
    uint8_t _pad_0x0[1528];
    uint16_t f0x5f8_16;
    uint8_t _pad_0x5fa[2];
    uint8_t f0x5fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da9500_0) == 1533, "");
struct s_144da9660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[236];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[1];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da9660_32) == 250, "");
#define s_144da9500_32 class_1465f5050

struct class_1465f4e20;
struct class_1465f5050;
struct s_144da9500_0;

void sub_144da9500(struct s_144da9500_0 *a1);
uint64_t sub_144da95c0(int16_t a1);
uint64_t sub_144da95f0(int16_t a1);
void *sub_144da9610(uint32_t a1);
int8_t sub_144da9630(int16_t a1);
void class_1465f4e20__vf6(struct class_1465f4e20 *self);
uint64_t sub_144da9890(void *a1, int32_t a2, uint32_t a3);
uint64_t class_1465f5050__vf6(struct class_1465f5050 *self);
int32_t sub_144da9920(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
