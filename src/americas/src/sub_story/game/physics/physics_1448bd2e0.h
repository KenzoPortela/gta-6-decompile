#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bd2e0_32 s_14004a9e0_33
#define s_1448bd340_32 s_14004a9e0_33
#define s_1448bd390_32 s_14004a9e0_33
#define s_1448bd4a0_32 s_14004a9e0_33
#define s_1448bd500_32 s_14004a9e0_33
#define s_1448bd550_32 s_14004a9e0_33

#define FD_SLOTS_class_146692670 FD_SLOTS_class_14671b360
struct class_146692670_vtbl { FD_SLOTS_class_146692670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692670_vtbl) == 40, "");
#define FD_FIELDS_class_146692670 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[21]; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_146692670 { union { struct class_146692670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692670 
#ifdef __cplusplus
struct class_146692670 * ctor(); struct class_146692670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692670) == 112, "");

struct class_14659e650;
struct class_146692670;

extern const uint8_t g_146692670[];
extern uint64_t g_146dd8a90;
extern uint64_t g_146dd8ab8;
extern uint64_t g_149fea778;
extern uint64_t g_149fea780;
extern uint64_t g_149fea788;
extern uint64_t g_149fea790;
extern uint64_t g_149fea798;
extern uint64_t g_149fea7a0;

uint64_t class_1466926a0__vf1(void);
struct class_14659e650 *class_1466926a0__vf2(void);
uint64_t class_1466926a0__vf3(void);
uint64_t class_1466926a0__vf4(void);
struct class_146692670 *sub_1448bd3e0(void);
void sub_1448bd410(uint64_t a1, struct class_146692670 *a2);
uint64_t class_146692670__vf1(void);
struct class_14659e650 *class_146692670__vf2(void);
uint64_t class_146692670__vf3(void);
uint64_t class_146692670__vf4(void);

#ifdef __cplusplus
}
#endif
