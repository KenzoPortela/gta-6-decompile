#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448b7d30_32 s_14004a9e0_33
#define s_1448b7d90_32 s_14004a9e0_33
#define s_1448b7de0_32 s_14004a9e0_33
#define s_1448b80e0_32 s_14004a9e0_33
#define s_1448b8140_32 s_14004a9e0_33
#define s_1448b8190_32 s_14004a9e0_33
#define s_1448b82a0_32 s_14004a9e0_33
#define s_1448b8300_32 s_14004a9e0_33
#define s_1448b8350_32 s_14004a9e0_33

#define FD_SLOTS_class_146692fc0 FD_SLOTS_class_14671b360
struct class_146692fc0_vtbl { FD_SLOTS_class_146692fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692fc0_vtbl) == 40, "");
#define FD_SLOTS_class_146692ff0 FD_SLOTS_class_14671b360
struct class_146692ff0_vtbl { FD_SLOTS_class_146692ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692ff0_vtbl) == 40, "");
#define FD_FIELDS_class_146692fc0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[21]; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint64_t f0x5c_64; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[3]; \
    uint32_t f0x68_32; \
    uint8_t f0x6c_8; \
    uint8_t _pad_0x6d[3]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12];
struct class_146692fc0 { union { struct class_146692fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692fc0 
#ifdef __cplusplus
struct class_146692fc0 * ctor(); struct class_146692fc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692fc0) == 128, "");
#define FD_FIELDS_class_146692ff0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[21]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7]; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[16]; \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[16];
struct class_146692ff0 { union { struct class_146692ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692ff0 
#ifdef __cplusplus
struct class_146692ff0 * ctor(); struct class_146692ff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692ff0) == 208, "");

struct class_14659e650;
struct class_146692fc0;
struct class_146692ff0;

extern const uint8_t g_146692fc0[];
extern const uint8_t g_146692ff0[];
extern const uint8_t g_14671def8[];
extern const uint8_t g_14671df88[];
extern uint64_t g_146dd91e0;
extern uint64_t g_146dd9230;
extern uint64_t g_146dd9268;
extern uint64_t g_149fea9d0;
extern uint64_t g_149fea9d8;
extern uint64_t g_149fea9e0;
extern uint64_t g_149fea9e8;
extern uint64_t g_149fea9f0;
extern uint64_t g_149fea9f8;
extern uint64_t g_149feaa00;
extern uint64_t g_149feaa08;
extern uint64_t g_149feaa10;

uint64_t class_146693020__vf1(void);
struct class_14659e650 *class_146693020__vf2(void);
uint64_t class_146693020__vf3(void);
uint64_t class_146693020__vf4(void);
struct class_146692ff0 *sub_1448b7e30(void);
void sub_1448b7e60(uint64_t a1, struct class_146692ff0 *a2);
struct class_14659e650 *class_14671df88__vf1(void);
uint64_t class_146692ff0__vf1(void);
struct class_14659e650 *class_146692ff0__vf2(void);
uint64_t class_146692ff0__vf3(void);
uint64_t class_146692ff0__vf4(void);
struct class_146692fc0 *sub_1448b81e0(void);
void sub_1448b8210(uint64_t a1, struct class_146692fc0 *a2);
uint64_t class_146692fc0__vf1(void);
struct class_14659e650 *class_146692fc0__vf2(void);
uint64_t class_146692fc0__vf3(void);
uint64_t class_146692fc0__vf4(void);

#ifdef __cplusplus
}
#endif
