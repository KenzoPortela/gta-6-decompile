#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407afae0_32 s_140004ce0_1

struct s_1407afae0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[388];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afae0_33) == 408, "");
struct s_1407afae0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[175];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afae0_34) == 232, "");
struct s_1407afae0_35 {
    uint8_t _pad_0x0[37];
    uint64_t f0x25_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afae0_35) == 45, "");

extern uint8_t g_149e58430[];
extern uint32_t g_149e58434;
extern uint64_t g_149e58438;

void sub_1407afae0(void);

#ifdef __cplusplus
}
#endif
