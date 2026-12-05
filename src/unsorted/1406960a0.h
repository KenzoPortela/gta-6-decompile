#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406960a0_35 s_140066dc0_40

struct s_1406960a0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406960a0_0) == 56, "");
struct s_1406960a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406960a0_32) == 48, "");
struct s_1406960a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406960a0_33) == 40, "");
struct s_1406960a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406960a0_34) == 16, "");

struct s_1406960a0_0;

int8_t sub_1406960a0(struct s_1406960a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
