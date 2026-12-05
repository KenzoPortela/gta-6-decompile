#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044db50_0 s_14044da70_32

struct s_14044da70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044da70_32) == 44, "");

struct s_14044da70_32;

extern uint8_t g_1477b10c0[];
extern uint32_t g_1477b1180;

int8_t sub_14044da70(void *a1, float a2);
int8_t sub_14044db50(struct s_14044db50_0 *a1);
int32_t sub_14044db80(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
