#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c6a90_32 s_14004a9e0_33
#define s_1448c6af0_32 s_14004a9e0_33
#define s_1448c6b40_32 s_14004a9e0_33
#define s_1448c6c30_32 s_14004a9e0_33
#define s_1448c6c90_32 s_14004a9e0_33
#define s_1448c6ce0_32 s_14004a9e0_33

#define FD_SLOTS_class_146690a50 FD_SLOTS_class_14671b360
struct class_146690a50_vtbl { FD_SLOTS_class_146690a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690a50_vtbl) == 40, "");
#define FD_FIELDS_class_146690a50 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_146690a50 { union { struct class_146690a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690a50 
#ifdef __cplusplus
struct class_146690a50 * ctor(); struct class_146690a50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690a50) == 72, "");

struct class_14659e650;
struct class_146690a50;

extern const uint8_t g_146690a50[];
extern uint64_t g_146dd7a80;
extern uint64_t g_146dd7b08;
extern uint64_t g_149fea250;
extern uint64_t g_149fea258;
extern uint64_t g_149fea260;
extern uint64_t g_149fea268;
extern uint64_t g_149fea270;
extern uint64_t g_149fea278;

uint64_t class_146690a80__vf1(void);
struct class_14659e650 *class_146690a80__vf2(void);
uint64_t class_146690a80__vf3(void);
uint64_t class_146690a80__vf4(void);
struct class_146690a50 *sub_1448c6b90(void);
void sub_1448c6bc0(uint64_t a1, struct class_146690a50 *a2);
uint64_t class_146690a50__vf1(void);
struct class_14659e650 *class_146690a50__vf2(void);
uint64_t class_146690a50__vf3(void);
uint64_t class_146690a50__vf4(void);

#ifdef __cplusplus
}
#endif
