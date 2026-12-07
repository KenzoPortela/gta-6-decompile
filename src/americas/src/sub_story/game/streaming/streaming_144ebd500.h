#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebd560_32 s_14004c170_33
#define s_144ebd530_0 s_14017f9f0_0

struct s_144ebd560_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[76];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebd560_33) == 228, "");
struct s_144ebd560_34 {
    uint8_t _pad_0x0[169264];
    uint32_t f0x29530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebd560_34) == 169268, "");
#define s_144ebd560_0 class_1466d0d20

struct s_140673090_2;
struct s_14017f9f0_0;
#define s_144ebd560_0 class_1466d0d20
struct class_1466d0d20;

uint64_t sub_144ebd500(struct s_144ebd560_0 *a1, struct s_140673090_2 *a2, uint128_t a3, uint8_t a4);
uint64_t sub_144ebd530(struct s_144ebd530_0 *a1, uint32_t a2);
int32_t sub_144ebd560(struct s_144ebd560_0 *a1, struct s_140673090_2 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
