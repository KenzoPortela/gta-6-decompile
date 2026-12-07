#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144971400_32 s_1400f3720_54
#define s_144971420_0 s_140095400_0
#define s_144971420_34 s_14001de10_33

struct s_144971420_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971420_32) == 24, "");
struct s_144971420_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144971420_33) == 15160, "");

struct s_140095400_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int32_t sub_144971400(struct s_144efb860_0 *a1);
int32_t sub_144971420(struct s_144971420_0 *a1);

#ifdef __cplusplus
}
#endif
