#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986050_1 s_1400016d0_33
#define s_140986050_0 s_140886070_0
#define s_140986130_0 s_140886070_0
#define s_1409861d0_0 s_140886070_0
#define s_1409861d0_32 s_140886070_32
#define s_140986050_32 s_1409622f0_35
#define s_1409861d0_33 s_140001440_32
#define s_1452c44c0_0 s_1400016d0_33

struct s_140986130_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[10];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t _pad_0x2f[1];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986130_32) == 72, "");

struct s_140886070_0;
struct s_1400016d0_33;
struct s_140886070_0;
struct s_140886070_0;
struct s_1400016d0_33;

void sub_140986050(struct s_140986050_0 *a1, struct s_140986050_1 *a2);
int32_t sub_140986130(struct s_140986130_0 *a1, struct s_1452c44c0_0 *a2);
int32_t sub_140986190(struct s_1452c44c0_0 *a1, uint32_t a2);
void sub_1409861d0(struct s_1409861d0_0 *a1);

#ifdef __cplusplus
}
#endif
