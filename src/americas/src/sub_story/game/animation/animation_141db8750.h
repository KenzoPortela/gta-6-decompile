#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db8750_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db8750_32) == 12, "");

extern uint64_t g_147f56660;
extern uint8_t g_14a1e8958[];
extern uint32_t g_14a1e8a94;
extern uint8_t g_14a1efc38[];
extern uint8_t g_14a1efc40[];

void sub_141db8750(uint32_t a1);

#ifdef __cplusplus
}
#endif
