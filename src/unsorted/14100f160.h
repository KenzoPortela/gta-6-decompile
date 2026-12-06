#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100f1c0_32 s_1409ecc10_32
#define s_14100f1c0_33 s_1400095a0_32
#define s_14100f1c0_35 s_14003d350_38
#define s_14100f2b0_0 s_1400044d0_16

struct s_14100f1c0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f1c0_34) == 341, "");
#define s_14100f3f0_0 class_14652cbf0

struct class_14652cbf0;
struct class_14652cc20;
struct s_1400044d0_16;

extern uint32_t g_14928db20;
extern uint32_t g_14928db4c;
extern uint32_t g_14928db50;

int8_t sub_14100f2b0(struct s_14100f2b0_0 *a1, float a2);
int8_t sub_14100f370(void *a1);
uint64_t sub_14100f3f0(struct class_14652cbf0 *a1);

#ifdef __cplusplus
}
#endif
