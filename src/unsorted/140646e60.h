#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140646e60_32 s_14023f840_40
#define s_140646f90_32 s_14023f840_40
#define s_140647000_32 s_140384c90_32
#define s_140647000_33 s_14023f840_40
#define s_1406470a0_16 s_1401947f0_32
#define s_1406470a0_32 s_1401947f0_32

struct s_140646f90_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[76];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[329];
    uint8_t f0x1c1_8;
    uint8_t _pad_0x1c2[2];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f90_0) == 456, "");
struct s_140647000_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647000_0) == 152, "");
#define s_140646ed0_32 class_1463cd830
#define s_140646f60_0 class_1463cd830
#define s_140646ed0_0 class_1463cdad0

struct class_1466851e0;
struct class_146687200;
#define s_140646ed0_0 class_1463cdad0
struct class_1463cdad0;
#define s_140646f60_0 class_1463cd830
struct class_1463cd830;
struct s_140646f90_0;
struct s_140647000_0;
struct s_1401947f0_32;

void sub_140646ed0(struct s_140646ed0_0 *a1);
void sub_140646f60(struct s_140646f60_0 *a1);
void sub_140646f90(struct s_140646f90_0 *a1);
void sub_140647000(struct s_140647000_0 *a1);

#ifdef __cplusplus
}
#endif
