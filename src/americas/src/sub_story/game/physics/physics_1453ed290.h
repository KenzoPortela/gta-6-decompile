#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ed290_0 s_140a0ad50_0
#define s_1453ed290_32 s_140002320_36
#define s_1453ed290_33 s_140002320_36

struct s_1453ed290_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ed290_1) == 77, "");

struct s_140a0ad50_0;
struct s_1453ed290_1;

uint64_t sub_1453ed290(struct s_1453ed290_0 *a1, struct s_1453ed290_1 *a2);

#ifdef __cplusplus
}
#endif
