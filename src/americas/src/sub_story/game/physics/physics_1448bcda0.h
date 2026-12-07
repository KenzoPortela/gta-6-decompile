#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bcda0_32 s_14004a9e0_33
#define s_1448bce00_32 s_14004a9e0_33
#define s_1448bce50_32 s_14004a9e0_33
#define s_1448bcf80_32 s_14004a9e0_33
#define s_1448bcfe0_32 s_14004a9e0_33
#define s_1448bd030_32 s_14004a9e0_33

#define FD_SLOTS_class_1466926d0 FD_SLOTS_class_14671b360
struct class_1466926d0_vtbl { FD_SLOTS_class_1466926d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466926d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466926d0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[45]; \
    uint64_t f0x68_64;
struct class_1466926d0 { union { struct class_1466926d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466926d0 
#ifdef __cplusplus
struct class_1466926d0 * ctor(); struct class_1466926d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466926d0) == 112, "");

struct class_14659e650;
struct class_1466926d0;

extern const uint8_t g_1466926d0[];
extern uint64_t g_146dd8b08;
extern uint64_t g_146dd8b48;
extern uint64_t g_149fea7a8;
extern uint64_t g_149fea7b0;
extern uint64_t g_149fea7b8;
extern uint64_t g_149fea7c0;
extern uint64_t g_149fea7c8;
extern uint64_t g_149fea7d0;

uint64_t class_146692700__vf1(void);
struct class_14659e650 *class_146692700__vf2(void);
uint64_t class_146692700__vf3(void);
uint64_t class_146692700__vf4(void);
struct class_1466926d0 *sub_1448bcea0(void);
void sub_1448bced0(uint64_t a1, struct class_1466926d0 *a2);
uint64_t class_1466926d0__vf1(void);
struct class_14659e650 *class_1466926d0__vf2(void);
uint64_t class_1466926d0__vf3(void);
uint64_t class_1466926d0__vf4(void);

#ifdef __cplusplus
}
#endif
