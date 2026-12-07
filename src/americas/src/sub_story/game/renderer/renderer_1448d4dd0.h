#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d4e70_32 s_14004a9e0_33
#define s_1448d4ed0_32 s_14004a9e0_33
#define s_1448d4f20_32 s_14004a9e0_33

#define FD_SLOTS_class_14668c770 FD_SLOTS_class_14671b360
struct class_14668c770_vtbl { FD_SLOTS_class_14668c770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c770_vtbl) == 40, "");
#define FD_FIELDS_class_14668c770 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668c770 { union { struct class_14668c770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c770 
#ifdef __cplusplus
struct class_14668c770 * ctor(); struct class_14668c770 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c770) == 64, "");

struct class_14659e650;
struct class_14668c770;

extern const uint8_t g_14668c770[];
extern uint64_t g_146dd60c0;
extern uint64_t g_149fe99c8;
extern uint64_t g_149fe99d0;
extern uint64_t g_149fe99d8;

struct class_14668c770 *sub_1448d4dd0(void);
void sub_1448d4e00(uint64_t a1, struct class_14668c770 *a2);
uint64_t class_14668c770__vf1(void);
struct class_14659e650 *class_14668c770__vf2(void);
uint64_t class_14668c770__vf3(void);
uint64_t class_14668c770__vf4(void);

#ifdef __cplusplus
}
#endif
