#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109f1e0_32 s_1400b0a80_34
#define s_14109f250_32 s_1400b0a80_34
#define s_14109f1e0_0 s_14109e7b0_32
#define s_14109f250_0 s_14109e7b0_32
#define s_14109e7b0_33 s_140051d40_34
#define s_14109e7b0_34 s_140001140_32
#define s_14109e7b0_35 s_140001140_32
#define s_14109e7b0_36 s_1400019e0_34
#define s_14109e7b0_37 s_1400019e0_34
#define s_14109f1a0_2 s_140005a50_0

struct s_14109e7b0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e7b0_32) == 45, "");
struct s_14109f1a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f1a0_0) == 48, "");

struct s_14109f1a0_0;
struct s_140005a50_0;
struct s_14109e7b0_32;
struct s_14109e7b0_32;

extern uint32_t g_146b531f4;
extern uint8_t g_148d3be74[];
extern uint8_t g_148d3be78[];
extern uint8_t g_148d3be80[];
extern uint8_t g_148d3be84[];
extern uint8_t g_148d3be88[];
extern uint8_t g_148d3be96[];
extern uint8_t g_148d41c38[];
extern uint8_t g_148d41c48[];
extern uint64_t g_148d41c50;

void sub_14109e7b0(void);
void sub_14109f1a0(struct s_14109f1a0_0 *a1, uint16_t a2, struct s_14109f1a0_2 *a3);
void sub_14109f1e0(struct s_14109f1e0_0 *a1);
void sub_14109f250(struct s_14109f250_0 *a1);

#ifdef __cplusplus
}
#endif
