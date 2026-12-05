#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c2cc0_32 s_1400016d0_33
#define s_1411c2cc0_0 s_140047ce0_0
#define s_1411c2cc0_33 s_140003c30_33
#define s_1411c2cc0_34 s_1400095e0_32

struct s_1411c2e40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2e40_0) == 65, "");
struct s_1411c2e80_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[52];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2e80_0) == 125, "");
#define s_1411c2cc0_35 class_146544f20

struct class_1463e2020;
struct s_140047ce0_0;
struct s_1411c2e40_0;
struct s_1411c2e80_0;

extern uint32_t g_148fe707c;

int32_t sub_1411c2cc0(struct s_1411c2cc0_0 *a1);
int32_t sub_1411c2e40(struct s_1411c2e40_0 *a1, uint32_t a2);
int32_t sub_1411c2e80(struct s_1411c2e80_0 *a1, uint32_t a2);
void *sub_1411c2ec0(void *a1);

#ifdef __cplusplus
}
#endif
