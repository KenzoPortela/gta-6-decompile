#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c5af0_32 s_14004a9e0_33
#define s_1448c5b50_32 s_14004a9e0_33
#define s_1448c5ba0_32 s_14004a9e0_33
#define s_1448c5cb0_32 s_14004a9e0_33
#define s_1448c5d10_32 s_14004a9e0_33
#define s_1448c5d60_32 s_14004a9e0_33
#define s_1448c5db0_32 s_14004a9e0_33
#define s_1448c5e40_32 s_14004a9e0_33
#define s_1448c5ea0_32 s_14004a9e0_33
#define s_1448c5ef0_32 s_14004a9e0_33

#define FD_SLOTS_class_146691010 FD_SLOTS_class_14671b360
struct class_146691010_vtbl { FD_SLOTS_class_146691010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691010_vtbl) == 40, "");
#define FD_FIELDS_class_146691010 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[44];
struct class_146691010 { union { struct class_146691010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691010 
#ifdef __cplusplus
struct class_146691010 * ctor(); struct class_146691010 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691010) == 112, "");

struct class_14659e650;
struct class_146691010;
struct class_14671b360;

extern const uint8_t g_146691010[];
extern uint64_t g_146dd7c50;
extern uint64_t g_146dd7c80;
extern uint64_t g_146dd7d30;
extern uint64_t g_149fea2f8;
extern uint64_t g_149fea300;
extern uint64_t g_149fea308;
extern uint64_t g_149fea310;
extern uint64_t g_149fea328;
extern uint64_t g_149fea330;
extern uint64_t g_149fea338;
extern uint64_t g_149fea340;
extern uint64_t g_149fea348;
extern uint64_t g_149fea350;

uint64_t class_146691040__vf1(void);
struct class_14659e650 *class_146691040__vf2(void);
uint64_t class_146691040__vf3(void);
uint64_t class_146691040__vf4(void);
struct class_146691010 *sub_1448c5bf0(void);
void sub_1448c5c20(uint64_t a1, struct class_146691010 *a2);
uint64_t class_146691010__vf1(void);
struct class_14659e650 *class_146691010__vf2(void);
uint64_t class_146691010__vf3(void);
uint64_t class_146691010__vf4(void);
uint64_t class_146690fe0__vf1(void);
struct class_14659e650 *class_146690fe0__vf2(void);
struct class_14671b360 *sub_1448c5e10(struct class_14671b360 *a1, uint32_t a2);
uint64_t class_146690fb0__vf1(void);
struct class_14659e650 *class_146690fb0__vf2(void);
uint64_t class_146690fb0__vf3(void);
uint64_t class_146690fb0__vf4(void);

#ifdef __cplusplus
}
#endif
