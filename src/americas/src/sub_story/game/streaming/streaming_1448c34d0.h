#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c3510_32 s_140001550_32
#define s_1448c3510_33 s_140003a10_33
#define s_1448c3510_34 s_140003fc0_33
#define s_1448c35c0_32 s_14004a9e0_33
#define s_1448c3620_32 s_14004a9e0_33
#define s_1448c3670_32 s_14004a9e0_33
#define s_1448c3740_32 s_14004a9e0_33

#define FD_SLOTS_class_146691ab0 FD_SLOTS_class_14671b360
struct class_146691ab0_vtbl { FD_SLOTS_class_146691ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691ab0_vtbl) == 40, "");
#define FD_SLOTS_class_146691c70 FD_SLOTS_class_14671b360
struct class_146691c70_vtbl { FD_SLOTS_class_146691c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691c70_vtbl) == 40, "");
#define FD_FIELDS_class_146691ab0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[8]; \
    uint64_t f0xc0_64; \
    uint64_t f0xc8_64;
struct class_146691ab0 { union { struct class_146691ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691ab0 
#ifdef __cplusplus
struct class_146691ab0 * ctor(); struct class_146691ab0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691ab0) == 208, "");
#define FD_FIELDS_class_146691c70 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[21]; \
    uint64_t f0x50_64;
struct class_146691c70 { union { struct class_146691c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691c70 
#ifdef __cplusplus
struct class_146691c70 * ctor(); struct class_146691c70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691c70) == 88, "");

struct class_14659e650;
struct class_146691ab0;
struct class_146691c70;

extern const uint8_t g_146691c70[];
extern uint64_t g_146dd81f8;
extern uint64_t g_149fea4a8;
extern uint64_t g_149fea4c0;
extern uint64_t g_149fea4c8;
extern uint64_t g_149fea4d0;

struct class_146691c70 *sub_1448c34d0(void);
void sub_1448c3500(uint64_t a1, struct class_146691c70 *a2);
uint64_t class_146691c70__vf1(void);
struct class_14659e650 *class_146691c70__vf2(void);
uint64_t class_146691c70__vf3(void);
uint64_t class_146691c70__vf4(void);
struct class_146691ab0 *sub_1448c3710(void);
uint64_t class_146691ab0__vf1(void);

#ifdef __cplusplus
}
#endif
