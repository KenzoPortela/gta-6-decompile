#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c1fd0_32 s_14004a9e0_33
#define s_1448c2030_32 s_14004a9e0_33
#define s_1448c2080_32 s_14004a9e0_33

#define FD_SLOTS_class_146691f20 FD_SLOTS_class_14671b360
struct class_146691f20_vtbl { FD_SLOTS_class_146691f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691f20_vtbl) == 40, "");
#define FD_FIELDS_class_146691f20 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146691f20 { union { struct class_146691f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691f20 
#ifdef __cplusplus
struct class_146691f20 * ctor(); struct class_146691f20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691f20) == 80, "");

struct class_14659e650;
struct class_146691f20;

extern const uint8_t g_146691f20[];
extern uint64_t g_146dd8328;
extern uint64_t g_149fea520;
extern uint64_t g_149fea528;
extern uint64_t g_149fea530;

struct class_146691f20 *sub_1448c1f30(void);
void sub_1448c1f60(uint64_t a1, struct class_146691f20 *a2);
uint64_t class_146691f20__vf1(void);
struct class_14659e650 *class_146691f20__vf2(void);
uint64_t class_146691f20__vf3(void);
uint64_t class_146691f20__vf4(void);

#ifdef __cplusplus
}
#endif
