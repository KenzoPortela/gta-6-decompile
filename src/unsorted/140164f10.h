#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140164f10_3 s_140005a50_0

struct s_140164f10_0 {
    uint8_t _pad_0x0[1564];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[18];
    uint8_t f0x632_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164f10_0) == 1587, "");
struct s_140164f10_32 {
    uint8_t _pad_0x0[249337];
    uint8_t f0x3cdf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164f10_32) == 249338, "");

struct s_140164f10_0;
struct s_140005a50_0;

extern uint8_t g_14764e828;
extern uint32_t g_149e2fecc;

void sub_140164f10(struct s_140164f10_0 *a1, uint32_t a2, float a3, struct s_140164f10_3 *a4);

#ifdef __cplusplus
}
#endif
