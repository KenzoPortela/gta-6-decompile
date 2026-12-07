#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bec3a0_0 s_140bf5280_0
#define s_141bec3a0_33 s_14000b5b0_32
#define s_141bec500_0 s_140ac4730_0

struct s_141bec3a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bec3a0_32) == 24, "");

struct class_146627820;
struct s_140bf5280_0;

void sub_141bec3a0(struct s_141bec3a0_0 *a1, uint32_t a2);
void sub_141bec500(struct class_146627820 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
