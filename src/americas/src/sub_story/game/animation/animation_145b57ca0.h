#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b57d00_32 s_140d09fd0_32
#define s_145b57d60_32 s_1400beae0_2
#define s_145b57d60_33 s_1400beae0_2
#define s_145b57d60_34 s_1400beae0_2

struct s_145b57d00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b57d00_0) == 12, "");

struct s_145b57d00_0;

extern uint64_t g_148012f48;
extern uint32_t g_148012f5c;
extern uint64_t g_148012f98;
extern uint8_t g_148012fac;
extern uint16_t g_148012fbe;
extern uint32_t g_148013314;

uint64_t sub_145b57ca0(void);
uint64_t sub_145b57cb0(void);
uint64_t sub_145b57cc0(void);
void sub_145b57d00(struct s_145b57d00_0 *a1);
int32_t sub_145b57d60(void);

#ifdef __cplusplus
}
#endif
