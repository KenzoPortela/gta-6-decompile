#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145233330_1 s_1400525e0_35
#define s_145233330_36 s_1403b4f50_33
#define s_145233330_32 s_1400095e0_35
#define s_145233330_34 s_140003340_34
#define s_145233330_37 s_140003340_34
#define s_145233330_39 s_1400189b0_35
#define s_145233330_41 s_1400193b0_32
#define s_145233330_42 s_1400189b0_35
#define s_144da64b0_0 s_1400525e0_35

struct s_145233330_0 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233330_0) == 1176, "");
struct s_145233330_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233330_33) == 112, "");
struct s_145233330_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233330_35) == 32, "");
struct s_145233330_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233330_38) == 32, "");
struct s_145233330_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145233330_40) == 32, "");

struct s_1400525e0_35;
struct s_145233330_0;
struct s_1400525e0_35;

void *sub_145233330(struct s_145233330_0 *a1, struct s_145233330_1 *a2, uint32_t a3, void *a4);
void sub_145233c40(struct s_144da64b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
