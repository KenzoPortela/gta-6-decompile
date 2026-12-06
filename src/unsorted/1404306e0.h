#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404306f0_32 s_1401bc750_32

struct s_1404306f0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404306f0_0) == 72, "");
struct s_1404306f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404306f0_1) == 144, "");

struct class_1466768c0;
struct s_1404306f0_0;
struct s_1404306f0_1;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

uint64_t sub_1404306e0(struct s_1404306f0_0 *a1, struct s_1404306f0_1 *a2);
struct class_1466768c0 *sub_1404306f0(struct s_1404306f0_0 *a1, struct s_1404306f0_1 *a2);
void sub_1404307d0(struct class_1466768c0 *a1, struct s_144ff22e0_0 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
