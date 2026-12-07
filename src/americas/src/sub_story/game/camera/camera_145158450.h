#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451584f0_0 s_140062b50_0

struct s_145158450_32 {
    uint8_t _pad_0x0[238];
    uint8_t f0xee_8;
    uint8_t _pad_0xef[33];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145158450_32) == 273, "");

struct s_140062b50_0;

extern uint32_t g_146ab35c4;
extern uint32_t g_147f0dcac;

void sub_145158450(void);
void sub_1451584f0(struct s_1451584f0_0 *a1);

#ifdef __cplusplus
}
#endif
