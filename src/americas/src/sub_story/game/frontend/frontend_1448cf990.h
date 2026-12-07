#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448cf990_32 s_14004a9e0_33
#define s_1448cf9f0_32 s_14004a9e0_33
#define s_1448cfa40_32 s_14004a9e0_33
#define s_1448cfad0_32 s_140001550_32
#define s_1448cfad0_33 s_140003a10_33
#define s_1448cfad0_34 s_140003fc0_33
#define s_1448cfad0_35 s_140003a10_33
#define s_1448cfb70_32 s_14004a9e0_33
#define s_1448cfbd0_32 s_14004a9e0_33
#define s_1448cfc20_32 s_14004a9e0_33

#define FD_SLOTS_class_146693870 FD_SLOTS_class_14668d070
struct class_146693870_vtbl { FD_SLOTS_class_146693870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693870_vtbl) == 40, "");
#define FD_FIELDS_class_146693870 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_146693870 { union { struct class_146693870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693870 
#ifdef __cplusplus
struct class_146693870 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693870) == 72, "");

struct class_14659e650;
struct class_146693870;

extern const uint8_t g_146693870[];
extern uint64_t g_146dd6858;
extern uint64_t g_146dd6880;
extern uint64_t g_149fe9350;
extern uint64_t g_149fe9358;
extern uint64_t g_149fe9360;
extern uint64_t g_149fe9368;
extern uint64_t g_149fe9370;
extern uint64_t g_149fe9378;

uint64_t class_1466938a0__vf1(void);
struct class_14659e650 *class_1466938a0__vf2(void);
uint64_t class_1466938a0__vf3(void);
uint64_t class_1466938a0__vf4(void);
struct class_146693870 *sub_1448cfa90(void);
void sub_1448cfac0(uint64_t a1, struct class_146693870 *a2);
uint64_t class_146693870__vf1(void);
struct class_14659e650 *class_146693870__vf2(void);
uint64_t class_146693870__vf3(void);
uint64_t class_146693870__vf4(void);

#ifdef __cplusplus
}
#endif
