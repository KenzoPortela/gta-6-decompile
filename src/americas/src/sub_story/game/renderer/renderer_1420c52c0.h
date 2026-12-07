#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c52c0_1 s_14002dec0_36
#define s_1420c52c0_32 s_140001440_32
#define s_1420c52c0_34 s_1420c50d0_34
#define s_1420c52c0_37 s_1402d7080_32
#define s_1420c52c0_38 s_140001440_34
#define s_1420c52c0_39 s_1400ce820_33
#define s_1420c52c0_40 s_1402137d0_37

struct s_1420c52c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c52c0_33) == 32, "");
struct s_1420c52c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c52c0_35) == 40, "");
struct s_1420c52c0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c52c0_36) == 48, "");

struct s_14002dec0_36;

int32_t class_1465d3e10__vf4(uint64_t a1, struct s_1420c52c0_1 *a2);

#ifdef __cplusplus
}
#endif
