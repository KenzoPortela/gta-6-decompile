#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d0a8f0_1 s_140adf960_34
#define s_144d0a8f0_32 s_140773ec0_0
#define s_144d0a8f0_33 s_140420370_51
#define s_144d0a8f0_34 s_140adf960_34
#define s_144d0a8f0_35 s_140242ce0_33

struct s_144d0a8f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a8f0_2) == 24, "");

struct s_140adf960_34;
struct s_144d0a8f0_2;

uint64_t sub_144d0a8f0(uint64_t a1, struct s_144d0a8f0_1 *a2, struct s_144d0a8f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
