#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104eb90_35 s_140004430_0
#define s_14104eb90_32 s_140001550_32
#define s_14104eb90_33 s_140003a10_33
#define s_14104eb90_34 s_1400313f0_36

struct s_14104eb90_0 {
    uint8_t _pad_0x0[28016];
    uint32_t f0x6d70_32;
    uint8_t _pad_0x6d74[12];
    uint8_t f0x6d80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104eb90_0) == 28033, "");

struct s_14104eb90_0;

extern uint8_t g_147658290[];
extern uint8_t g_1476582c8[];
extern uint64_t g_148769cd8;

void sub_14104eb80(void);
void sub_14104eb90(struct s_14104eb90_0 *a1);

#ifdef __cplusplus
}
#endif
