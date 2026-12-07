#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015cb60_0 s_140151590_0

struct s_14015cb60_2 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[3632];
    uint32_t f0xf50_32;
    uint32_t f0xf54_32;
    uint64_t f0xf58_64;
    uint32_t f0xf60_32;
    uint32_t f0xf64_32;
    uint64_t f0xf68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015cb60_2) == 3952, "");
#define s_14015cb60_32 class_146628a10

struct s_140151590_0;
struct s_14015cb60_2;

extern const uint8_t g_1465a9410[];
extern uint64_t g_1499ab7b0;

uint64_t sub_14015cb60(struct s_14015cb60_0 *a1, uint32_t a2, struct s_14015cb60_2 *a3);

#ifdef __cplusplus
}
#endif
