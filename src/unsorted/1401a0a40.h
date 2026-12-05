#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a0bc0_0 s_1401a0a40_32
#define s_1401a0c20_0 s_1401a0a40_32
#define s_1401a0b10_0 s_1401a0a90_0
#define s_1401a0a90_33 s_140001440_32
#define s_1401a0c20_32 s_140001440_32
#define s_1401a0c20_33 s_14003eee0_32
#define s_1401a0cc0_32 s_140001550_32
#define s_1401a0cc0_33 s_140003a10_33
#define s_1401a0cc0_34 s_140003a10_33

struct s_1401a0a40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0a40_0) == 40, "");
struct s_1401a0a40_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[1300];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[16];
    uint64_t f0x538_64;
    uint8_t f0x540_8;
    uint8_t _pad_0x541[15];
    uint32_t f0x550_32;
    uint64_t f0x554_64;
    uint8_t _pad_0x55c[4];
    uint64_t f0x560_64;
    uint8_t _pad_0x568[16];
    uint32_t f0x578_32;
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[16];
    uint64_t f0x590_64;
    uint8_t _pad_0x598[8];
    uint64_t f0x5a0_64;
    uint8_t f0x5a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0a40_32) == 1449, "");
struct s_1401a0a90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0a90_0) == 84, "");
struct s_1401a0a90_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0a90_32) == 8, "");
struct s_1401a0bc0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0bc0_32) == 104, "");
struct s_1401a0cc0_0 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[36];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[16];
    uint32_t f0x550_32;
    uint8_t _pad_0x554[16];
    uint32_t f0x564_32;
    uint8_t _pad_0x568[16];
    uint32_t f0x578_32;
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[16];
    uint64_t f0x590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0cc0_0) == 1432, "");

struct s_1401a0a40_0;
struct s_1401a0a90_0;
struct s_1401a0a90_0;
struct s_1401a0a40_32;
struct s_1401a0a40_32;
struct s_1401a0cc0_0;
struct s_142d02fd0_0;

void sub_1401a0a40(struct s_1401a0a40_0 *a1);
void sub_1401a0a90(struct s_1401a0a90_0 *a1);
void sub_1401a0b10(struct s_1401a0b10_0 *a1);
void sub_1401a0bc0(struct s_1401a0bc0_0 *a1);
void sub_1401a0c10(struct s_142d02fd0_0 *a1);
void sub_1401a0c20(struct s_1401a0c20_0 *a1);
void sub_1401a0cc0(struct s_1401a0cc0_0 *a1);

#ifdef __cplusplus
}
#endif
