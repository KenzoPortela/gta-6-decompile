#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a78d40_32 s_1400c3e00_32

struct s_140a78d40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78d40_0) == 40, "");
struct s_140a78d40_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78d40_1) == 16, "");

struct s_140a78d40_0;
struct s_140a78d40_1;

extern uint32_t g_14999ac0c;

int8_t sub_140a78d40(struct s_140a78d40_0 *a1, struct s_140a78d40_1 *a2, uint64_t a3);
int32_t sub_140a78db0(void *a1);

#ifdef __cplusplus
}
#endif
