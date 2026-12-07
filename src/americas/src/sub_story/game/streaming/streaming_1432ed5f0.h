#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ed700_0 s_1400016d0_33
#define s_1432ed770_32 s_140001550_32
#define s_1432ed770_33 s_1400095e0_32
#define s_1432ed770_34 s_140001550_33
#define s_1419c6da0_3 s_1400016d0_33
#define s_144e6e530_1 s_1400704c0_1

struct s_1432ed630_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ed630_0) == 32, "");

struct s_1400016d0_33;
struct s_1432ed630_0;
struct s_1400016d0_33;
struct s_1400704c0_1;

extern uint32_t g_1485682dc;
extern uint64_t g_1485682e0;
extern uint8_t g_1485682f8[];
extern uint32_t g_1485682fc;
extern uint64_t g_148568300;
extern uint32_t g_148568308;
extern uint64_t g_148568310;

void sub_1432ed5f0(void);
int8_t sub_1432ed630(struct s_1432ed630_0 *a1, uint32_t a2, struct s_144e6e530_1 *a3);
int32_t sub_1432ed700(struct s_1432ed700_0 *a1, uint32_t a2, struct s_1419c6da0_3 *a3);
float sub_1432ed770(uint64_t a1, uint64_t a2);
void sub_1432ed860(void);

#ifdef __cplusplus
}
#endif
