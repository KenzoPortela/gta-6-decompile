#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101c9f0_0 s_140004430_0
#define s_14101c9f0_34 s_140032520_39
#define s_14101c9f0_36 s_140032520_39
#define s_14101c9f0_33 s_1401218b0_32
#define s_14101c9f0_32 s_140cc94e0_32
#define s_14101c9f0_35 s_14005a760_32

struct s_14101c9f0_1 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c9f0_1) == 488, "");

struct s_140004430_0;
struct s_14101c9f0_1;

extern const uint8_t g_1462fee20[];
extern uint64_t g_14765a678;
extern uint32_t g_14765a688;
extern uint32_t g_14765a6c4;
extern uint8_t g_147b95ad0[];
extern uint64_t g_147b95ad8;
extern uint32_t g_147b95b40;
extern uint8_t g_147b95b48;

void sub_14101c9e0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2);
void sub_14101c9f0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2);

#ifdef __cplusplus
}
#endif
