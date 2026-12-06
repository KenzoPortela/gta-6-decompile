#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d0f10_32 s_1403d0e50_32

struct s_1403d0e50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0e50_32) == 48, "");

extern uint8_t g_148f02de8[];
extern uint8_t g_148f02e10[];
extern uint8_t g_148f05d08[];
extern uint8_t g_148f05d14[];
extern uint32_t g_148f05d18;
extern uint64_t g_148f05d20;
extern uint32_t g_148f05d80;
extern uint64_t g_148f05d88;
extern uint64_t g_148f05d90;
extern uint32_t g_148f05d98;
extern uint64_t g_148f05da0;
extern uint64_t g_148f05da8;
extern uint32_t g_148f05db0;
extern uint8_t g_148f236d0[];
extern uint8_t g_148fc72c0[];
extern uint8_t g_148fc72e8[];
extern uint8_t g_148fca1e0[];
extern uint8_t g_148fca1ec[];
extern uint32_t g_148fca1f0;
extern uint64_t g_148fca1f8;

uint64_t sub_1403d0d60(void);
uint64_t sub_1403d0d70(void);
uint64_t sub_1403d0d80(void);
uint64_t sub_1403d0e10(uint32_t a1);
uint64_t sub_1403d0e20(uint64_t a1, uint64_t a2);
uint64_t sub_1403d0e50(void);
uint64_t sub_1403d0f10(void);

#ifdef __cplusplus
}
#endif
