#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032ee20_33 s_1400016d0_33
#define s_14032ef70_1 s_1400016d0_33
#define s_14032ee20_32 s_1402f5410_3
#define s_14032ee20_34 s_140327740_34
#define s_14032ef70_32 s_140005030_32
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32

struct s_14032ee20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ee20_0) == 32, "");

struct s_14032ee20_0;
struct s_1400016d0_33;
struct s_140001440_32;

extern uint8_t g_14a1e8594[];
extern uint8_t g_14a1e859c[];
extern uint8_t g_14a1e85a4[];

int8_t sub_14032ee20(struct s_14032ee20_0 *a1);
int8_t sub_14032ef70(struct s_14505a210_0 *a1, struct s_14032ef70_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
