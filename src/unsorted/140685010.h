#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140685010_0 s_14006bfa0_0
#define s_140685010_33 s_140049890_33
#define s_140685010_35 s_140050480_35

struct s_140685010_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[376];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140685010_32) == 484, "");
struct s_140685010_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140685010_34) == 40, "");

struct s_14006bfa0_0;

int8_t sub_140685010(struct s_140685010_0 *a1);

#ifdef __cplusplus
}
#endif
