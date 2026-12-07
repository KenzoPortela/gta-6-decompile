#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144862b70_1 s_14003d350_38
#define s_144862b70_32 s_1400019e0_34

struct s_144862b70_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144862b70_0) == 122, "");

struct s_144862b70_0;
struct s_14003d350_38;

void sub_144862b70(struct s_144862b70_0 *a1, struct s_144862b70_1 *a2);

#ifdef __cplusplus
}
#endif
