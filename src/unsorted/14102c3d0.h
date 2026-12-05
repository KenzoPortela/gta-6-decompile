#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102c500_0 s_14018e5b0_0
#define s_14102c3d0_32 s_1400019e0_34
#define s_14102c3d0_33 s_140359540_33
#define s_14102c500_32 s_140005030_32
#define s_14102c500_33 s_14003bf10_33
#define s_14102c500_35 s_140005030_32
#define s_14102c500_36 s_140001440_34
#define s_14102c500_39 s_1400019e0_34

struct s_14102c500_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3852];
            uint32_t f0xf0c_32;
            uint8_t _pad_0xf10[1256];
            uint64_t f0x13f8_64;
            uint8_t _pad_0x1400[16];
            uint32_t f0x1410_32;
            uint8_t _pad_0x1414[2];
            uint8_t f0x1416_8;
            uint8_t f0x1417_8;
            uint8_t _pad_0x1418[4];
            uint8_t f0x141c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5142];
            uint16_t f0x1416_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c500_37) == 5149, "");
#define s_14102c500_34 class_146628a10
#define s_14102c500_38 class_146628a10

struct s_14018e5b0_0;
#define s_144dd26c0_0 class_1465fb480
struct class_1465fb480;

extern uint64_t g_14759a588;

void sub_14102c3d0(void *a1, struct s_14102c500_0 *a2, void *a3, uint8_t a4);
uint64_t sub_14102c500(struct s_14102c500_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_14102c800(struct s_144dd26c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
