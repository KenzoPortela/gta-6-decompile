#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140900db0_0 s_1400fe9c0_0
#define s_140900db0_1 s_1402af490_32
#define s_140900db0_32 s_1402af490_32

struct s_140900f50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900f50_32) == 64, "");

struct s_1400fe9c0_0;

int8_t sub_140900db0(struct s_140900db0_0 *a1);
int32_t sub_140900f50(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
