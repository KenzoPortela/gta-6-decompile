#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdd7d0_32 s_1400016d0_33
#define s_140fdd7d0_37 s_14002eb40_45
#define s_140fdd7d0_40 s_1400095a0_32
#define s_140fdd7d0_42 s_140052c00_37
#define s_140fdd7d0_43 s_1400019e0_34
#define s_140fdd7d0_45 s_1401044c0_35
#define s_140fdd7d0_46 s_140007210_32
#define s_140fdd7d0_47 s_1401b6250_0
#define s_140fdd7d0_49 s_140068c00_35
#define s_140fdd7d0_50 s_1400095a0_32

struct s_140fdd7d0_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_34) == 152, "");
struct s_140fdd7d0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_35) == 160, "");
struct s_140fdd7d0_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_36) == 168, "");
struct s_140fdd7d0_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_38) == 64, "");
struct s_140fdd7d0_39 {
    uint8_t _pad_0x0[206];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_39) == 207, "");
struct s_140fdd7d0_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_41) == 341, "");
struct s_140fdd7d0_48 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[108];
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_48) == 158, "");
struct s_140fdd7d0_51 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[20];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[48];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[2];
            uint16_t f0x9c_16;
            uint8_t f0x9e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd7d0_51) == 159, "");
#define s_140fdd7d0_33 class_146208640
#define s_140fdd7d0_44 class_1462e6510
#define s_140fdd7d0_0 class_14653e240

#define s_140fdd7d0_0 class_14653e240
struct class_14653e240;

void sub_140fdd7d0(struct s_140fdd7d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
