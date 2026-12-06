#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140154e60_0 s_140151590_0

struct s_140154e60_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140154e60_2) == 48, "");
#define s_140154e60_32 class_146628a10

struct s_140151590_0;
struct s_140154e60_2;

extern uint64_t g_1499aae08;

uint64_t sub_140154e60(struct s_140154e60_0 *a1, uint32_t a2, struct s_140154e60_2 *a3);

#ifdef __cplusplus
}
#endif
