#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400967e0_35 s_1400019e0_34

struct s_1400967e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400967e0_32) == 32, "");
#define s_1400967e0_33 class_1462e68f0
#define s_1400967e0_34 class_1463e5de0

extern uint8_t g_1476d558c[];
extern uint8_t g_1476d5590[];
extern uint64_t g_148fdc4e0;
extern uint8_t g_149f160f0[];
extern uint32_t g_149f160f4;
extern uint8_t g_149f160f8[];
extern uint8_t g_149f36104[];

int32_t sub_1400967e0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
