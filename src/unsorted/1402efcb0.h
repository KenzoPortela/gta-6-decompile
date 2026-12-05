#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402efcb0_34 s_140003fc0_0
#define s_1402efcb0_35 s_140003fc0_0
#define s_1402efcb0_36 s_140005030_32

struct s_1402efcb0_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402efcb0_32) == 224, "");
struct s_1402efcb0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402efcb0_37) == 32, "");
#define s_1402efcb0_33 class_146681f30

extern uint8_t g_149e56948[];
extern uint64_t g_149e56950;
extern uint32_t g_149e56968;
extern uint64_t g_149e56970;

int32_t sub_1402efcb0(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
