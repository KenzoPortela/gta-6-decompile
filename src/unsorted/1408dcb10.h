#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408dcb10_0 s_1400016d0_33
#define s_1408dcb10_33 s_14000b830_32

struct s_1408dcb10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcb10_34) == 18, "");
struct s_1408dcb10_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcb10_35) == 10, "");
#define s_1408dcb10_32 class_1463e5de0

struct s_1400016d0_33;

extern uint32_t g_147bc4f08;
extern uint8_t g_147bc4f10;
extern uint8_t g_147bc4f12;
extern uint64_t g_147bc4f20;
extern uint16_t g_147bc4f28;
extern uint64_t g_147bc4f40;
extern uint8_t g_147bc4f48[];

int8_t sub_1408dcb10(struct s_1408dcb10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
