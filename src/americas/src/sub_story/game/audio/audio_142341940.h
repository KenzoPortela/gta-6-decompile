#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"

#define FD_SLOTS_class_1461b5680 FD_SLOTS_class_1461b6a70
struct class_1461b5680_vtbl { FD_SLOTS_class_1461b5680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5680_vtbl) == 160, "");
#define FD_FIELDS_class_1461b5680 FD_FIELDS_class_1461b6a70
struct class_1461b5680 { union { struct class_1461b5680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5680 
#ifdef __cplusplus
struct class_1461b5680 * ctor(); struct class_1461b5680 * deleting_dtor(uint32_t a2); uint128_t vf13(); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5680) == 136, "");

struct class_1461b5680;
struct class_1461b6a70;

extern const uint8_t g_1461b5680[];
extern const uint8_t g_1461b5720[];
extern const uint8_t g_1461b5730[];
extern const uint8_t g_1461b5740[];
extern const uint8_t g_1461b5750[];
extern const uint8_t g_1461b5760[];

struct class_1461b5680 *sub_142341940(void);
void sub_142341970(uint64_t a1, struct class_1461b5680 *a2);
uint64_t sub_142341980(uint64_t a1, struct class_1461b6a70 *a2);

#ifdef __cplusplus
}
#endif
