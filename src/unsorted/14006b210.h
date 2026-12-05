#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006b210_37 s_140004430_0
#define s_14006b210_41 s_140032520_39
#define s_14006b210_32 s_140001550_32
#define s_14006b210_35 s_140003a10_33
#define s_14006b210_40 s_140003a10_33
#define s_14006b210_42 s_140003a10_33
#define s_14006b210_43 s_140003a10_33
#define s_14006b210_44 s_140003a10_33
#define s_14006b210_45 s_140003a10_33
#define s_14006b210_46 s_140003a10_33
#define s_14006b210_47 s_140003a10_33
#define s_14006b210_48 s_140003a10_33
#define s_14006b210_49 s_140003a10_33

struct s_14006b210_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_1) == 28, "");
struct s_14006b210_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_33) == 165, "");
struct s_14006b210_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[68];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_34) == 137, "");
struct s_14006b210_36 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[2020];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_36) == 4784, "");
struct s_14006b210_38 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[55];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_38) == 128, "");
struct s_14006b210_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[10];
            uint32_t f0xa_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b210_39) == 16, "");
#define s_14006b210_0 class_146202ec0

#define s_14006b210_0 class_146202ec0
struct class_146202ec0;
struct s_14006b210_1;

void sub_14006b210(struct s_14006b210_0 *a1, struct s_14006b210_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
