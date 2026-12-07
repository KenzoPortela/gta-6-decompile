#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144852890_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144852890_32) == 24, "");
struct s_144852890_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144852890_33) == 24, "");

extern uint64_t g_149e58458;
extern uint32_t g_149e58460;
extern uint32_t g_149e58468;

int32_t sub_144852890(void);

#ifdef __cplusplus
}
#endif
