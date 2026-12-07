#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497b570_33 s_140003730_35
#define s_14497b570_34 s_140050480_35
#define s_14497b570_35 s_140003730_35
#define s_14497b570_36 s_140050480_35

struct s_14497b570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[252];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[36];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[84];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[72];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497b570_0) == 488, "");
struct s_14497b570_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497b570_32) == 112, "");

struct s_14497b570_0;

int32_t sub_14497b570(struct s_14497b570_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
