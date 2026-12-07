#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144cb3100_32 s_14004a9e0_33
#define s_144cb3190_32 s_14004a9e0_33
#define s_144cb31e0_32 s_14004a9e0_33

#define FD_SLOTS_class_14671e4c0 FD_SLOTS_class_14671b070
struct class_14671e4c0_vtbl { FD_SLOTS_class_14671e4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e4c0_vtbl) == 40, "");
#define FD_FIELDS_class_14671e4c0 FD_FIELDS_class_14671b070 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[3]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_14671e4c0 { union { struct class_14671e4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e4c0 
#ifdef __cplusplus
struct class_14671e4c0 * ctor(); struct class_14671e4c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e4c0) == 72, "");

struct class_14659e650;
struct class_14671e4c0;

extern uint64_t g_14abbcb00;
extern uint64_t g_14abbcb18;
extern uint64_t g_14abbcb30;

uint64_t class_14671e680__vf1(void);
struct class_14659e650 *class_14671e680__vf2(void);
struct class_14671e4c0 *sub_144cb3160(void);
uint64_t class_14671e4c0__vf1(void);
uint64_t class_14671e450__vf1(void);

#ifdef __cplusplus
}
#endif
