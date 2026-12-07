#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436acbb0_32 s_1400016d0_33
#define s_1436ad160_32 s_1400016d0_33
#define s_1436acbb0_41 s_140632300_0
#define s_1436ad160_2 s_143442c10_32
#define s_1436acbb0_33 s_1402cd640_33
#define s_1436acbb0_35 s_140001440_34
#define s_1436acbb0_36 s_1400c87d0_33
#define s_1436acbb0_37 s_1401f7500_47
#define s_1436acbb0_38 s_1401148f0_33
#define s_1436acbb0_39 s_14060e130_33
#define s_1436acbb0_40 s_140402b00_34
#define s_1436ad050_32 s_140001440_32
#define s_1436ad050_34 s_140002320_36
#define s_1436ad140_1 s_140001440_32
#define s_1436ad160_33 s_140d0e200_37
#define s_1436ad160_34 s_1404f5760_32

struct s_1436acbb0_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[4477];
    uint32_t f0x1190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436acbb0_34) == 4500, "");
struct s_1436ad050_33 {
    uint8_t _pad_0x0[4304];
    uint32_t f0x10d0_32;
    uint8_t _pad_0x10d4[76];
    uint8_t f0x1120_8;
    uint8_t _pad_0x1121[111];
    uint32_t f0x1190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ad050_33) == 4500, "");
struct s_1436ad160_1 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ad160_1) == 2200, "");
#define s_1436acab0_32 class_146628a10

struct class_1464b7f40;
struct class_1464bd260;
struct s_140001440_32;
struct s_1436ad160_1;
struct s_143442c10_32;

struct class_1464b7f40 *sub_1436acab0(struct class_1464b7f40 *a1, uint32_t a2);
int8_t sub_1436acb80(uint64_t a1, uint32_t a2);
void *sub_1436acba0(uint64_t a1, void *a2);
int8_t sub_1436ad140(uint64_t a1, struct s_1436ad140_1 *a2);
void sub_1436ad160(uint64_t a1, struct s_1436ad160_1 *a2, struct s_1436ad160_2 *a3);
void *sub_1436ad260(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
