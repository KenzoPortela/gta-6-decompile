#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5c3b0_33 s_140a5c2e0_0
#define s_140a5c3b0_32 s_140a5c2e0_1
#define s_140a5c3b0_1 s_140a5c2e0_32
#define s_140a5c4e0_32 s_140a5c3b0_34
#define s_140a5c4e0_33 s_140057970_32
#define s_140a5c4e0_34 s_140a5c3b0_34

struct s_140a5c2e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c2e0_0) == 16, "");
struct s_140a5c2e0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[84];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c2e0_1) == 272, "");
struct s_140a5c2e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c2e0_32) == 64, "");
struct s_140a5c3b0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c3b0_34) == 56, "");
struct s_140a5c4a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c4a0_0) == 16, "");
struct s_140a5c4a0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[176];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c4a0_1) == 224, "");
struct s_140a5c4e0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c4e0_1) == 40, "");

struct s_140a5c2e0_0;
struct s_140a5c2e0_1;
struct s_140a5c2e0_32;
struct s_140a5c4a0_0;
struct s_140a5c4a0_1;
struct s_140a5c4e0_1;

void sub_140a5c2e0(struct s_140a5c2e0_0 *a1, struct s_140a5c2e0_1 *a2);
void sub_140a5c3b0(void *a1, struct s_140a5c3b0_1 *a2);
void sub_140a5c4a0(struct s_140a5c4a0_0 *a1, struct s_140a5c4a0_1 *a2);
void sub_140a5c4e0(void *a1, struct s_140a5c4e0_1 *a2);

#ifdef __cplusplus
}
#endif
