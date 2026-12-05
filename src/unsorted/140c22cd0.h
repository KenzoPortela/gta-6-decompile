#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c22cd0_34 s_1400016d0_33
#define s_140c22cd0_33 s_1402ee3f0_37
#define s_140c22cd0_32 s_140001440_32
#define s_140c22da0_0 s_140c22cd0_32
#define s_140c22da0_32 s_140b949d0_32
#define s_140c22da0_33 s_14067bf30_34

struct s_140c22da0_34 {
    uint8_t _pad_0x0[432];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22da0_34) == 440, "");

struct s_140001440_32;

extern uint8_t g_149273ff8;

void sub_140c22cd0(void);
float sub_140c22da0(struct s_140c22da0_0 *a1);

#ifdef __cplusplus
}
#endif
