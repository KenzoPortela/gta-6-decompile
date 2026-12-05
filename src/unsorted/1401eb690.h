#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401eb690_1 s_140001550_33
#define s_1401eb690_35 s_140100c00_39

struct s_1401eb690_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[252];
    uint8_t f0x238_8;
    uint8_t f0x239_8;
    uint8_t _pad_0x23a[2];
    uint8_t f0x23c_8;
    uint8_t _pad_0x23d[5];
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb690_0) == 579, "");
struct s_1401eb690_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb690_32) == 48, "");
struct s_1401eb690_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb690_33) == 48, "");
struct s_1401eb690_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb690_34) == 24, "");

struct s_1401eb690_0;
struct s_140001550_33;

int8_t sub_1401eb690(struct s_1401eb690_0 *a1, struct s_1401eb690_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
