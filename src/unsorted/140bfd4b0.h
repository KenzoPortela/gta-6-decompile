#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfd550_0 s_1404dd080_0
#define s_140bfd5b0_0 s_1404dd080_0
#define s_140bfd910_0 s_1404dd080_0
#define s_140bfd540_0 s_14002dec0_2
#define s_140bfdc80_0 s_14067afb0_0

struct s_140bfd4b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[204];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd4b0_0) == 232, "");
struct s_140bfd5b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[224];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd5b0_32) == 240, "");
struct s_140bfd910_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[148];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfd910_32) == 244, "");
struct s_140bfdc30_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[240];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[77];
    uint8_t f0x14d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfdc30_0) == 334, "");
#define s_140bfdaf0_0 class_146393bb0

struct class_146393bb0;
struct class_146394710;
struct class_146396d00;
struct s_140bfd4b0_0;
struct s_14002dec0_2;
struct s_1404dd080_0;
struct s_1404dd080_0;
struct s_1404dd080_0;
#define s_140bfdaf0_0 class_146393bb0
struct class_146393bb0;
struct s_140bfdc30_0;
struct s_14067afb0_0;

extern uint32_t g_147ed1574;
extern uint64_t g_147ed1578;
extern uint64_t g_147ed1580;
extern uint8_t g_149853dc0[];
extern uint32_t g_149853dc8;
extern uint32_t g_149853dcc;

uint64_t sub_140bfd4b0(struct s_140bfd4b0_0 *a1);
int8_t sub_140bfd540(struct s_140bfd540_0 *a1);
uint64_t sub_140bfd550(struct s_140bfd550_0 *a1, uint8_t a2);
void sub_140bfd5b0(struct s_140bfd5b0_0 *a1, uint64_t a2, uint64_t a3);
void sub_140bfd910(struct s_140bfd910_0 *a1);
int8_t sub_140bfdab0(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_140bfdaf0(struct s_140bfdaf0_0 *a1, uint32_t a2);
void sub_140bfdb30(void *a1, void *a2);
int32_t sub_140bfdc30(struct s_140bfdc30_0 *a1);
void sub_140bfdc80(struct s_140bfdc80_0 *a1);

#ifdef __cplusplus
}
#endif
