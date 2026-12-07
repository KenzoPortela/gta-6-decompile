#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144963260_0 s_140060340_1
#define s_144963260_1 s_1400065c0_32

struct s_1449632c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449632c0_32) == 20, "");
struct s_1449632c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449632c0_33) == 24, "");

struct s_140060340_1;
struct s_1400065c0_32;

void sub_144963260(struct s_144963260_0 *a1, struct s_144963260_1 *a2, uint32_t a3);
void sub_1449632c0(void *a1);

#ifdef __cplusplus
}
#endif
