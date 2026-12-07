#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb0030_0 s_140325270_32
#define s_144fb0030_32 s_140325270_32
#define s_144fb0030_34 s_140325270_45
#define s_144fb0380_32 s_14047c8a0_33
#define s_144fb0460_32 s_14047c8a0_33
#define s_144faf9a0_0 s_144ec4dc0_0
#define s_144faf710_32 s_1400189b0_35
#define s_144faf710_33 s_1400189b0_35
#define s_144faf710_34 s_1400189b0_35
#define s_144faf870_32 s_140001550_32
#define s_144fafa50_0 s_140a9d040_1
#define s_144fafa80_0 s_144fafa50_0
#define s_144fafe50_32 s_140094bc0_1
#define s_144faff30_32 s_1400c3e00_32
#define s_144fb0200_0 s_1401851d0_32
#define s_144fb0540_0 s_141be3da0_1
#define s_144fb0580_32 s_14005bce0_43

struct s_144faf870_33 {
    uint8_t _pad_0x0[2176];
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144faf870_33) == 2184, "");
struct s_144fafe10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fafe10_0) == 32, "");
struct s_144fb0030_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb0030_33) == 32, "");
#define s_144fb03f0_0 class_1461e0340
#define s_144fafbf0_32 class_1461e0350
#define s_144fafdb0_0 class_1461e0350
#define s_144fafef0_0 class_1461ecda0
#define s_144fafef0_32 class_1461ecdb0
#define s_144fb0380_0 class_1461ecdb0
#define s_144fb0460_0 class_1461ecdb0
#define s_144faf870_0 class_146209118
#define s_144fafa80_32 class_1465f6d80
#define s_144fafb30_32 class_1465f6fa0

struct class_1461e0340;
struct class_1461e0350;
struct class_146209118;
struct class_1465f6d80;
struct class_1465f6d88;
struct class_1465f6fa0;
struct class_1465f6fb0;
struct class_1466236a0;
#define s_144faf870_0 class_146209118
struct class_146209118;
struct s_144ec4dc0_0;
struct s_140a9d040_1;
struct s_140a9d040_1;
#define s_144fafdb0_0 class_1461e0350
struct class_1461e0350;
struct s_144fafe10_0;
#define s_144fafef0_0 class_1461ecda0
struct class_1461ecda0;
struct s_140325270_32;
struct s_1401851d0_32;
#define s_144fb0380_0 class_1461ecdb0
struct class_1461ecdb0;
#define s_144fb03f0_0 class_1461e0340
struct class_1461e0340;
#define s_144fb0460_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_141be3da0_1;

extern uint64_t g_1475e74e0;
extern uint64_t g_1475e74e8;
extern uint64_t g_1475e74f0;
extern uint8_t g_147bc7fc8;

void sub_144faf850(struct s_144faf9a0_0 *a1);
uint64_t sub_144faf870(struct s_144faf870_0 *a1);
struct class_1465f6d88 *class_1465f6d88__deleting_dtor(struct class_1465f6d88 *self, uint32_t a2);
void sub_144faf900(void *a1);
void sub_144faf9a0(struct s_144faf9a0_0 *a1);
void sub_144fafa50(struct s_144fafa50_0 *a1);
void sub_144fafa80(struct s_144fafa80_0 *a1);
struct class_1465f6d80 *class_1465f6d80__deleting_dtor(struct class_1465f6d80 *self, uint32_t a2);
struct class_1465f6fa0 *class_1465f6fa0__deleting_dtor(struct class_1465f6fa0 *self, uint32_t a2);
struct class_1465f6fb0 *class_1465f6fb0__deleting_dtor(struct class_1465f6fb0 *self, uint32_t a2);
void sub_144fafda0(struct s_144fafdb0_0 *a1);
void sub_144fafdb0(struct s_144fafdb0_0 *a1);
void sub_144fafe10(struct s_144fafe10_0 *a1);
void sub_144fafef0(struct s_144fafef0_0 *a1);
void sub_144fb0030(struct s_144fb0030_0 *a1);
void sub_144fb0200(struct s_144fb0200_0 *a1, uint64_t a2);
void sub_144fb0330(uint32_t a1, uint64_t a2, uint64_t a3);
int32_t sub_144fb0380(struct s_144fb0380_0 *a1);
void sub_144fb03f0(struct s_144fb03f0_0 *a1);
void sub_144fb0460(struct s_144fb0460_0 *a1);
void sub_144fb0540(struct s_144fb0540_0 *a1);
void sub_144fb0570(void *a1);
void sub_144fb0580(void *a1);

#ifdef __cplusplus
}
#endif
