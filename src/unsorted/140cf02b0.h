#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf02b0_32 s_140001550_32
#define s_140cf02b0_33 s_140003a10_33
#define s_140cf02b0_35 s_140003a10_33

struct s_140cf02b0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[40];
    uint8_t f0x12d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf02b0_34) == 4825, "");

extern uint8_t g_149188b88[];
extern uint32_t g_149188bd8;

void sub_140cf02b0(void);

#ifdef __cplusplus
}
#endif
