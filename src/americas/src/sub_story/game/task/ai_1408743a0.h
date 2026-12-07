#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408743a0_0 s_140007210_32

struct s_140874410_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[132];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874410_0) == 364, "");

struct s_140007210_32;
struct s_140874410_0;

uint64_t sub_1408743a0(struct s_1408743a0_0 *a1);
int8_t sub_140874410(struct s_140874410_0 *a1);

#ifdef __cplusplus
}
#endif
