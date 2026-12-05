#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d4fe00_32 s_14073d1a0_32
#define s_140d4ff00_32 s_14073ce10_32

struct s_140d4fe00_33 {
    uint8_t _pad_0x0[1824];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fe00_33) == 1832, "");

extern uint8_t g_14a94da30[];

void sub_140d4fe00(void);
int32_t sub_140d4ff00(uint64_t a1);

#ifdef __cplusplus
}
#endif
