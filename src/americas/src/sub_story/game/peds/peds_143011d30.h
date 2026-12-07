#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143011fa0_2 s_1400016d0_33
#define s_143011d30_32 s_14003bf10_33
#define s_143011fa0_32 s_14213b5b0_33
#define s_143011fa0_33 s_140127da0_36
#define s_143011fa0_35 s_14000bb80_34
#define s_143011fa0_36 s_14000bb80_34
#define s_143011fa0_37 s_14000bb80_34
#define s_143011fa0_38 s_14000bb80_34
#define s_143011fa0_39 s_14000bb80_34
#define s_1430132a0_16 s_14213b5b0_33
#define s_1430132a0_32 s_140001440_32
#define s_143013360_32 s_140080cb0_32

struct s_1430132a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430132a0_0) == 16, "");
#define s_143011fa0_34 class_1463e5de0

struct s_1400016d0_33;
struct s_1430132a0_0;
struct s_14213b5b0_33;

extern const uint8_t g_1467549c0[];
extern uint32_t g_146a93230;

void sub_143011d30(uint64_t a1);
__regs_t sub_143011fa0(uint64_t a1, uint64_t a2, struct s_143011fa0_2 *a3);
struct s_1430132a0_16 *sub_1430132a0(struct s_1430132a0_0 *a1);
uint64_t sub_143013300(void);
uint64_t sub_143013330(void);
void sub_143013360(void);
uint64_t sub_1430133b0(void);
uint64_t sub_1430133e0(void);
uint64_t sub_143013410(void);
uint64_t sub_143013440(void);
uint64_t sub_143013470(void);
void sub_1430134a0(uint32_t a1);
int8_t sub_1430134c0(void);

#ifdef __cplusplus
}
#endif
