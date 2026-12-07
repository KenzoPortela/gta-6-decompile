#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a5900_34 s_1400016d0_33
#define s_1456a5900_1 s_1400c8630_1
#define s_1456a5900_3 s_1400ea130_2
#define s_1456a5900_33 s_1400e7dc0_33
#define s_1456a5900_35 s_14001bfc0_32
#define s_1456a5900_36 s_14001bfc0_32
#define s_1456a5900_37 s_14001bfc0_32
#define s_1456a5900_38 s_1400095a0_32
#define s_1456a5900_39 s_1400095a0_32

struct s_1456a5900_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[236];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a5900_2) == 273, "");
struct s_1456a5900_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a5900_32) == 16, "");
#define s_1456a5900_0 class_146401e50

struct class_146401e50;
struct s_1400c8630_1;
struct s_1456a5900_2;
struct s_1400ea130_2;

void sub_1456a5900(struct class_146401e50 *a1, struct s_1456a5900_1 *a2, struct s_1456a5900_2 *a3, struct s_1456a5900_3 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
