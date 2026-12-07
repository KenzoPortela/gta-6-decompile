#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ec6e0_0 s_14005c400_0
#define s_1402ec6e0_35 s_14005c400_32

struct s_1402ec6e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[26];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec6e0_32) == 68, "");
struct s_1402ec6e0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec6e0_33) == 136, "");
struct s_1402ec6e0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec6e0_34) == 72, "");

struct s_14005c400_0;

int32_t sub_1402ec6e0(struct s_1402ec6e0_0 *a1);

#ifdef __cplusplus
}
#endif
