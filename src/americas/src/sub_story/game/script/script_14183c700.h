#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"

#define FD_SLOTS_class_14631ea70 FD_SLOTS_class_14631ea30
struct class_14631ea70_vtbl { FD_SLOTS_class_14631ea70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ea70_vtbl) == 56, "");
#define FD_FIELDS_class_14631ea70 FD_FIELDS_class_14631ea30
struct class_14631ea70 { union { struct class_14631ea70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ea70 
#ifdef __cplusplus
struct class_14631ea70 * ctor(); struct class_14631ea70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ea70) == 28, "");

struct class_14631ea70;

extern const uint8_t g_14631ea70[];
extern const uint8_t g_14631fba0[];
extern uint16_t g_149e714da;

void sub_14183c700(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
