#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cd83d0_33 s_1400ba990_41
#define s_140cd8680_32 s_140001550_32
#define s_140cd8680_33 s_140003a10_33
#define s_140cd8680_34 s_14001a000_35
#define s_140cd8680_35 s_140003a10_33

struct s_140cd83d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd83d0_32) == 19, "");

extern uint32_t g_147c17754;
extern uint64_t g_147c17758;
extern uint8_t g_14855f5b0[];
extern uint8_t g_14855fce0[];
extern uint8_t g_1485642f1;
extern uint8_t g_148564306;
extern uint8_t g_148564307;

int8_t sub_140cd83c0(void);
void sub_140cd83d0(void);
int8_t sub_140cd8460(void);
void sub_140cd8470(void);
uint64_t sub_140cd8480(void);
uint64_t sub_140cd84b0(uint8_t a1);
int8_t sub_140cd8520(uint64_t a1, uint32_t a2, uint32_t a3, uint128_t a4);
void sub_140cd8680(void);

#ifdef __cplusplus
}
#endif
