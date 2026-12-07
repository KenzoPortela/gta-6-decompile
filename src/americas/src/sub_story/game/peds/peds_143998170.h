#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998170_0 s_141ad8e10_33
#define s_143998170_1 s_140003fc0_0
#define s_143998170_33 s_140014c20_0
#define s_143998170_34 s_140005030_32
#define s_143998170_35 s_140014c20_0

struct s_143998170_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998170_32) == 26, "");

struct s_141ad8e10_33;
struct s_140003fc0_0;

int8_t sub_143998170(struct s_143998170_0 *a1, struct s_143998170_1 *a2);

#ifdef __cplusplus
}
#endif
