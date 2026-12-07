#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14375a160_0 s_14001b020_1
#define s_14375a160_32 s_1400262f0_0
#define s_14375a350_32 s_1405e8300_33

struct s_14375aa60_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14375aa60_32) == 50, "");

struct s_14001b020_1;

extern uint64_t g_148fdc720;
extern uint8_t g_148fdc72c;

void sub_143759c80(uint32_t a1);
void sub_14375a000(uint32_t a1);
void sub_14375a160(struct s_14375a160_0 *a1, uint32_t a2);
void sub_14375a350(void *a1, uint32_t a2, uint32_t a3);
void sub_14375aa60(void *a1);

#ifdef __cplusplus
}
#endif
