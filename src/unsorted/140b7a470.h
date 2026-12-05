#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7a470_1 s_1400016d0_33
#define s_140b7a470_32 s_140213500_32
#define s_140b7a470_38 s_140b7a470_35
#define s_140b7a470_39 s_1401ee9a0_33
#define s_140b7a690_32 s_140002320_36
#define s_140b7a690_33 s_140001440_32
#define s_140b7a690_35 s_140006c10_32
#define s_140b7a690_36 s_1400d5340_47
#define s_140b7a690_37 s_1405bb980_34
#define s_140b7a690_38 s_140082c10_34
#define s_140b7a690_39 s_1405bb980_34
#define s_140b15d70_2 s_1400016d0_33

struct s_140b7a470_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a470_33) == 152, "");
struct s_140b7a470_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a470_34) == 40, "");
struct s_140b7a470_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a470_35) == 48, "");
struct s_140b7a470_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a470_36) == 24, "");
struct s_140b7a470_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a470_37) == 40, "");
struct s_140b7a690_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[1135];
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a690_0) == 1436, "");
struct s_140b7a690_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[131];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a690_34) == 140, "");
#define s_140b7a470_0 class_14665a9a0
#define s_140b7a560_0 class_14665a9a0
#define s_140b7a580_0 class_14665a9a0

struct class_14665a9a0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140b7a560_0 class_14665a9a0
struct class_14665a9a0;
struct s_140b7a690_0;

extern uint32_t g_149e44738;

int32_t sub_140b7a470(struct class_14665a9a0 *a1, struct s_140b7a470_1 *a2);
void sub_140b7a560(struct s_140b7a560_0 *a1);
void sub_140b7a580(struct class_14665a9a0 *a1, struct s_140b15d70_2 *a2);
float sub_140b7a690(struct s_140b7a690_0 *a1);

#ifdef __cplusplus
}
#endif
