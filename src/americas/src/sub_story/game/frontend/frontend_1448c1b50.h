#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448c1b50_32 s_14004a9e0_33
#define s_1448c1bb0_32 s_14004a9e0_33
#define s_1448c1c00_32 s_14004a9e0_33
#define s_1448c1cc0_32 s_14004a9e0_33
#define s_1448c1d20_32 s_14004a9e0_33
#define s_1448c1d70_32 s_14004a9e0_33

#define FD_SLOTS_class_146691f50 FD_SLOTS_class_14668e980
struct class_146691f50_vtbl { FD_SLOTS_class_146691f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691f50_vtbl) == 40, "");
#define FD_FIELDS_class_146691f50 FD_FIELDS_class_14668e980
struct class_146691f50 { union { struct class_146691f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691f50 
#ifdef __cplusplus
struct class_146691f50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691f50) == 64, "");

struct class_14659e650;
struct class_146691f50;

extern const uint8_t g_146691f50[];
extern uint64_t g_146dd8370;
extern uint64_t g_146dd8398;
extern uint64_t g_149fea538;
extern uint64_t g_149fea540;
extern uint64_t g_149fea548;
extern uint64_t g_149fea550;
extern uint64_t g_149fea558;
extern uint64_t g_149fea560;

uint64_t class_146691f80__vf1(void);
struct class_14659e650 *class_146691f80__vf2(void);
uint64_t class_146691f80__vf3(void);
uint64_t class_146691f80__vf4(void);
struct class_146691f50 *sub_1448c1c50(void);
void sub_1448c1c80(uint64_t a1, struct class_146691f50 *a2);
uint64_t class_146691f50__vf1(void);
struct class_14659e650 *class_146691f50__vf2(void);
uint64_t class_146691f50__vf3(void);
uint64_t class_146691f50__vf4(void);

#ifdef __cplusplus
}
#endif
