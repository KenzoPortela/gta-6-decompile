#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101e060_0 s_1406af460_1
#define s_14101e060_32 s_1400bf940_16
#define s_14101e060_33 s_140001440_34
#define s_14101e060_34 s_1400bf940_16
#define s_14101e060_35 s_140001440_34

struct s_14101e020_0 {
    uint8_t _pad_0x0[3216];
    uint64_t f0xc90_64;
    uint64_t f0xc98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e020_0) == 3232, "");
#define s_14101df80_32 class_146628a10
#define s_14101e2e0_0 class_146628a10

struct s_14101e020_0;
struct s_1406af460_1;
#define s_14101e2e0_0 class_146628a10
struct class_146628a10;

extern uint8_t g_1478b0570[];
extern uint8_t g_1478b0580[];
extern uint32_t g_148efeb7c;
extern uint32_t g_148efeb80;
extern uint32_t g_14a4a0254;

void sub_14101df80(void);
void sub_14101e020(struct s_14101e020_0 *a1);
uint64_t sub_14101e060(struct s_14101e060_0 *a1, void *a2);
void sub_14101e2e0(struct s_14101e2e0_0 *a1);

#ifdef __cplusplus
}
#endif
