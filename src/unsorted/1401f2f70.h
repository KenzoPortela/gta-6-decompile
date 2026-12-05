#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f2f70_34 s_140007c20_0
#define s_1401f2f70_47 s_140007c20_0
#define s_1401f2f70_1 s_140004ce0_1
#define s_1401f2f70_32 s_140001550_32
#define s_1401f2f70_35 s_140049ac0_32
#define s_1401f2f70_37 s_14004a9e0_33
#define s_1401f2f70_38 s_140014c20_0
#define s_1401f2f70_39 s_14004a9e0_33
#define s_1401f2f70_40 s_1400044d0_32
#define s_1401f2f70_41 s_14004a9e0_33
#define s_1401f2f70_42 s_14004a9e0_33
#define s_1401f2f70_46 s_1401f2f70_43
#define s_1401f2f70_48 s_140003a10_33
#define s_1401f2f70_50 s_1400095a0_32

struct s_1401f2f70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_33) == 160, "");
struct s_1401f2f70_36 {
    uint8_t _pad_0x0[968];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_36) == 970, "");
struct s_1401f2f70_43 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_43) == 376, "");
struct s_1401f2f70_44 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[32];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_44) == 392, "");
struct s_1401f2f70_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[137];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_45) == 186, "");
struct s_1401f2f70_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[100];
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2f70_49) == 145, "");

struct class_146535930;
struct s_140004ce0_1;

extern uint64_t g_146dc9dc8;

int32_t class_146535930__vf190(struct class_146535930 *self, struct s_1401f2f70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
