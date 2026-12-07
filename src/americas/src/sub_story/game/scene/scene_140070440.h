#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_140070620_0 s_14002fc40_0
#define s_1400705e0_32 s_140070340_32
#define s_1400704c0_32 s_140001440_32
#define s_140070560_33 s_140002320_36
#define s_140070620_32 s_140003340_34
#define s_140070800_32 s_14001b020_1
#define s_144f01450_0 s_1402112f0_0

#define FD_SLOTS_class_1465d2220 FD_SLOTS_class_14647b600 \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d2220_vtbl { FD_SLOTS_class_1465d2220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2220_vtbl) == 72, "");
#define FD_SLOTS_class_146476ab0 FD_SLOTS_class_1465d2220
struct class_146476ab0_vtbl { FD_SLOTS_class_146476ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476ab0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d2220 FD_FIELDS_class_14647b600 \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;
struct class_1465d2220 { union { struct class_1465d2220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2220 
#ifdef __cplusplus
struct class_1465d2220 * ctor(struct s_1400095e0_35 *a2); struct class_1465d2220 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2220) == 72, "");
#define FD_FIELDS_class_146476ab0 FD_FIELDS_class_1465d2220
struct class_146476ab0 { union { struct class_146476ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476ab0 
#ifdef __cplusplus
struct class_146476ab0 * ctor(struct s_1400095e0_35 *a2); struct class_146476ab0 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476ab0) == 72, "");
struct s_1400704c0_1 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[69];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[38];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[96];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[2280];
    uint64_t f0x9e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400704c0_1) == 2536, "");
struct s_1400704c0_33 {
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400704c0_33) == 636, "");
struct s_140070560_32 {
    uint8_t _pad_0x0[3864];
    uint32_t f0xf18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070560_32) == 3868, "");
struct s_1400705e0_33 {
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400705e0_33) == 99, "");
struct s_140070790_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070790_32) == 1096, "");
struct s_140070790_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070790_33) == 128, "");
struct s_140070800_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[239];
    uint8_t f0x197_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070800_0) == 408, "");
struct s_140070840_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070840_0) == 40, "");
#define s_140070440_1 class_14647b780
#define s_140070460_1 class_14647b780
#define s_1400705e0_1 class_14647b780
#define s_140070790_0 class_14650f3a0

struct class_146476ab0;
struct class_14647b780;
#define s_140070440_1 class_14647b780
struct class_14647b780;
struct s_1400704c0_1;
#define s_1400705e0_1 class_14647b780
struct class_14647b780;
struct s_14002fc40_0;
#define s_140070790_0 class_14650f3a0
struct class_14650f3a0;
struct s_140070800_0;
struct s_140070840_0;
struct s_1402112f0_0;

extern uint64_t g_148efa230;
extern uint64_t g_1499aae40;

void sub_140070440(struct s_140070840_0 *a1, struct s_140070440_1 *a2);
void sub_140070460(void *a1, struct class_14647b780 *a2);
void class_146476ab0__vf8(struct class_146476ab0 *self, struct s_1400704c0_1 *a2);
void *sub_140070560(struct s_144f01450_0 *a1);
void sub_1400705e0(uint8_t a1, struct s_1400705e0_1 *a2);
uint128_t sub_140070620(struct s_140070620_0 *a1);
void sub_140070790(struct s_140070790_0 *a1, uint32_t a2);
int8_t sub_140070800(struct s_140070800_0 *a1, void *a2);
void sub_140070840(struct s_140070840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
