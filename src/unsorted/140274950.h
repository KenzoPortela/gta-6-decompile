#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140274950_0 s_1401500c0_0

struct s_140274950_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140274950_32) == 40, "");
struct s_140274950_33 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140274950_33) == 384, "");

struct s_1401500c0_0;

int8_t sub_140274950(struct s_140274950_0 *a1);

#ifdef __cplusplus
}
#endif
