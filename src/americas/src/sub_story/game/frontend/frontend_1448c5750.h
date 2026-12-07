#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448c5750_32 s_14004a9e0_33
#define s_1448c5810_32 s_14004a9e0_33
#define s_1448c5870_32 s_14004a9e0_33
#define s_1448c58c0_32 s_14004a9e0_33

#define FD_SLOTS_class_146691070 FD_SLOTS_class_14668e980
struct class_146691070_vtbl { FD_SLOTS_class_146691070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691070_vtbl) == 40, "");
#define FD_FIELDS_class_146691070 FD_FIELDS_class_14668e980
struct class_146691070 { union { struct class_146691070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691070 
#ifdef __cplusplus
struct class_146691070 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691070) == 64, "");

struct class_14659e650;
struct class_146691070;

extern const uint8_t g_146691070[];
extern uint64_t g_146dd7ca8;
extern uint64_t g_149fea358;
extern uint64_t g_149fea360;
extern uint64_t g_149fea368;
extern uint64_t g_149fea370;

uint64_t class_1466910a0__vf1(void);
struct class_146691070 *sub_1448c57a0(void);
void sub_1448c57d0(uint64_t a1, struct class_146691070 *a2);
uint64_t class_146691070__vf1(void);
struct class_14659e650 *class_146691070__vf2(void);
uint64_t class_146691070__vf3(void);
uint64_t class_146691070__vf4(void);

#ifdef __cplusplus
}
#endif
