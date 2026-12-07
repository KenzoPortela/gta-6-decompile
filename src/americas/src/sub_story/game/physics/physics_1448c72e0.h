#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448c72e0_32 s_14004a9e0_33
#define s_1448c7340_32 s_14004a9e0_33
#define s_1448c7390_32 s_14004a9e0_33
#define s_1448c7450_32 s_14004a9e0_33
#define s_1448c74b0_32 s_14004a9e0_33
#define s_1448c7500_32 s_14004a9e0_33

#define FD_SLOTS_class_146693e70 FD_SLOTS_class_14668e980
struct class_146693e70_vtbl { FD_SLOTS_class_146693e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693e70_vtbl) == 40, "");
#define FD_FIELDS_class_146693e70 FD_FIELDS_class_14668e980
struct class_146693e70 { union { struct class_146693e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693e70) == 64, "");

struct class_14659e650;
struct class_146693e70;

extern const uint8_t g_146693e70[];
extern uint64_t g_146dd79b0;
extern uint64_t g_146dd79d0;
extern uint64_t g_149fe9578;
extern uint64_t g_149fe9580;
extern uint64_t g_149fe9588;
extern uint64_t g_149fe9590;
extern uint64_t g_149fe9598;
extern uint64_t g_149fe95a0;

uint64_t class_146693ea0__vf1(void);
struct class_14659e650 *class_146693ea0__vf2(void);
uint64_t class_146693ea0__vf3(void);
uint64_t class_146693ea0__vf4(void);
struct class_146693e70 *sub_1448c73e0(void);
void sub_1448c7420(uint64_t a1, struct class_146693e70 *a2);
uint64_t class_146693e70__vf1(void);
struct class_14659e650 *class_146693e70__vf2(void);
uint64_t class_146693e70__vf3(void);
uint64_t class_146693e70__vf4(void);

#ifdef __cplusplus
}
#endif
