#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140071ee0_0 s_140071dc0_0

struct s_140071ee0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071ee0_32) == 80, "");
struct s_140071ee0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071ee0_33) == 88, "");
struct s_140071ee0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071ee0_34) == 49, "");

struct s_140071dc0_0;

extern uint8_t g_14ab5cdc0[];

void sub_140071ee0(struct s_140071ee0_0 *a1);

#ifdef __cplusplus
}
#endif
