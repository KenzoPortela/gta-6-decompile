#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d9abd0_0 s_1400016d0_33
#define s_140d9abd0_1 s_140002b30_32
#define s_140d9abd0_3 s_140049ac0_43
#define s_140d9abd0_32 s_1400f9c40_32
#define s_140d9abd0_34 s_1400eedf0_33
#define s_140d9abd0_36 s_1401f7500_74

struct s_140d9abd0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9abd0_33) == 4592, "");
struct s_140d9abd0_35 {
    uint8_t _pad_0x0[5716];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9abd0_35) == 5720, "");

struct s_1400016d0_33;
struct s_140002b30_32;
struct s_140049ac0_43;

uint64_t sub_140d9abd0(struct s_140d9abd0_0 *a1, struct s_140d9abd0_1 *a2, float a3, struct s_140d9abd0_3 *a4);

#ifdef __cplusplus
}
#endif
