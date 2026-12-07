#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546ad70_32 s_140359540_33

struct s_14546ad70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546ad70_0) == 68, "");

struct s_14546ad70_0;

extern uint8_t g_1499fbd4c;
extern uint8_t g_1499fbd5c;
extern uint8_t g_1499fbd6c;
extern uint8_t g_1499fbd7c;

void sub_14546ad70(struct s_14546ad70_0 *a1);

#ifdef __cplusplus
}
#endif
