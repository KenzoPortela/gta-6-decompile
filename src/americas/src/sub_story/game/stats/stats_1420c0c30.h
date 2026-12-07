#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c0c30_0 s_1404f17e0_0
#define s_1420c0c30_33 s_140003fc0_36
#define s_1420c0c30_34 s_140001440_32
#define s_1420c0c30_35 s_1402772f0_35
#define s_1420c0c30_36 s_1405c8050_0
#define s_1420c0c30_40 s_140df2960_46
#define s_1404f17e0_0 s_14002dec0_36

struct s_1420c0c30_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0c30_32) == 72, "");
struct s_1420c0c30_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0c30_37) == 32, "");
struct s_1420c0c30_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0c30_38) == 272, "");
struct s_1420c0c30_39 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0c30_39) == 5912, "");

struct s_14002dec0_36;

void *sub_1420c0c30(struct s_1420c0c30_0 *a1);

#ifdef __cplusplus
}
#endif
