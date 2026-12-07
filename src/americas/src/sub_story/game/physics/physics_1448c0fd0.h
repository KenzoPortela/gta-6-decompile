#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448c0fd0_32 s_14004a9e0_33
#define s_1448c1030_32 s_14004a9e0_33
#define s_1448c1080_32 s_14004a9e0_33
#define s_1448c1140_32 s_14004a9e0_33
#define s_1448c11a0_32 s_14004a9e0_33
#define s_1448c11f0_32 s_14004a9e0_33
#define s_1448c12e0_32 s_14004a9e0_33
#define s_1448c1340_32 s_14004a9e0_33
#define s_1448c1390_32 s_14004a9e0_33

#define FD_SLOTS_class_146692000 FD_SLOTS_class_14671b360
struct class_146692000_vtbl { FD_SLOTS_class_146692000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692000_vtbl) == 40, "");
#define FD_SLOTS_class_146692030 FD_SLOTS_class_14668e980
struct class_146692030_vtbl { FD_SLOTS_class_146692030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692030_vtbl) == 40, "");
#define FD_FIELDS_class_146692000 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146692000 { union { struct class_146692000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692000 
#ifdef __cplusplus
struct class_146692000 * ctor(); struct class_146692000 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692000) == 64, "");
#define FD_FIELDS_class_146692030 FD_FIELDS_class_14668e980
struct class_146692030 { union { struct class_146692030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692030 
#ifdef __cplusplus
struct class_146692030 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692030) == 64, "");

struct class_14659e650;
struct class_146692000;
struct class_146692030;

extern const uint8_t g_146692000[];
extern const uint8_t g_146692030[];
extern uint64_t g_146dd83c0;
extern uint64_t g_146dd8540;
extern uint64_t g_146dd8560;
extern uint64_t g_149fea568;
extern uint64_t g_149fea570;
extern uint64_t g_149fea578;
extern uint64_t g_149fea580;
extern uint64_t g_149fea588;
extern uint64_t g_149fea590;
extern uint64_t g_149fea598;
extern uint64_t g_149fea5a0;
extern uint64_t g_149fea5a8;

uint64_t class_146692090__vf1(void);
struct class_14659e650 *class_146692090__vf2(void);
uint64_t class_146692090__vf3(void);
uint64_t class_146692090__vf4(void);
struct class_146692030 *sub_1448c10d0(void);
void sub_1448c1100(uint64_t a1, struct class_146692030 *a2);
uint64_t class_146692030__vf1(void);
struct class_14659e650 *class_146692030__vf2(void);
uint64_t class_146692030__vf3(void);
uint64_t class_146692030__vf4(void);
struct class_146692000 *sub_1448c1240(void);
void sub_1448c1270(uint64_t a1, struct class_146692000 *a2);
uint64_t class_146692000__vf1(void);
struct class_14659e650 *class_146692000__vf2(void);
uint64_t class_146692000__vf3(void);
uint64_t class_146692000__vf4(void);

#ifdef __cplusplus
}
#endif
