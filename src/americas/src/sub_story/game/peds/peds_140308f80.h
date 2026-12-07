#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140308f90_32 s_140081520_36
#define s_140308f90_33 s_14000e2a0_37
#define s_140309270_0 s_140309160_0

struct s_140308f90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3672];
    uint64_t f0xe68_64;
    uint8_t _pad_0xe70[1848];
    union { uint32_t f0x15a8_32; float f0x15a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308f90_0) == 5548, "");
struct s_140309110_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309110_32) == 384, "");
struct s_140309160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint8_t f0x228_8;
    uint8_t _pad_0x229[1483];
    uint32_t f0x7f4_32;
    uint32_t f0x7f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309160_0) == 2044, "");
struct s_140309160_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309160_32) == 232, "");

struct s_140308f90_0;
struct s_140309160_0;
struct s_140309160_0;

void sub_140308f80(struct s_140308f90_0 *a1);
void sub_140308f90(struct s_140308f90_0 *a1);
void *sub_140309110(uint32_t a1);
void sub_140309160(struct s_140309160_0 *a1);
void sub_140309270(struct s_140309270_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
