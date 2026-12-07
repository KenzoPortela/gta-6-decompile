#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc0b60_32 s_140006c10_32
#define s_140dc0b60_34 s_14089db90_38

struct s_140dc0b60_33 {
    uint8_t _pad_0x0[1188];
    uint32_t f0x4a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0b60_33) == 1192, "");

extern uint8_t g_147665d88[];

void sub_140dc0b50(void);
void sub_140dc0b60(void);

#ifdef __cplusplus
}
#endif
