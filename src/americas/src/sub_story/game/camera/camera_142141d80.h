#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142141d80_32 s_140095710_34

struct s_142141d80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142141d80_0) == 40, "");
struct s_142141d80_1 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142141d80_1) == 117, "");

struct s_142141d80_0;
struct s_142141d80_1;

int8_t sub_142141d80(struct s_142141d80_0 *a1, struct s_142141d80_1 *a2);

#ifdef __cplusplus
}
#endif
