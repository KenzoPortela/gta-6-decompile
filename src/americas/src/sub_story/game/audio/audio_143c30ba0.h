#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c30ba0_0 s_140007b80_0
#define s_143c30ba0_33 s_140004850_16
#define s_143c30ba0_34 s_14003b4a0_32
#define s_143c30ba0_36 s_140055ab0_0

struct s_143c30ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c30ba0_32) == 40, "");
struct s_143c30ba0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c30ba0_35) == 32, "");

struct s_140007b80_0;

int32_t sub_143c30ba0(struct s_143c30ba0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
