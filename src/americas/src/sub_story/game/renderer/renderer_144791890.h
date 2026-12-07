#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144791930_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144791930_32) == 104, "");

extern v256_t g_149e47760;
extern v256_t g_149e47780;
extern v256_t g_149e477a0;
extern uint64_t g_149e477e8;
extern uint64_t g_149e47810;
extern uint64_t g_149e47838;
extern uint64_t g_149e47860;
extern uint64_t g_149e47888;
extern uint64_t g_149e478b0;
extern uint64_t g_149e478d8;
extern uint64_t g_149e47900;
extern uint64_t g_149e47928;
extern uint64_t g_149e47950;

void sub_144791890(void);
void sub_1447918b0(void);
void sub_144791930(void);

#ifdef __cplusplus
}
#endif
