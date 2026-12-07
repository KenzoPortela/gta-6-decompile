#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14433b2c0_32 s_140001550_32
#define s_14433b2c0_34 s_140003a10_33
#define s_14433b2c0_35 s_140003fc0_33
#define s_14031fd00_0 s_1400016d0_33

struct s_14433b2c0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1216];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433b2c0_33) == 1432, "");

struct s_1400016d0_33;

int32_t sub_14433b2c0(struct s_14031fd00_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
