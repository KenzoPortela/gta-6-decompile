#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144faa0e0_33 s_1400016d0_33
#define s_144faa0e0_34 s_1402c2360_34
#define s_144faa1e0_1 s_1400016d0_33

struct s_144faa0e0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144faa0e0_32) == 184, "");
#define s_144faa0e0_0 class_14633bd40

struct class_14633bd40;
struct s_1400016d0_33;

void sub_144faa0e0(struct class_14633bd40 *a1, uint8_t a2);
int8_t class_1463d1380__vf18(uint64_t a1, void *a2, struct s_144faa1e0_1 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
