#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aecac0_33 s_140734ce0_34
#define s_140aecac0_32 s_140001550_32
#define s_140aecac0_35 s_140003a10_33
#define s_140aecac0_36 s_140003fc0_33
#define s_140aecac0_37 s_140003a10_33
#define s_140aecac0_39 s_1401f2f70_44

struct s_140aecac0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint16_t f0x58_16;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aecac0_1) == 94, "");
struct s_140aecac0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[330];
    uint16_t f0x154_16;
    uint8_t _pad_0x156[74];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aecac0_34) == 426, "");
struct s_140aecac0_38 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aecac0_38) == 376, "");
#define s_140aecac0_0 class_146208640

struct class_146208640;
struct s_140aecac0_1;


#ifdef __cplusplus
}
#endif
