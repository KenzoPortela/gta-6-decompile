#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111a8d0_33 s_1400535c0_34
#define s_14111a9c0_1 s_140014c60_34

struct s_14111a8d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a8d0_1) == 40, "");
struct s_14111a8d0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a8d0_32) == 48, "");
struct s_14111a9c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a9c0_0) == 72, "");

struct class_146483380;
struct s_14111a8d0_1;
struct s_14111a9c0_0;
struct s_140014c60_34;

void *sub_14111a9c0(struct s_14111a9c0_0 *a1, struct s_14111a9c0_1 *a2);

#ifdef __cplusplus
}
#endif
