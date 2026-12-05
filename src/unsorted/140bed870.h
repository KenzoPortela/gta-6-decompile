#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140beda60_0 s_140008a30_3

struct s_140bed870_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed870_0) == 52, "");

struct s_140bed870_0;
struct s_140008a30_3;

extern uint8_t g_1492acb50[];
extern uint32_t g_1492acb54;
extern uint64_t g_14ab4a6e0;
extern uint8_t g_14ab4ba68[];
extern uint32_t g_14ab4ba6c;

uint64_t sub_140bed870(struct s_140bed870_0 *a1);
float sub_140beda60(struct s_140beda60_0 *a1, float a2);
uint128_t sub_140beda80(void *a1, void *a2);
uint128_t sub_140bedaa0(void *a1, void *a2);
uint128_t sub_140bedae0(void *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
