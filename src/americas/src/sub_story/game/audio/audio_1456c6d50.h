#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c6d50_0 s_1400016d0_33
#define s_1456c6d50_1 s_1400016d0_33
#define s_1456c6d50_32 s_140384c90_32
#define s_1456c6d50_34 s_140001440_34
#define s_1456c6d50_35 s_140001550_33
#define s_1456c6d50_36 s_140481920_32

struct s_1456c6d50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[56];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6d50_33) == 253, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_1456c6d50(struct s_1456c6d50_0 *a1, struct s_1456c6d50_1 *a2);

#ifdef __cplusplus
}
#endif
