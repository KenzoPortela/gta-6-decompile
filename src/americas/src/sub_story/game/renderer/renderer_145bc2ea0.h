#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bc2ea0_32 s_1400016d0_33
#define s_145bc2ea0_36 s_1400016d0_33
#define s_145bc3410_1 s_1400016d0_33
#define s_145bc3410_0 s_1402cbb80_0
#define s_145bc2ea0_1 s_14111dea0_0
#define s_145bc2ea0_3 s_1402530a0_3
#define s_145bc2ea0_34 s_1400095a0_32
#define s_145bc2ea0_35 s_1400cb1a0_38
#define s_145bc3410_32 s_140049ac0_32
#define s_145bc3410_33 s_14004a9e0_33

struct s_145bc2ea0_33 {
    uint8_t _pad_0x0[952];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    uint8_t _pad_0x3bc[12];
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc2ea0_33) == 972, "");

struct s_14111dea0_0;
struct s_1402530a0_3;
struct s_1402cbb80_0;
struct s_1400016d0_33;

extern uint64_t g_149e48440;
extern uint64_t g_149e48448;
extern uint64_t g_149e48450;
extern uint64_t g_149e48458;

void class_1463372a0__vf5(uint64_t a1, struct s_145bc2ea0_1 *a2, uint64_t a3, struct s_145bc2ea0_3 *a4, uint64_t a5);
void sub_145bc3410(struct s_145bc3410_0 *a1, struct s_145bc3410_1 *a2);

#ifdef __cplusplus
}
#endif
