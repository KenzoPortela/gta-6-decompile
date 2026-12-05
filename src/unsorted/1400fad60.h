#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fad70_32 s_1400016d0_33
#define s_1400fb030_32 s_14001a900_33
#define s_145245a70_0 s_1400016d0_33

struct s_1400fad70_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fad70_33) == 72, "");
struct s_1400fad70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fad70_34) == 26, "");
struct s_1400fad70_35 {
    uint8_t _pad_0x0[3033];
    uint8_t f0xbd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fad70_35) == 3034, "");

struct s_1400016d0_33;

extern uint32_t g_1468b91ac;
extern uint8_t g_14765834d;
extern uint32_t g_147658350;
extern uint8_t g_147658354;
extern uint32_t g_147658358;
extern uint64_t g_148568288;
extern uint32_t g_14ab73090;

int8_t sub_1400fad60(void);
void sub_1400fad70(void);
int32_t sub_1400fb030(struct s_145245a70_0 *a1);

#ifdef __cplusplus
}
#endif
