#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be7100_1 s_14002dec0_36
#define s_140be7100_32 s_140001550_32
#define s_140be7100_33 s_140003a10_33
#define s_140be7100_34 s_14054b040_33
#define s_140be7190_1 s_14002dec0_36
#define s_140be7190_38 s_14055bb20_37
#define s_140be73c0_32 s_140003340_34
#define s_140be73f0_32 s_140001140_32
#define s_140be73f0_33 s_1401774e0_33

struct s_140be7190_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_32) == 32, "");
struct s_140be7190_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_33) == 40, "");
struct s_140be7190_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_34) == 48, "");
struct s_140be7190_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_35) == 40, "");
struct s_140be7190_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_36) == 48, "");
struct s_140be7190_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[164];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7190_37) == 200, "");
struct s_140be73f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be73f0_0) == 160, "");

struct class_1464779d0;
struct s_14002dec0_36;
struct s_14002dec0_36;
struct s_140be73f0_0;

void *sub_140be73c0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_140be73f0(struct s_140be73f0_0 *a1);

#ifdef __cplusplus
}
#endif
