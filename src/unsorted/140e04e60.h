#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e04e60_33 s_140040480_32
#define s_145309310_1 s_14012d550_32

struct s_140e04e60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04e60_32) == 16, "");

struct s_14012d550_32;

uint64_t sub_140e04e60(uint32_t a1, struct s_145309310_1 *a2);

#ifdef __cplusplus
}
#endif
