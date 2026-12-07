#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fbe50_16 s_140064f50_2
#define s_1417fbe50_32 s_140064f50_2

struct s_1417fbef0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fbef0_32) == 24, "");

extern uint8_t g_148002860[];
extern uint32_t g_148002868;
extern uint32_t g_148002870;
extern uint8_t g_148002877;

void sub_1417fbe50(uint64_t a1, uint64_t a2);
void sub_1417fbef0(int32_t a1);

#ifdef __cplusplus
}
#endif
