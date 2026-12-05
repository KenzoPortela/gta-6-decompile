#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e42930_32 s_140001440_34
#define s_140e42930_33 s_140003730_35
#define s_140e42930_34 s_140001550_33
#define s_140e42930_36 s_140072420_39
#define s_140e42930_37 s_140001440_34
#define s_140e42930_38 s_14003b4a0_32
#define s_140e42930_39 s_14000b5b0_33

struct s_140e42930_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[8];
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[92];
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[23];
            uint8_t f0x103_8;
            uint8_t f0x104_8;
            uint8_t f0x105_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42930_0) == 262, "");
struct s_140e42930_35 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42930_35) == 8, "");
struct s_140e43110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43110_0) == 44, "");

struct s_140e42930_0;
struct s_140e43110_0;

int8_t sub_140e42930(struct s_140e42930_0 *a1);
uint128_t sub_140e43110(struct s_140e43110_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
