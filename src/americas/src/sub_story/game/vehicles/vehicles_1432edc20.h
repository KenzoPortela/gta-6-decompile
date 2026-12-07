#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432edc20_0 s_140026830_32
#define s_1432edc20_32 s_140049890_33
#define s_1432edc20_33 s_140049890_34
#define s_1432edda0_32 s_140001550_32
#define s_1432edda0_33 s_1400095e0_32
#define s_1432edda0_34 s_140006c10_32
#define s_1432edda0_35 s_140001550_33
#define s_144f3efe0_0 s_1400016d0_33

struct s_1432edec0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432edec0_32) == 24, "");

struct s_140026830_32;
struct s_1400016d0_33;

extern uint8_t g_148568348[];
extern uint32_t g_14856834c;
extern uint64_t g_148568350;
extern uint32_t g_148568358;

void *sub_1432edc20(struct s_1432edc20_0 *a1, uint32_t a2);
void *sub_1432edda0(struct s_144f3efe0_0 *a1);
void sub_1432ede80(void);
void sub_1432edec0(uint32_t a1, struct s_144f3efe0_0 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
