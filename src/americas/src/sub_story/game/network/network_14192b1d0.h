#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192b280_35 s_1400016d0_33
#define s_14192b7a0_34 s_1400016d0_33
#define s_14192b280_32 s_140001550_32
#define s_14192b280_34 s_140001440_34
#define s_14192b280_36 s_140003a10_33
#define s_14192b280_37 s_140315c00_34
#define s_14192b280_39 s_140007340_32
#define s_14192b7a0_32 s_140001550_32
#define s_14192b7a0_33 s_14006a130_0
#define s_14192b7a0_36 s_140003a10_33
#define s_14192b980_32 s_140001550_32
#define s_14192b980_33 s_140003a10_33
#define s_14192b980_34 s_140315c00_34

struct s_14192b280_38 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b280_38) == 7048, "");
struct s_14192b740_32 {
    uint8_t _pad_0x0[5586];
    uint8_t f0x15d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b740_32) == 5587, "");
#define s_14192b280_33 class_1463ca1c0
#define s_14192b280_0 class_1463fa7c0
#define s_14192b740_0 class_1463fa7c0
#define s_14192b980_0 class_1463fa7c0
#define s_14192b7a0_35 class_146628a10
#define s_14192b7a0_0 class_14665ade0

struct class_14665ade0;

extern uint32_t g_149e3f218;
extern uint32_t g_149e3f220;

void sub_14192b280(struct class_14665ade0 *a1);
void sub_14192b740(struct class_14665ade0 *a1);
void sub_14192b7a0(struct class_14665ade0 *a1);
void sub_14192b980(struct class_14665ade0 *a1);

#ifdef __cplusplus
}
#endif
