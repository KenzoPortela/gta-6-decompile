#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448b8c60_32 s_14004a9e0_33
#define s_1448b8d60_32 s_14004a9e0_33
#define s_1448b8dc0_32 s_14004a9e0_33
#define s_1448b8e10_32 s_14004a9e0_33

#define FD_SLOTS_class_146692f40 FD_SLOTS_class_14668e980
struct class_146692f40_vtbl { FD_SLOTS_class_146692f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692f40_vtbl) == 40, "");
#define FD_FIELDS_class_146692f40 FD_FIELDS_class_14668e980
struct class_146692f40 { union { struct class_146692f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692f40 
#ifdef __cplusplus
struct class_146692f40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692f40) == 64, "");

struct class_14659e650;
struct class_146692f40;
struct class_146692f90;

extern const uint8_t g_146692f40[];
extern uint64_t g_146dd9060;
extern uint64_t g_149fea9a0;
extern uint64_t g_149fea9a8;
extern uint64_t g_149fea9b0;
extern uint64_t g_149fea9b8;

uint64_t class_146692f90__vf1_off1(void);
struct class_14659e650 *class_146692f90__vf2_off1(void);
struct class_146692f90 *sub_1448b8cc0(void);
struct class_146692f40 *sub_1448b8cf0(void);
void sub_1448b8d20(uint64_t a1, struct class_146692f40 *a2);
uint64_t class_146692f40__vf1(void);
struct class_14659e650 *class_146692f40__vf2(void);
uint64_t class_146692f40__vf3(void);
uint64_t class_146692f40__vf4(void);

#ifdef __cplusplus
}
#endif
