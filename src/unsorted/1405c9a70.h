#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c9a70_36 s_1400016d0_33
#define s_1405c9a70_0 s_1402f7630_32
#define s_1405c9a70_34 s_140003ab0_36
#define s_1405c9a70_35 s_140049ac0_32
#define s_1405c9a70_38 s_14004a9e0_33
#define s_1405c9a70_39 s_1400ca9a0_35
#define s_1405c9a70_40 s_1400e7bc0_34
#define s_1405c9a70_41 s_14004a9e0_33
#define s_1405c9a70_42 s_1400aee10_36
#define s_1405c9a70_44 s_14004a9e0_33
#define s_1405c9a70_46 s_140040480_32

struct s_1405c9a70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1072];
    uint32_t f0x440_32;
    uint8_t _pad_0x444[60];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a70_32) == 1156, "");
struct s_1405c9a70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a70_33) == 32, "");
struct s_1405c9a70_37 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a70_37) == 58, "");
struct s_1405c9a70_43 {
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a70_43) == 412, "");
struct s_1405c9a70_45 {
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9a70_45) == 152, "");

struct s_1402f7630_32;

void sub_1405c9a70(struct s_1405c9a70_0 *a1);

#ifdef __cplusplus
}
#endif
