#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6afe0_32 s_140001550_32
#define s_140f6afe0_34 s_140003a10_33
#define s_140f6afe0_35 s_14001a000_35
#define s_140f6afe0_36 s_140003a10_33
#define s_140f6afe0_39 s_1401648f0_32

struct s_140f6afe0_33 {
    uint8_t _pad_0x0[1956];
    uint32_t f0x7a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6afe0_33) == 1960, "");
struct s_140f6afe0_37 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6afe0_37) == 1976, "");
struct s_140f6afe0_38 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6afe0_38) == 88, "");

extern uint32_t g_146a45230;
extern uint32_t g_146a45234;
extern uint32_t g_1476aaab0;
extern uint8_t g_1476aaab4;
extern uint8_t g_1476aaab5;
extern uint8_t g_1476aaab6;
extern uint8_t g_1476aaab7;
extern uint8_t g_1476aaab8;
extern uint8_t g_1476aaab9;
extern uint64_t g_1476aaabc;
extern uint32_t g_1476aaac4;
extern uint32_t g_1476aaac8;
extern uint8_t g_1476af281[];
extern uint64_t g_1476af350;
extern uint64_t g_1476af358;
extern uint32_t g_1476af390;
extern uint8_t g_1476b4600[];
extern v256_t g_1476b8df0;
extern v256_t g_1476b8e10;
extern v128_t g_1476b8e30;
extern uint8_t g_14a6fc800[];
extern uint32_t g_14a6fc804;
extern uint32_t g_14a6fc808;
extern uint32_t g_14a6fc80c;
extern uint32_t g_14ab4a0d0;
extern uint32_t g_14ab4a174;
extern uint32_t g_14ab4a1ac;

int8_t sub_140f6afb0(void);
void sub_140f6afe0(void);

#ifdef __cplusplus
}
#endif
