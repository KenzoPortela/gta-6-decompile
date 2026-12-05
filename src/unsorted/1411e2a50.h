#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411e2a50_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[144];
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2a50_0) == 156, "");
#define s_1411e2a50_32 class_146628a10

struct s_1411e2a50_0;

extern uint64_t g_148fdca40;

void sub_1411e2a50(struct s_1411e2a50_0 *a1);

#ifdef __cplusplus
}
#endif
