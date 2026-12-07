#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aada80_32 s_140049890_33
#define s_144aada80_34 s_140049890_33
#define s_144aada80_36 s_140049890_33
#define s_144aada80_37 s_140050480_35

struct s_144aada80_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aada80_35) == 36, "");
#define s_144aada80_33 class_1463e2310

int8_t sub_144aada80(uint32_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
