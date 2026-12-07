#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bea10_32 s_14004a9e0_33
#define s_1448bea70_32 s_14004a9e0_33
#define s_1448beac0_32 s_14004a9e0_33
#define s_1448bec30_32 s_14004a9e0_33
#define s_1448bec90_32 s_14004a9e0_33
#define s_1448bece0_32 s_14004a9e0_33

#define FD_SLOTS_class_146692390 FD_SLOTS_class_14671b360
struct class_146692390_vtbl { FD_SLOTS_class_146692390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692390_vtbl) == 40, "");
#define FD_FIELDS_class_146692390 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146692390 { union { struct class_146692390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692390 
#ifdef __cplusplus
struct class_146692390 * ctor(); struct class_146692390 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692390) == 88, "");

struct class_14659e650;
struct class_146692390;

extern const uint8_t g_146692390[];
extern uint64_t g_146dd8878;
extern uint64_t g_146dd88a0;
extern uint64_t g_149fea6d0;
extern uint64_t g_149fea6d8;
extern uint64_t g_149fea6e0;
extern uint64_t g_149fea6e8;
extern uint64_t g_149fea6f0;
extern uint64_t g_149fea6f8;

uint64_t class_146692420__vf1(void);
struct class_14659e650 *class_146692420__vf2(void);
uint64_t class_146692420__vf3(void);
uint64_t class_146692420__vf4(void);
struct class_146692390 *sub_1448beb10(void);
void sub_1448beb40(uint64_t a1, struct class_146692390 *a2);
uint64_t class_146692390__vf1(void);
struct class_14659e650 *class_146692390__vf2(void);
uint64_t class_146692390__vf3(void);
uint64_t class_146692390__vf4(void);

#ifdef __cplusplus
}
#endif
