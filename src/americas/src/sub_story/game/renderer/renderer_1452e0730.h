#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e0c20_32 s_140100bd0_0
#define s_1452e0c20_33 s_14087fda0_37
#define s_1452e0730_0 s_14056fec0_72
#define s_1452e0840_34 s_140007210_32
#define s_1452e0840_35 s_140057810_32
#define s_1452e0840_36 s_140003fc0_36
#define s_1452e0af0_0 s_140505160_0
#define s_1452e0c20_35 s_14000b830_32
#define s_1436dcc30_0 s_14016e410_2
#define s_1436dcc30_3 s_140128470_33

struct s_1452e0730_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0730_32) == 64, "");
struct s_1452e0840_0 {
    uint8_t _pad_0x0[6880];
    uint32_t f0x1ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0840_0) == 6884, "");
struct s_1452e0840_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0840_33) == 12, "");
struct s_1452e0c20_0 {
    uint8_t _pad_0x0[3056];
    uint32_t f0xbf0_32;
    uint32_t f0xbf4_32;
    uint64_t f0xbf8_64;
    uint8_t _pad_0xc00[28640];
    uint64_t f0x7be0_64;
    uint32_t f0x7be8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0c20_0) == 31724, "");
struct s_1452e0c20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0c20_34) == 40, "");
struct s_1452e0c20_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0c20_36) == 24, "");
#define s_1452e0840_32 class_1464de9c0
#define s_1452e0af0_1 class_1464de9c0
#define s_1452e0c20_2 class_1464de9c0

struct s_14016e410_2;
struct s_140128470_33;
struct s_14056fec0_72;
struct s_1452e0840_0;
struct s_140505160_0;
#define s_1452e0af0_1 class_1464de9c0
struct class_1464de9c0;
struct s_1452e0c20_0;
#define s_1452e0c20_2 class_1464de9c0
struct class_1464de9c0;

void sub_1452e0730(struct s_1452e0730_0 *a1, struct s_1436dcc30_0 *a2, struct s_1436dcc30_3 *a3, uint64_t a4);
void sub_1452e0840(struct s_1452e0840_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6);
int32_t sub_1452e0af0(struct s_1452e0af0_0 *a1, struct s_1452e0af0_1 *a2);
void sub_1452e0c20(struct s_1452e0c20_0 *a1, void *a2, struct s_1452e0c20_2 *a3);

#ifdef __cplusplus
}
#endif
