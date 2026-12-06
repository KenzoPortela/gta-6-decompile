#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba3960_35 s_14000eac0_32
#define s_140ba3c10_0 s_14067b160_32
#define s_140ba3dc0_0 s_14067b160_32
#define s_140ba3960_1 s_1407645f0_33
#define s_140ba3960_33 s_1407645f0_33
#define s_140ba3960_34 s_1407645f0_33
#define s_140ba3960_36 s_1407645f0_33
#define s_140ba3960_38 s_140ba3960_37
#define s_140ba3c10_1 s_1400155c0_1
#define s_14067b160_32 s_140003fc0_0

struct s_140ba3960_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[62];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3960_32) == 132, "");
struct s_140ba3960_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3960_37) == 40, "");

struct class_1465603d8;
struct s_1407645f0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

int32_t sub_140ba3c10(struct s_140ba3c10_0 *a1, struct s_140ba3c10_1 *a2, void *a3);
void sub_140ba3dc0(struct s_140ba3dc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
