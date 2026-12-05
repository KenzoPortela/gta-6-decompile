#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f4210_0 s_140007270_0
#define s_1404f4210_33 s_1404f4210_32
#define s_1404f4210_36 s_14004d070_0

struct s_1404f4210_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4210_1) == 60, "");
struct s_1404f4210_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4210_2) == 60, "");
struct s_1404f4210_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[2];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad1_0x12[42];
            uint16_t f0x3c_16;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[62];
            uint64_t f0x3e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4210_32) == 70, "");
struct s_1404f4210_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4210_35) == 44, "");
struct s_1404f4210_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4210_37) == 22, "");
#define s_1404f4210_34 class_1461ecdb0

struct s_140007270_0;
struct s_1404f4210_1;
struct s_1404f4210_2;

extern uint64_t g_1475df108;

uint64_t sub_1404f4210(struct s_1404f4210_0 *a1, struct s_1404f4210_1 *a2, struct s_1404f4210_2 *a3);

#ifdef __cplusplus
}
#endif
