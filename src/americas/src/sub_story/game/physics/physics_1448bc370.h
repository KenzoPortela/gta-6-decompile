#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bc370_32 s_14004a9e0_33
#define s_1448bc3d0_32 s_14004a9e0_33
#define s_1448bc420_32 s_14004a9e0_33
#define s_1448bc4a0_32 s_14004a9e0_33

#define FD_SLOTS_class_146692870 FD_SLOTS_class_14671b360
struct class_146692870_vtbl { FD_SLOTS_class_146692870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692870_vtbl) == 40, "");
#define FD_FIELDS_class_146692870 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint16_t f0x40_16; \
    uint8_t f0x42_8; \
    uint8_t _pad_0x43[21]; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[3]; \
    uint32_t f0x5c_32; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    uint32_t f0x64_32; \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[3]; \
    uint64_t f0x6c_64; \
    uint64_t f0x74_64; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[8]; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[64];
struct class_146692870 { union { struct class_146692870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692870 
#ifdef __cplusplus
struct class_146692870 * ctor(); struct class_146692870 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692870) == 208, "");

struct class_14659e650;
struct class_146692870;

extern uint64_t g_146dd8bf8;
extern uint64_t g_146dd8c68;
extern uint64_t g_149fea808;
extern uint64_t g_149fea820;
extern uint64_t g_149fea828;
extern uint64_t g_149fea830;

uint64_t class_1466928a0__vf1(void);
struct class_14659e650 *class_1466928a0__vf2(void);
uint64_t class_1466928a0__vf3(void);
uint64_t class_1466928a0__vf4(void);
struct class_146692870 *sub_1448bc470(void);
uint64_t class_146692870__vf1(void);

#ifdef __cplusplus
}
#endif
