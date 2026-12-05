#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c1df80_32 s_140001440_32
#define s_140c1df80_33 s_140086830_34
#define s_140c1df80_34 s_140001440_32
#define s_140c1df80_36 s_140001440_32
#define s_140c1df80_38 s_140001440_32
#define s_140c1df80_39 s_140001440_32
#define s_140c1df80_40 s_14056acb0_35
#define s_140c1df80_41 s_140001440_32
#define s_140c1e1b0_0 s_14002e160_33
#define s_140c1e1d0_32 s_140001440_32
#define s_140c1e1d0_33 s_14056acb0_35
#define s_140c1e1d0_34 s_140001440_32

struct s_140c1df80_35 {
    uint8_t _pad_0x0[1216];
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1df80_35) == 1220, "");
struct s_140c1df80_37 {
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64;
    uint32_t f0x650_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1df80_37) == 1620, "");
#define s_140c1df80_0 class_1465a9830
#define s_140c1e1d0_0 class_1465a9830

#define s_140c1df80_0 class_1465a9830
struct class_1465a9830;
struct s_14002e160_33;
#define s_140c1e1d0_0 class_1465a9830
struct class_1465a9830;

extern uint8_t g_1499fa158[];
extern uint8_t g_1499fa164;
extern uint8_t g_1499fa358[];
extern uint8_t g_1499fa364;
extern uint8_t g_1499fa420[];

float sub_140c1df80(struct s_140c1df80_0 *a1, uint32_t a2);
void sub_140c1e1b0(struct s_140c1e1b0_0 *a1, uint32_t a2, uint8_t a3);
void sub_140c1e1d0(struct s_140c1e1d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
