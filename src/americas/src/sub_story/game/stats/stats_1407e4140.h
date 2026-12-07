#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e4140_32 s_1404fecb0_35
#define s_144da31b0_0 s_140837590_37

struct s_1407e4140_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4140_1) == 30, "");
#define s_1407e4140_0 class_1461d7020

struct class_1461d7020;
struct s_1407e4140_1;
struct s_140837590_37;

int8_t sub_1407e4140(struct class_1461d7020 *a1, struct s_1407e4140_1 *a2, struct s_144da31b0_0 *a3);

#ifdef __cplusplus
}
#endif
