#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448b7670_32 s_14004a9e0_33
#define s_1448b76d0_32 s_14004a9e0_33
#define s_1448b7720_32 s_14004a9e0_33

#define FD_SLOTS_class_146693060 FD_SLOTS_class_14671b360
struct class_146693060_vtbl { FD_SLOTS_class_146693060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693060_vtbl) == 40, "");
#define FD_FIELDS_class_146693060 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146693060 { union { struct class_146693060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693060 
#ifdef __cplusplus
struct class_146693060 * ctor(); struct class_146693060 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693060) == 64, "");

struct class_14659e650;
struct class_146693060;

extern const uint8_t g_146693060[];
extern uint64_t g_146dd92f0;
extern uint64_t g_149feaa18;
extern uint64_t g_149feaa20;
extern uint64_t g_149feaa28;

struct class_146693060 *sub_1448b75d0(void);
void sub_1448b7600(uint64_t a1, struct class_146693060 *a2);
uint64_t class_146693060__vf1(void);
struct class_14659e650 *class_146693060__vf2(void);
uint64_t class_146693060__vf3(void);
uint64_t class_146693060__vf4(void);

#ifdef __cplusplus
}
#endif
