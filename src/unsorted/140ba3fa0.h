#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba3fa0_2 s_1400016d0_33
#define s_140ba4260_2 s_1400016d0_33
#define s_140ba4260_34 s_1402ee3f0_37
#define s_140ba4260_40 s_1408317a0_34
#define s_140ba3fa0_34 s_140001bf0_32
#define s_140ba3fa0_35 s_140001440_34
#define s_140ba41f0_32 s_1403c84d0_38
#define s_140ba4260_33 s_1401329f0_0
#define s_140ba4260_35 s_1401e0ed0_34
#define s_140ba4260_37 s_140001bf0_34
#define s_140ba4260_38 s_140007210_32
#define s_140ba4260_39 s_1408ac060_33
#define s_140ba4260_41 s_140082570_33
#define s_140ba4260_43 s_140480eb0_39
#define s_140ba4260_44 s_140003c30_33
#define s_140ba4260_45 s_140480eb0_39

struct s_140ba3fa0_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3fa0_32) == 4304, "");
struct s_140ba3fa0_33 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[93];
    uint8_t f0x106e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3fa0_33) == 4207, "");
struct s_140ba4260_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4260_1) == 251, "");
struct s_140ba4260_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4260_32) == 4232, "");
struct s_140ba4260_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4260_36) == 4304, "");
struct s_140ba4260_42 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[144];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4260_42) == 468, "");
#define s_140ba3fa0_0 class_1465b6020
#define s_140ba41f0_0 class_1465b6020
#define s_140ba4260_0 class_1465b6020

struct class_1465b6020;
struct s_1400016d0_33;
#define s_140ba41f0_0 class_1465b6020
struct class_1465b6020;
struct s_140ba4260_1;
struct s_1400016d0_33;

void sub_140ba3fa0(struct class_1465b6020 *a1, struct s_140ba4260_1 *a2, struct s_140ba3fa0_2 *a3);
int8_t sub_140ba41e0(struct s_140ba41f0_0 *a1);
int8_t sub_140ba41f0(struct s_140ba41f0_0 *a1);
int32_t sub_140ba4260(struct class_1465b6020 *a1, struct s_140ba4260_1 *a2, struct s_140ba4260_2 *a3);

#ifdef __cplusplus
}
#endif
