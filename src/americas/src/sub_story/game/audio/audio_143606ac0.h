#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143606ac0_32 s_1400016d0_33
#define s_143606ac0_34 s_1400b2bd0_32
#define s_143606ac0_36 s_140001140_32

struct s_143606ac0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606ac0_1) == 60, "");
struct s_143606ac0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606ac0_33) == 60, "");
struct s_143606ac0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606ac0_35) == 138, "");

struct s_14004dc20_0;
struct s_143606ac0_1;

int32_t sub_143606ac0(struct s_14004dc20_0 *a1, struct s_143606ac0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
