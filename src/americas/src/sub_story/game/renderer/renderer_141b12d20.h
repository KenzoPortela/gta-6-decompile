#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b12d20_32 s_140001550_32
#define s_141b12d20_33 s_140003a10_33
#define s_141b12d20_36 s_1400b3550_70
#define s_141b12dc0_32 s_14005d3e0_1
#define s_142f66950_1 s_1400016d0_33

struct s_141b12d20_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b12d20_34) == 5248, "");
struct s_141b12d20_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b12d20_35) == 16, "");

struct s_1400016d0_33;

extern uint8_t g_1492dfac8[];

void sub_141b12d20(uint64_t a1, struct s_142f66950_1 *a2);
void sub_141b12dc0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_141b12e30(uint64_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
