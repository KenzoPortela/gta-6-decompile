#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140075480_36 s_14000c2f0_34

struct s_140075480_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_0) == 48, "");
struct s_140075480_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_32) == 64, "");
struct s_140075480_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_33) == 56, "");
struct s_140075480_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_34) == 8, "");
struct s_140075480_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_35) == 14, "");
struct s_140075480_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075480_37) == 52, "");

struct s_140075480_0;

extern const uint8_t g_1461e0748[];
extern const uint8_t g_14674e9f0[];
extern uint8_t g_1475a4800[];
extern uint8_t g_1475a4810[];
extern uint8_t g_1475a4820;
extern uint32_t g_1475a4824;
extern uint64_t g_1475df0a8;
extern uint64_t g_1475e7630;

__regs_t sub_140075480(struct s_140075480_0 *a1);

#ifdef __cplusplus
}
#endif
