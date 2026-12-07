#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c91a0_32 s_14004a9e0_33
#define s_1448c9200_32 s_14004a9e0_33
#define s_1448c9250_32 s_14004a9e0_33
#define s_1448c9320_32 s_140001550_32
#define s_1448c9320_33 s_140003a10_33
#define s_1448c9320_34 s_140003fc0_33
#define s_1448c93f0_32 s_14004a9e0_33
#define s_1448c9450_32 s_14004a9e0_33
#define s_1448c94a0_32 s_14004a9e0_33
#define s_1448c94f0_32 s_14004a9e0_33
#define s_1448c9580_32 s_14004a9e0_33

#define FD_SLOTS_class_14668fb90 FD_SLOTS_class_14671b360
struct class_14668fb90_vtbl { FD_SLOTS_class_14668fb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668fb90_vtbl) == 40, "");
#define FD_SLOTS_class_14668ff10 FD_SLOTS_class_14671b360
struct class_14668ff10_vtbl { FD_SLOTS_class_14668ff10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ff10_vtbl) == 40, "");
#define FD_FIELDS_class_14668fb90 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[24]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[28]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32;
struct class_14668fb90 { union { struct class_14668fb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668fb90 
#ifdef __cplusplus
struct class_14668fb90 * ctor(); struct class_14668fb90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668fb90) == 160, "");
#define FD_FIELDS_class_14668ff10 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[28]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_14668ff10 { union { struct class_14668ff10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ff10 
#ifdef __cplusplus
struct class_14668ff10 * ctor(); struct class_14668ff10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ff10) == 128, "");

struct class_14659e650;
struct class_14668fb90;
struct class_14668ff10;
struct class_14668ff70;

extern const uint8_t g_14668ff10[];
extern uint64_t g_146dd74d0;
extern uint64_t g_146dd7550;
extern uint64_t g_149fea070;
extern uint64_t g_149fea088;
extern uint64_t g_149fea0a0;
extern uint64_t g_149fea0a8;
extern uint64_t g_149fea0b0;
extern uint64_t g_149fea0d0;
extern uint64_t g_149fea0d8;
extern uint64_t g_149fea0e0;

uint64_t class_14668ffa0__vf1(void);
struct class_14659e650 *class_14668ffa0__vf2(void);
uint64_t class_14668ffa0__vf3(void);
uint64_t class_14668ffa0__vf4(void);
struct class_14668ff70 *sub_1448c92a0(void);
void sub_1448c92d0(uint64_t a1, struct class_14668ff70 *a2);
struct class_14668ff10 *sub_1448c92e0(void);
void sub_1448c9310(uint64_t a1, struct class_14668ff10 *a2);
uint64_t class_14668ff10__vf1(void);
struct class_14659e650 *class_14668ff10__vf2(void);
uint64_t class_14668ff10__vf3(void);
uint64_t class_14668ff10__vf4(void);
uint64_t class_14668fd50__vf1(void);
struct class_14659e650 *class_14668fd50__vf2(void);
struct class_14668fb90 *sub_1448c9550(void);
uint64_t class_14668fb90__vf1(void);

#ifdef __cplusplus
}
#endif
