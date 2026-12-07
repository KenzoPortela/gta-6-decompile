#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f73bb0_2 s_140014c20_0
#define s_142f73dd0_0 s_142f73bb0_33
#define s_142f73d40_33 s_140014c60_34
#define s_142f73dd0_33 s_1400682f0_33

struct s_142f73bb0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[112];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[2];
            uint32_t f0x83_32;
            uint8_t _pad_0x87[1];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73bb0_32) == 138, "");
struct s_142f73bb0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73bb0_33) == 112, "");
struct s_142f73d40_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[120];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73d40_32) == 137, "");
struct s_142f73db0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73db0_0) == 112, "");
struct s_142f73dd0_32 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[98];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73dd0_32) == 178, "");

struct s_140014c20_0;
struct s_142f73db0_0;
struct s_142f73bb0_33;

void sub_142f73bb0(void *a1, void *a2, struct s_142f73bb0_2 *a3);
uint64_t sub_142f73d40(void *a1);
int32_t sub_142f73db0(struct s_142f73db0_0 *a1);
int32_t sub_142f73dd0(struct s_142f73dd0_0 *a1);

#ifdef __cplusplus
}
#endif
