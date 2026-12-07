#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433ea1e0_1 s_140090fb0_0
#define s_1433ea1e0_32 s_14004cb50_0
#define s_1433ea1e0_34 s_140001440_34
#define s_1433dd9e0_1 s_1401a1ca0_37

struct s_1433ea1e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ea1e0_33) == 220, "");

struct s_1401a1ca0_37;
struct s_140090fb0_0;

void sub_1433ea1e0(struct s_1433dd9e0_1 *a1, struct s_1433ea1e0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
