#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c15e10_32 s_140001440_32
#define s_140c15e10_34 s_1400ff250_0
#define s_140c15e10_35 s_140004ce0_1
#define s_140c15e10_36 s_140004ce0_1
#define s_140c16070_33 s_140014c20_0
#define s_140c16070_35 s_140014c20_0

struct s_140c15e10_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15e10_33) == 4232, "");
struct s_140c16070_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16070_32) == 12, "");
struct s_140c16070_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16070_34) == 12, "");

extern uint8_t g_14ab778c8[];
extern uint8_t g_14ab778d8[];
extern uint8_t g_14ab778e0[];
extern uint8_t g_14ab77ad0[];
extern uint32_t g_14ab77ad8;
extern uint8_t g_14ab77ae0[];
extern uint8_t g_14ab77ae8[];
extern uint32_t g_14ab77b20;
extern uint8_t g_14ab77b28;
extern uint8_t g_14ab77b29;
extern uint32_t g_14ab77b2c;
extern uint8_t g_14ab77b38[];

void sub_140c15e10(void);
void *sub_140c16020(void *a1);
void sub_140c16070(void);

#ifdef __cplusplus
}
#endif
