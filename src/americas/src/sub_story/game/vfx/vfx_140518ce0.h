#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140518cf0_32 s_140001550_32
#define s_140518d30_32 s_1401338a0_32

struct s_140518cf0_33 {
    uint8_t _pad_0x0[4656];
    uint32_t f0x1230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518cf0_33) == 4660, "");

extern uint8_t g_14927f96c;

void sub_140518ce0(void);
void sub_140518cf0(void);
void sub_140518d30(void);

#ifdef __cplusplus
}
#endif
