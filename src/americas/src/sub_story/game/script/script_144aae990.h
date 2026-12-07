#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aae990_0 s_140001440_32
#define s_144aae990_33 s_1400b1780_35
#define s_144aae990_34 s_140532810_1
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144aae990_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aae990_32) == 24, "");

struct s_14007c4d0_32;
struct s_140001440_32;

int8_t sub_144aae990(struct s_144aae990_0 *a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
