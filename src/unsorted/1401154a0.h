#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140115720_0 s_140006410_0
#define s_1401154a0_32 s_140001550_32
#define s_140115780_0 s_1401154a0_33
#define s_140115800_0 s_1400f2190_33
#define s_140115800_32 s_1400c7b00_0
#define s_140115900_0 s_1400dddc0_43
#define s_140115900_32 s_140001550_32
#define s_140115900_34 s_140001830_35
#define s_14135a200_0 s_140115900_0
#define s_1451d2260_0 s_140006410_0

struct s_1401154a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401154a0_33) == 20, "");
struct s_1401154a0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401154a0_34) == 24, "");
struct s_1401154a0_35 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401154a0_35) == 4704, "");
struct s_140115900_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140115900_33) == 4704, "");
struct s_140115900_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140115900_35) == 72, "");

struct s_140006410_0;
struct s_1401154a0_33;
struct s_1400f2190_33;
struct s_1400dddc0_43;
struct s_1400dddc0_43;
struct s_140006410_0;

int32_t sub_1401154a0(struct s_140115800_0 *a1, struct s_140115720_0 *a2, void *a3, void *a4);
int8_t sub_140115670(struct s_140115720_0 *a1);
void sub_1401156d0(struct s_14135a200_0 *a1, struct s_1451d2260_0 *a2, void *a3, void *a4);
uint64_t sub_140115720(struct s_140115720_0 *a1, int32_t a2);
void sub_140115780(struct s_140115780_0 *a1);
int8_t sub_140115800(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint8_t a5);
void *sub_140115900(struct s_140115900_0 *a1, struct s_1451d2260_0 *a2);

#ifdef __cplusplus
}
#endif
