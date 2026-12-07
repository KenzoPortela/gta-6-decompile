#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144856680_32 s_14484cfa0_0
#define s_144856800_0 s_14484cfa0_0
#define s_144856860_0 s_14484cfa0_0
#define s_1448568a0_0 s_14484cfa0_0
#define s_144856620_32 s_1401cb630_33
#define s_144856680_33 s_140008a30_32
#define s_144856680_34 s_140008a30_32
#define s_144856860_2 s_140005a50_0
#define s_1448568a0_2 s_140005a50_0
#define s_1448569a0_32 s_1402e0870_1
#define s_144856a30_32 s_1401cb630_33

struct s_1448568e0_0 {
    uint8_t _pad_0x0[7];
    uint16_t f0x7_16;
    uint8_t _pad_0x9[28];
    uint32_t f0x25_32;
    uint8_t _pad_0x29[49];
    uint32_t f0x5a_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448568e0_0) == 94, "");
#define s_144856680_0 class_1461de790
#define s_144856680_1 class_1461de790
#define s_1448569a0_33 class_1461de790

struct class_1461de790;
#define s_144856680_0 class_1461de790
struct class_1461de790;
#define s_144856680_1 class_1461de790
struct class_1461de790;
struct s_14484cfa0_0;
struct s_14484cfa0_0;
struct s_140005a50_0;
struct s_14484cfa0_0;
struct s_140005a50_0;
struct s_1448568e0_0;

extern uint8_t g_14ab75daa;

void sub_144856680(struct s_144856680_0 *a1, struct s_144856680_1 *a2);
void sub_144856800(struct s_144856800_0 *a1);
int8_t sub_144856860(struct s_144856860_0 *a1, uint32_t a2, struct s_144856860_2 *a3);
int8_t sub_1448568a0(struct s_1448568a0_0 *a1, uint32_t a2, struct s_1448568a0_2 *a3);
__regs_t sub_1448568e0(struct s_1448568e0_0 *a1);
int32_t sub_1448569a0(void);

#ifdef __cplusplus
}
#endif
