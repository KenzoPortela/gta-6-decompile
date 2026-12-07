#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670bff0 FD_SLOTS_class_1463cd890
struct class_14670bff0_vtbl { FD_SLOTS_class_14670bff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670bff0_vtbl) == 392, "");
#define FD_FIELDS_class_14670bff0 FD_FIELDS_class_1463cd890
struct class_14670bff0 { union { struct class_14670bff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670bff0 
#ifdef __cplusplus
uint64_t vf37(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670bff0) == 152, "");

struct class_14670bff0;

extern const uint8_t g_14670bff0[];

struct class_14670bff0 *sub_144c97620(uint64_t a1);
struct class_14670bff0 *sub_144c97660(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
