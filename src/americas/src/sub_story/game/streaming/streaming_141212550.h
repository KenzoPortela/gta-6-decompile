#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141212550_32 s_140001550_32
#define s_141212550_33 s_140003a10_33
#define s_141212550_35 s_1400095e0_32

struct s_141212550_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[24];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[128];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[3];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[3];
            uint8_t f0x100_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_0) == 257, "");
struct s_141212550_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_1) == 48, "");
struct s_141212550_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_34) == 84, "");
struct s_141212550_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_36) == 40, "");
struct s_141212550_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[100];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_37) == 136, "");
struct s_141212550_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212550_38) == 40, "");

struct s_141212550_0;
struct s_141212550_1;

void sub_141212550(struct s_141212550_0 *a1, struct s_141212550_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
