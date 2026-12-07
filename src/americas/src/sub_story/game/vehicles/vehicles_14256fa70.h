#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256fa70_35 s_14003f3f0_0
#define s_14256fa70_32 s_140001550_32
#define s_14256fa70_37 s_1400bc6f0_32

struct s_14256fa70_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fa70_0) == 32, "");
struct s_14256fa70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[32];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint16_t f0x110_16;
            uint8_t _pad_0x112[6];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[12];
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[284];
            uint32_t f0x11c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fa70_33) == 304, "");
struct s_14256fa70_34 {
    uint8_t _pad_0x0[2592];
    uint64_t f0xa20_64;
    uint16_t f0xa28_16;
    uint8_t _pad_0xa2a[1462];
    uint64_t f0xfe0_64;
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fa70_34) == 4080, "");
struct s_14256fa70_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fa70_39) == 48, "");
#define s_14256fa70_36 class_146186300
#define s_14256fa70_38 class_146628a10

struct s_14256fa70_0;

int8_t sub_14256fa70(struct s_14256fa70_0 *a1);

#ifdef __cplusplus
}
#endif
