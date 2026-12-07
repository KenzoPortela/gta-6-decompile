#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422bae30_2 s_140008a30_3
#define s_1422bae30_33 s_1400ba990_41
#define s_1422bae30_34 s_1401ce460_34
#define s_1422bae30_35 s_1401ce460_34
#define s_1422bae30_36 s_1400603b0_32
#define s_1422bae30_37 s_1400603b0_32
#define s_1405915b0_0 s_14052fd40_0

struct s_1422bae30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bae30_32) == 56, "");

struct class_1461a8b00;
struct s_14052fd40_0;
struct s_140008a30_3;

extern uint32_t g_146855ae0;

int8_t class_1461a8b00__vf3(uint64_t a1, void *a2);
void *class_1461a8b00__vf4(uint64_t a1, void *a2);
int32_t sub_1422bad10(void);
uint64_t class_1461a8b00__vf17(void);
void sub_1422bb460(void *a1);

#ifdef __cplusplus
}
#endif
