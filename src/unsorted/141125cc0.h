#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141125cc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125cc0_1) == 72, "");
struct s_141125d00_0 {
    uint8_t _pad_0x0[3420];
    uint32_t f0xd5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125d00_0) == 3424, "");

struct s_141125cc0_1;
struct s_141125d00_0;
struct s_140015390_0;

__regs_t sub_141125cc0(struct s_144dc9cb0_0 *a1, struct s_141125cc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_141125d00(struct s_141125d00_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
