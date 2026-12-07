#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4bd30_1 s_14025f720_0
#define s_142a4bd40_32 s_140006c10_32
#define s_142a4bd40_33 s_1402594d0_32

struct s_142a4bd40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4bd40_1) == 36, "");

struct class_146319320;
struct s_14025f720_0;
struct s_142a4bd40_1;

extern uint32_t g_14696fa30;
extern uint32_t g_147bc7d38;

int8_t class_146319320__vf0(uint64_t a1, void *a2);
void *class_146319320__vf1(uint64_t a1, void *a2);
int32_t class_146319320__vf4(void);
void sub_142a4bd30(uint64_t a1, struct s_142a4bd30_1 *a2);
void sub_142a4be00(void *a1);

#ifdef __cplusplus
}
#endif
