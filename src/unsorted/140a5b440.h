#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5b440_52 s_14002ca80_1
#define s_140a5b440_32 s_140001550_32
#define s_140a5b440_34 s_1401506a0_32
#define s_140a5b440_35 s_140003a10_33
#define s_140a5b440_36 s_140064630_40
#define s_140a5b440_37 s_140003a10_33
#define s_140a5b440_38 s_140038aa0_37
#define s_140a5b440_41 s_140003a10_33
#define s_140a5b440_43 s_140a5b440_42
#define s_140a5b440_44 s_140003a10_33
#define s_140a5b440_45 s_140003a10_33
#define s_140a5b440_46 s_140003a10_33
#define s_140a5b440_47 s_140003a10_33
#define s_140a5b440_49 s_140a5b440_48
#define s_140a5b440_50 s_140003a10_33
#define s_140a5b440_51 s_140003a10_33
#define s_140a5b440_56 s_1400955c0_34
#define s_140a5b440_58 s_140003a10_33
#define s_140a5b440_59 s_140a5b440_42
#define s_140a5b440_60 s_140a5b440_42
#define s_140a5b440_61 s_140003a10_33
#define s_140a5b440_62 s_140003a10_33
#define s_140a5b440_63 s_140003a10_33

struct s_140a5b440_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_33) == 40, "");
struct s_140a5b440_40 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[332];
    uint8_t f0x155_8;
    uint8_t _pad_0x156[82];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_40) == 432, "");
struct s_140a5b440_42 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_42) == 40, "");
struct s_140a5b440_48 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_48) == 10, "");
struct s_140a5b440_53 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_53) == 48, "");
struct s_140a5b440_54 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_54) == 114, "");
struct s_140a5b440_55 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_55) == 114, "");
struct s_140a5b440_57 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b440_57) == 24, "");
#define s_140a5b440_39 class_146208640

struct class_14651c380;
struct class_14651ccc0;


#ifdef __cplusplus
}
#endif
