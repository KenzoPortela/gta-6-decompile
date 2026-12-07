#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bc9b0_32 s_14004a9e0_33
#define s_1448bca10_32 s_14004a9e0_33
#define s_1448bca60_32 s_14004a9e0_33

#define FD_SLOTS_class_146692740 FD_SLOTS_class_14671b360
struct class_146692740_vtbl { FD_SLOTS_class_146692740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692740_vtbl) == 40, "");
#define FD_FIELDS_class_146692740 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146692740 { union { struct class_146692740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692740 
#ifdef __cplusplus
struct class_146692740 * ctor(); struct class_146692740 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692740) == 64, "");

struct class_14659e650;
struct class_146692740;

extern const uint8_t g_146692740[];
extern uint64_t g_146dd8b90;
extern uint64_t g_149fea7d8;
extern uint64_t g_149fea7e0;
extern uint64_t g_149fea7e8;

struct class_146692740 *sub_1448bc910(void);
void sub_1448bc940(uint64_t a1, struct class_146692740 *a2);
uint64_t class_146692740__vf1(void);
struct class_14659e650 *class_146692740__vf2(void);
uint64_t class_146692740__vf3(void);
uint64_t class_146692740__vf4(void);

#ifdef __cplusplus
}
#endif
