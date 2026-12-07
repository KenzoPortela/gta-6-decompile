#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636e620 FD_SLOTS_class_14636d8a0
struct class_14636e620_vtbl { FD_SLOTS_class_14636e620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636e620_vtbl) == 576, "");
#define FD_FIELDS_class_14636e620 FD_FIELDS_class_14636d8a0
struct class_14636e620 { union { struct class_14636e620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636e620 
#ifdef __cplusplus
int8_t vf53(struct s_14021ecb0_34 *a2); struct class_14636e620 * ctor(struct class_1463760d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636e620) == 48, "");

struct class_14636e620;
struct class_1463760d0;
struct class_14659e650;

extern const uint8_t g_14636e620[];
extern uint64_t g_146a14868;

int8_t class_1463760d0__vf2(uint64_t a1, uint32_t a2);
void *class_1463760d0__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1463760d0__vf5(void);

#ifdef __cplusplus
}
#endif
