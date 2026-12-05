#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140080c20_32 s_140001440_32

struct s_140080c20_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080c20_0) == 84, "");

struct s_140080c20_0;
#define s_144ef3e20_0 class_1462ea990
struct class_1462ea990;

int8_t sub_140080c20(struct s_140080c20_0 *a1, struct s_144ef3e20_0 *a2);

#ifdef __cplusplus
}
#endif
