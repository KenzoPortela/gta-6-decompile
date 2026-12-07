#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f96fe0_0 s_1400016d0_33
#define s_140f97170_32 s_1400016d0_33
#define s_140f96fc0_0 s_140321750_0
#define s_140f97080_0 s_140321750_0
#define s_140f97170_0 s_140321750_0
#define s_140f96fe0_32 s_14002dec0_2
#define s_140f97080_32 s_140001440_34
#define s_140f97170_33 s_140002320_36
#define s_140f97170_36 s_1405a6a00_1
#define s_140f97170_38 s_140211a60_33

struct s_140f97170_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[31];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[63];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[31];
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97170_34) == 161, "");
#define s_140f97030_0 class_1463fc300
#define s_140f97170_35 class_146628a10
#define s_140f97170_37 class_146628a10

struct class_1463fbe50;
struct class_1463fc300;
struct s_1400016d0_33;
struct s_140321750_0;
struct s_140321750_0;

void sub_140f96fc0(struct class_1463fbe50 *a1);
void sub_140f96fe0(struct s_140f96fe0_0 *a1, uint8_t a2);
uint64_t sub_140f97030(struct class_1463fc300 *a1);
void sub_140f97080(struct s_140f97080_0 *a1, uint64_t a2);
void sub_140f97170(struct s_140f97170_0 *a1);

#ifdef __cplusplus
}
#endif
