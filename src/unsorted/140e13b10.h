#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e13b10_33 s_14001b020_1
#define s_140e13b10_34 s_140001830_35
#define s_140e13d40_0 s_14004cb50_0
#define s_140e13df0_33 s_14004cba0_33
#define s_140e13df0_34 s_14001b020_1
#define s_140e13e40_16 s_1401a8010_41
#define s_140e13e90_1 s_1401a8fa0_46
#define s_140e13f70_32 s_140001550_32
#define s_140e13f70_33 s_140003a10_33
#define s_140e13f70_34 s_140003fc0_33

struct s_140e13df0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e13df0_0) == 16, "");
struct s_140e13df0_32 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e13df0_32) == 560, "");
#define s_140e13d40_2 class_146528580
#define s_140e13e90_0 class_146528580
#define s_140e13b10_32 class_146628a10

struct class_1462e6510;
struct class_146528580;
struct s_14004cb50_0;
#define s_140e13d40_2 class_146528580
struct class_146528580;
struct s_140e13df0_0;
struct s_1401a8010_41;
#define s_140e13e90_0 class_146528580
struct class_146528580;
struct s_1401a8fa0_46;

extern const uint8_t g_146528580[];
extern uint8_t g_149251a00[];

uint64_t sub_140e13b10(void *a1, uint64_t a2, uint32_t a3, struct class_146528580 *a4);
uint64_t sub_140e13d40(struct s_140e13d40_0 *a1, uint64_t a2, struct s_140e13d40_2 *a3);
void sub_140e13df0(struct s_140e13df0_0 *a1, uint64_t a2);
void sub_140e13e90(struct s_140e13e90_0 *a1, struct s_140e13e90_1 *a2);
uint64_t sub_140e13ed0(void *a1);

#ifdef __cplusplus
}
#endif
