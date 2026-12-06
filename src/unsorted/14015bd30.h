#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015bd30_32 s_140001550_32
#define s_14015bd30_33 s_140003a10_33
#define s_14015bd30_35 s_140003a10_33
#define s_14015bd30_36 s_140003a10_33
#define s_14015bd30_37 s_140003a10_33
#define s_14015bd30_38 s_140003a10_33
#define s_14015bd30_39 s_1400095a0_32
#define s_14015bd30_41 s_140003a10_33
#define s_14015bd30_42 s_140003a10_33
#define s_14015bd30_44 s_14002eb40_45
#define s_14015bd30_45 s_140003a10_33
#define s_14015bd30_46 s_140003a10_33
#define s_14015bd30_47 s_140003a10_33
#define s_14015bd30_48 s_140003a10_33
#define s_14015bd30_49 s_140038110_0
#define s_14015bd30_50 s_140003a10_33
#define s_14015bd30_51 s_140003a10_33
#define s_14015bd30_52 s_140003a10_33
#define s_14015bd30_53 s_1400095e0_35
#define s_14015bd30_54 s_140003a10_33
#define s_14015bd30_55 s_140003a10_33
#define s_14015bd30_56 s_140003a10_33
#define s_14015bd30_57 s_140003a10_33
#define s_14015bd30_58 s_140096f50_160
#define s_14015bd30_59 s_140014c60_34

struct s_14015bd30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint16_t f0x80_16;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[134];
            uint16_t f0x86_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd30_0) == 136, "");
struct s_14015bd30_34 {
    uint8_t _pad_0x0[4842];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[180];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd30_34) == 5185, "");
struct s_14015bd30_40 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd30_40) == 64, "");
struct s_14015bd30_43 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd30_43) == 176, "");

struct s_14015bd30_0;

extern v256_t g_149095b38;
extern uint64_t g_149095b50;

void sub_14015bd30(struct s_14015bd30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
