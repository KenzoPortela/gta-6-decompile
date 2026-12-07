#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143219f50_33 s_140c272f0_34
#define s_143219f50_34 s_1400beae0_2
#define s_143219f50_35 s_1400beae0_2
#define s_143219f50_36 s_1400beae0_2
#define s_143219f50_37 s_1400beae0_2
#define s_143219f50_38 s_1400beae0_2
#define s_143219f50_39 s_1400beae0_2
#define s_143219f50_40 s_1400beae0_2
#define s_143219f50_41 s_1400beae0_2
#define s_143219f50_42 s_1400beae0_2
#define s_143219f50_43 s_1400beae0_2
#define s_143219f50_44 s_1400beae0_2
#define s_143219f50_45 s_1400beae0_2
#define s_143219f50_46 s_1400beae0_2
#define s_143219f50_47 s_1400beae0_2

struct s_143219f50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[3];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143219f50_32) == 40, "");

extern uint64_t g_148013088;
extern uint32_t g_14801309c;
extern uint64_t g_1480130d8;
extern uint8_t g_1480130ec;
extern uint16_t g_1480130fe;
extern uint32_t g_14801331c;

uint64_t sub_143219f40(void);
uint64_t sub_143219f50(void);

#ifdef __cplusplus
}
#endif
