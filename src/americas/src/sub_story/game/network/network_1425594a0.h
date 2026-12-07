#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425594a0_32 s_1400b2bd0_32
#define s_1425594a0_33 s_1400b2bd0_32
#define s_1425594a0_0 s_1400b3550_1
#define s_1425594a0_36 s_1400095e0_32

struct s_1425594a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425594a0_34) == 24, "");
struct s_1425594a0_35 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425594a0_35) == 248, "");

struct s_1400b3550_1;

uint128_t sub_1425594a0(struct s_1425594a0_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
