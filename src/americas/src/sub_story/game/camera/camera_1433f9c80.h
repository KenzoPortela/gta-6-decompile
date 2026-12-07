#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f9c80_34 s_14000a690_32
#define s_1433f9c80_35 s_1400095a0_32
#define s_1433f9c80_37 s_140001440_32
#define s_1433f9c80_38 s_1401044c0_35
#define s_1433f9c80_39 s_140057c80_38

struct s_1433f9c80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f9c80_32) == 168, "");
struct s_1433f9c80_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t _pad_0x3e[2];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f9c80_33) == 88, "");
struct s_1433f9c80_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f9c80_36) == 341, "");
#define s_1433f9f30_0 class_146401a10

struct class_146401a10;


#ifdef __cplusplus
}
#endif
