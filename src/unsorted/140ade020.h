#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ade020_32 s_140001550_32
#define s_140ade020_33 s_140003a10_33
#define s_140ade020_36 s_1400b3550_70

struct s_140ade020_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ade020_34) == 5248, "");
struct s_140ade020_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ade020_35) == 16, "");

extern uint8_t g_147bc5d00[];
extern uint32_t g_147bc5d04;
extern uint64_t g_147bc5d08;
extern uint8_t g_147bc5d10[];
extern uint64_t g_147bc5d18;
extern uint8_t g_147bc5d20[];
extern uint64_t g_147bc5d28;

void sub_140ade020(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
