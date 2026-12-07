#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacdb0.h"
#define s_144cad000_32 s_14004a9e0_33
#define s_144cad060_32 s_14004a9e0_33
#define s_144cad0b0_32 s_14004a9e0_33
#define s_144cad130_32 s_14004a9e0_33
#define s_144cad1b0_32 s_14004a9e0_33
#define s_144cad340_32 s_14004a9e0_33
#define s_144cad3a0_32 s_14004a9e0_33
#define s_144cad3f0_32 s_14004a9e0_33
#define s_144cad440_32 s_14004a9e0_33
#define s_144cad4a0_32 s_14004a9e0_33
#define s_144cad4f0_32 s_14004a9e0_33
#define s_144cad540_32 s_14004a9e0_33

#define FD_SLOTS_class_146720300 FD_SLOTS_class_14671b070
struct class_146720300_vtbl { FD_SLOTS_class_146720300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720300_vtbl) == 40, "");
#define FD_SLOTS_class_146720390 FD_SLOTS_class_146720360
struct class_146720390_vtbl { FD_SLOTS_class_146720390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720390_vtbl) == 40, "");
#define FD_SLOTS_class_1467203c0 FD_SLOTS_class_146720360
struct class_1467203c0_vtbl { FD_SLOTS_class_1467203c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467203c0_vtbl) == 40, "");
#define FD_FIELDS_class_146720300 FD_FIELDS_class_14671b070 \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146720300 { union { struct class_146720300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720300 
#ifdef __cplusplus
struct class_146720300 * ctor(); struct class_146720300 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720300) == 88, "");
#define FD_FIELDS_class_146720390 FD_FIELDS_class_146720360 \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[224]; \
    uint32_t f0x130_32; \
    uint8_t _pad_0x134[4]; \
    uint64_t f0x138_64;
struct class_146720390 { union { struct class_146720390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720390 
#ifdef __cplusplus
struct class_146720390 * ctor(); struct class_146720390 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720390) == 320, "");
#define FD_FIELDS_class_1467203c0 FD_FIELDS_class_146720360 \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;
struct class_1467203c0 { union { struct class_1467203c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467203c0 
#ifdef __cplusplus
struct class_1467203c0 * ctor(); struct class_1467203c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467203c0) == 104, "");

struct class_14659e650;
struct class_146720300;
struct class_146720360;
struct class_146720390;
struct class_1467203c0;

extern const uint8_t g_146720300[];
extern const uint8_t g_146720360[];
extern uint64_t g_146df4bb8;
extern uint64_t g_14abbcdd0;
extern uint64_t g_14abbcdd8;
extern uint64_t g_14abbcde0;
extern uint64_t g_14abbcde8;
extern uint64_t g_14abbce00;
extern uint64_t g_14abbce08;
extern uint64_t g_14abbce10;
extern uint64_t g_14abbce18;
extern uint64_t g_14abbce20;
extern uint64_t g_14abbce28;
extern uint64_t g_14abbce30;
extern uint64_t g_14abbce48;

uint64_t class_146720360__vf1(void);
struct class_14659e650 *class_146720360__vf2(void);
uint64_t class_146720360__vf3(void);
uint64_t class_146720360__vf4(void);
struct class_1467203c0 *sub_144cad100(void);
uint64_t class_1467203c0__vf1(void);
struct class_146720390 *sub_144cad180(void);
uint64_t class_146720390__vf1(void);
struct class_14659e650 *class_146720390__vf2(void);
struct class_146720360 *sub_144cad210(void);
void sub_144cad250(uint64_t a1, struct class_146720360 *a2);
struct class_146720300 *sub_144cad280(void);
void sub_144cad2b0(uint64_t a1, struct class_146720300 *a2);
uint64_t class_146720300__vf1(void);
struct class_14659e650 *class_146720300__vf2(void);
uint64_t class_146720300__vf3(void);
uint64_t class_146720300__vf4(void);
uint64_t class_146720290__vf1(void);
struct class_14659e650 *class_146720290__vf2(void);
uint64_t class_146720290__vf3(void);
uint64_t class_146720290__vf4(void);
uint64_t class_1467202d0__vf1(void);

#ifdef __cplusplus
}
#endif
