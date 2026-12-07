#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662d130 FD_SLOTS_class_1461d2110
struct class_14662d130_vtbl { FD_SLOTS_class_14662d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d130_vtbl) == 288, "");
#define FD_FIELDS_class_14662d130 FD_FIELDS_class_1461d2110
struct class_14662d130 { union { struct class_14662d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d130 
#ifdef __cplusplus
__regs_t vf2(); int8_t vf24(); struct class_14662d130 * ctor(uint64_t a2); struct class_14662d130 * deleting_dtor(uint32_t a2); uint128_t vf1(); uint64_t vf15(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d130) == 1640, "");
#define s_144541a40_32 class_146628a10

struct class_14662d130;

extern const uint8_t g_14662d130[];
extern uint64_t g_149e497f8;

uint64_t class_146630210__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144541b00(void);
uint64_t sub_144541b10(void);
uint64_t class_146630210__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
