#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144554de0_1 s_1400016d0_33
#define s_144554de0_2 s_1400016d0_33
#define s_144554de0_34 s_140372fc0_0
#define s_144554de0_32 s_140001550_32
#define s_144554de0_33 s_140001550_33
#define s_144554de0_35 s_1400095a0_32
#define s_144554de0_38 s_14010e990_37
#define s_144554de0_39 s_1400095a0_32
#define s_144554de0_42 s_14010e990_37

struct s_144554de0_0 {
    uint8_t _pad_0x0[5340];
    uint32_t f0x14dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554de0_0) == 5344, "");
struct s_144554de0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554de0_36) == 16, "");
struct s_144554de0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554de0_37) == 40, "");
struct s_144554de0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554de0_40) == 16, "");
struct s_144554de0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554de0_41) == 40, "");
struct s_144555300_0 {
    uint8_t _pad_0x0[5332];
    uint32_t f0x14d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144555300_0) == 5336, "");

struct s_144554de0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144555300_0;

extern uint8_t g_149e2efdc;
extern uint8_t g_149e2efec;
extern uint8_t g_149e2effc;
extern uint8_t g_149e2f00c;
extern uint8_t g_149e2f01c;
extern uint8_t g_149e2f02c;
extern uint32_t g_149e2f088;
extern uint32_t g_149e2f08c;
extern uint32_t g_149e2f090;
extern uint32_t g_149e2f094;
extern uint32_t g_149e2f098;
extern uint32_t g_149e2f09c;
extern uint32_t g_149e2f0a0;
extern uint32_t g_149e2f0a4;
extern uint32_t g_149e2f0a8;

void sub_144554de0(struct s_144554de0_0 *a1, struct s_144554de0_1 *a2, struct s_144554de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_144555300(struct s_144555300_0 *a1);

#ifdef __cplusplus
}
#endif
