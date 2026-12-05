#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47630_32 s_1401139d0_34

struct s_140d47630_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1180];
    uint32_t f0x4ac_32;
    uint8_t _pad_0x4b0[64];
    uint32_t f0x4f0_32;
    uint32_t f0x4f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47630_0) == 1272, "");
struct s_140d476e0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476e0_32) == 56, "");
#define s_140d475f0_0 class_1462e68f0

#define s_140d475f0_0 class_1462e68f0
struct class_1462e68f0;
struct s_140d47630_0;
#define s_14548c960_0 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_147129258;
extern uint64_t g_147129268;
extern uint64_t g_147129290;

void sub_140d475f0(struct s_140d475f0_0 *a1, uint32_t a2);
void sub_140d47630(struct s_140d47630_0 *a1, uint32_t a2);
void sub_140d476e0(struct s_14548c960_0 *a1);

#ifdef __cplusplus
}
#endif
