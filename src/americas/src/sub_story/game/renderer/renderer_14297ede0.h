#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14297ede0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14297ede0_32) == 24, "");
struct s_14297ede0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14297ede0_33) == 24, "");
struct s_14297ede0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14297ede0_34) == 16, "");

extern const uint8_t g_146306520[];
extern uint32_t g_147bbaa70;
extern uint64_t g_147bbaa78;
extern uint32_t g_147bbaa80;
extern uint32_t g_147bbaa88;
extern uint64_t g_147bbaa90;
extern uint32_t g_147bbaa98;
extern uint32_t g_147bbaaa0;
extern uint32_t g_147bbaaac;
extern uint64_t g_147bbaab0;

uint64_t sub_14297ede0(void);

#ifdef __cplusplus
}
#endif
