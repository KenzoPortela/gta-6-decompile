#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140327d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327d00_32) == 24, "");
struct s_140327d00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327d00_33) == 40, "");

extern uint64_t g_14aad5ed8;
extern uint32_t g_14aad5ee0;

int32_t sub_140327cf0(void *a1);
int32_t sub_140327d00(void *a1);

#ifdef __cplusplus
}
#endif
