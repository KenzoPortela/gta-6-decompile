#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f46340_32 s_1401787d0_33
#define s_144f46340_33 s_1401787d0_33

struct s_144f46340_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f46340_0) == 40, "");

struct s_1400bb540_0;
struct s_144f46340_0;

void sub_144f462b0(struct s_1400bb540_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);
void sub_144f46340(struct s_144f46340_0 *a1);

#ifdef __cplusplus
}
#endif
