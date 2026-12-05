#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140397460_0 s_140070be0_32
#define s_140397460_32 s_140070be0_33
#define s_1403976e0_0 s_1401616d0_32
#define s_140397920_0 s_14001b020_1

struct s_140397570_0 {
    uint8_t _pad_0x0[956];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[4];
    uint64_t f0x3c4_64;
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397570_0) == 984, "");
struct s_140397600_0 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397600_0) == 4136, "");
struct s_140397600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397600_32) == 16, "");
struct s_1403976e0_32 {
    uint8_t _pad_0x0[85];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[10];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403976e0_32) == 98, "");
struct s_140397780_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397780_0) == 4, "");

struct class_1466d0cb0;
struct class_1466d0d20;
struct s_140070be0_32;
struct s_140397570_0;
struct s_140397600_0;
struct s_1401616d0_32;
struct s_140397780_0;
struct s_14001b020_1;

extern uint8_t g_146dcc390[];
extern uint8_t g_146dcc3a0[];
extern uint8_t g_14a92ea20[];
extern uint8_t g_14a93cb00[];
extern uint8_t g_14a93cb08[];
extern uint32_t g_14a93cb14;
extern uint8_t g_14a942be0[];
extern uint64_t g_14a942bf0;
extern uint8_t g_14a942ca0[];
extern uint64_t g_14a942cb0;

uint64_t sub_140397460(struct s_140397460_0 *a1);
void class_1466d1590__vf3(uint64_t a1, void *a2);
uint64_t sub_140397570(struct s_140397570_0 *a1);
void sub_1403975f0(struct s_140397600_0 *a1);
uint64_t sub_140397600(struct s_140397600_0 *a1);
uint64_t sub_140397640(uint32_t a1);
void sub_1403976e0(struct s_1403976e0_0 *a1);
void *sub_140397780(struct s_140397780_0 *a1);
void sub_140397920(struct s_140397920_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
