#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448cc030_32 s_14004a9e0_33
#define s_1448cc090_32 s_14004a9e0_33
#define s_1448cc0e0_32 s_14004a9e0_33
#define s_1448cc1b0_32 s_14004a9e0_33
#define s_1448cc210_32 s_14004a9e0_33
#define s_1448cc260_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f200 FD_SLOTS_class_14668e980
struct class_14668f200_vtbl { FD_SLOTS_class_14668f200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f200_vtbl) == 40, "");
#define FD_FIELDS_class_14668f200 FD_FIELDS_class_14668e980
struct class_14668f200 { union { struct class_14668f200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f200 
#ifdef __cplusplus
struct class_14668f200 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f200) == 64, "");

struct class_14659e650;
struct class_14668f200;

extern const uint8_t g_14668f200[];
extern uint64_t g_146d8bb08;
extern uint64_t g_146dd7018;
extern uint64_t g_146dd7038;
extern uint64_t g_149fe9f08;
extern uint64_t g_149fe9f10;
extern uint64_t g_149fe9f18;
extern uint64_t g_149fe9f20;
extern uint64_t g_149fe9f28;
extern uint64_t g_149fe9f30;

uint64_t class_14668f230__vf1(void);
struct class_14659e650 *class_14668f230__vf2(void);
uint64_t class_14668f230__vf3(void);
uint64_t class_14668f230__vf4(void);
struct class_14659e650 *sub_1448cc130(void);
struct class_14668f200 *sub_1448cc140(void);
void sub_1448cc170(uint64_t a1, struct class_14668f200 *a2);
uint64_t class_14668f200__vf1(void);
struct class_14659e650 *class_14668f200__vf2(void);
uint64_t class_14668f200__vf3(void);
uint64_t class_14668f200__vf4(void);

#ifdef __cplusplus
}
#endif
