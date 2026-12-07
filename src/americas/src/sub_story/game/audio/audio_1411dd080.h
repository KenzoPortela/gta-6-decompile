#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dd0c0_0 s_140150220_38
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1411dd080_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd080_1) == 72, "");

struct s_1411dd080_1;
struct s_140150220_38;
struct s_140015390_0;

__regs_t sub_1411dd080(struct s_144e62380_0 *a1, struct s_1411dd080_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1411dd0c0(struct s_1411dd0c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
