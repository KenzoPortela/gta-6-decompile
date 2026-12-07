#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141582270_33 s_14000b810_32
#define s_141582270_34 s_140004550_1
#define s_141582270_35 s_140004550_1

struct s_141582270_32 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[11];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582270_32) == 72, "");

extern uint8_t g_14a9d7594[];
extern uint32_t g_14a9d7598;
extern uint8_t g_14a9d75a8[];

void sub_141582270(uint8_t a1);

#ifdef __cplusplus
}
#endif
