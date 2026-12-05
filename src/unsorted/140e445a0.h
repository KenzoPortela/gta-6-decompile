#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e445d0_33 s_140003730_35
#define s_140e445d0_34 s_140191e60_33
#define s_140e445d0_35 s_1405cc050_32
#define s_140e44980_32 s_140001830_35

struct s_140e445d0_32 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[1188];
    uint32_t f0x5d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e445d0_32) == 1500, "");
#define s_140e445d0_0 class_1461f7650
#define s_140e44950_0 class_1461f7650

#define s_140e445d0_0 class_1461f7650
struct class_1461f7650;
#define s_140e44950_0 class_1461f7650
struct class_1461f7650;
#define s_14506cb70_0 class_1465fb480
struct class_1465fb480;

extern uint8_t g_147594850[];
extern uint32_t g_14759487c;
extern uint64_t g_147594900;
extern uint64_t g_149e25ec8;
extern uint8_t g_149e26190[];
extern uint8_t g_149e26228[];
extern uint8_t g_149e262c0[];
extern uint8_t g_149e26358[];
extern uint8_t g_149e263f0[];

void sub_140e445a0(void);
void sub_140e445d0(struct s_140e445d0_0 *a1);
void sub_140e44950(struct s_140e44950_0 *a1);
void *sub_140e44980(void *a1);
int8_t sub_140e449b0(uint64_t a1, uint32_t a2);
void sub_140e44a20(struct s_14506cb70_0 *a1);

#ifdef __cplusplus
}
#endif
