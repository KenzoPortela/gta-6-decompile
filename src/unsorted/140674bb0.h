#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140674bb0_0 s_140001440_32
#define s_140674be0_32 s_1402e5180_33
#define s_140674be0_33 s_14013b010_35

struct s_140674be0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3476];
    uint32_t f0xdb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674be0_0) == 3508, "");

struct s_140001440_32;
struct s_140674be0_0;

int32_t sub_140674bb0(struct s_140674bb0_0 *a1);
int8_t sub_140674be0(struct s_140674be0_0 *a1);

#ifdef __cplusplus
}
#endif
