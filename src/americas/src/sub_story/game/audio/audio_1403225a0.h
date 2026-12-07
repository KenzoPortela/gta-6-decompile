#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403225a0_34 s_140003340_34
#define s_1403225a0_35 s_14000b5b0_33

struct s_1403225a0_0 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[256];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403225a0_0) == 689, "");
struct s_1403225a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403225a0_32) == 72, "");
struct s_1403225a0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403225a0_33) == 233, "");

struct s_1403225a0_0;

int8_t sub_1403225a0(struct s_1403225a0_0 *a1);

#ifdef __cplusplus
}
#endif
