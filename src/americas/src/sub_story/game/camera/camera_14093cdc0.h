#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093cdc0_32 s_1400be700_32

struct s_14093cdc0_33 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[31];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cdc0_33) == 124, "");
struct s_14093cdc0_34 {
    uint8_t _pad_0x0[469];
    uint8_t f0x1d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cdc0_34) == 470, "");

extern uint8_t g_146842ff0[];
extern uint64_t g_14aae3b18;
extern uint64_t g_14aae3b68;

int32_t sub_14093cdc0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
