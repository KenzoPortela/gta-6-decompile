#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141123550_32 s_140a809d0_1
#define s_141123550_33 s_140a809d0_32
#define s_141123550_34 s_140150c90_32
#define s_141123760_1 s_140001440_32
#define s_141123760_34 s_140714dc0_32
#define s_140a809d0_0 s_140001440_32

struct s_1411234c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[180];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411234c0_0) == 249, "");
struct s_141123550_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123550_0) == 72, "");
struct s_141123550_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123550_35) == 104, "");
struct s_141123760_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123760_0) == 72, "");
struct s_141123760_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123760_32) == 88, "");
struct s_141123760_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123760_33) == 44, "");
struct s_141123760_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123760_35) == 80, "");

struct s_140001440_32;
struct s_1411234c0_0;
struct s_141123550_0;
struct s_141123760_0;
struct s_140001440_32;

int8_t sub_1411234c0(struct s_1411234c0_0 *a1);
void sub_141123550(struct s_141123550_0 *a1, struct s_140a809d0_0 *a2, uint32_t a3);
void sub_141123760(struct s_141123760_0 *a1, struct s_141123760_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
